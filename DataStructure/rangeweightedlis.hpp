#pragma once

template <typename A, typename T> struct RangeWeightedLIS {
    RangeWeightedLIS() = default;
    RangeWeightedLIS(const vector<A> &a, const vector<T> &w) { build(a, w); }

    void build(const vector<A> &a, const vector<T> &w) {
        n = int(a.size());
        assert(int(w.size()) == n);
        roots.clear();
        roots.reserve(n + 1);
        nodes.clear();
        subsequences.clear();
        builder_nodes.clear();
        builder_subsequences.clear();
        builder_nodes.push_back({{}, {}, T(), T()});
        builder_subsequences.push_back({0, 0, T()});
        roots.push_back({});
        if (n == 0)
            return;
        for (const T &x : w)
            assert(T() < x);

        vector<int> order(n), rank(n);
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int i, int j) {
            if (a[i] < a[j])
                return true;
            if (a[j] < a[i])
                return false;
            return i > j;
        });
        for (int i = 0; i < n; i++)
            rank[order[i]] = i;

        int size = 1;
        while (size < n)
            size <<= 1;
        vector<Handle> outer(2 * size);
        vector<int> ends(2 * size);
        for (int i = 0; i < n; i++) {
            int position = size + rank[i];
            Handle predecessor;
            int end = 0;
            for (int k = position; k > 1; k >>= 1) {
                if ((k & 1) && ends[k - 1] > end) {
                    predecessor = merge(outer[k - 1], predecessor, n);
                    end = ends[k - 1];
                }
            }

            uint32_t suffix =
                push_subsequence({0, uint32_t(i), w[i]});
            outer[position] = append_prefix(predecessor, n, i + 1, suffix);
            ends[position] = i + 1;
            while (position > 1) {
                bool is_right = position & 1;
                position >>= 1;
                ends[position] = i + 1;
                if (is_right)
                    outer[position] = outer[position << 1 | 1];
                else
                    outer[position] =
                        merge(outer[position << 1],
                              outer[position << 1 | 1], n);
            }
            roots.push_back(outer[1]);
            if (((i + 1) & i) == 0)
                compact(outer);
        }
        vector<Handle>().swap(outer);
        vector<int>().swap(ends);
        compact(outer);
        nodes.reserve(builder_nodes.size());
        for (size_t i = 0; i < builder_nodes.size(); i++)
            nodes.push_back(
                {builder_nodes[i].left, builder_nodes[i].right});
        subsequences.reserve(builder_subsequences.size());
        for (size_t i = 0; i < builder_subsequences.size(); i++)
            subsequences.push_back(std::move(builder_subsequences[i]));
        builder_nodes.clear();
        builder_subsequences.clear();
    }

    int size() const { return n; }

    T query(int l, int r) const {
        assert(0 <= l && l <= r && r <= n);
        if (l == r)
            return T();
        Handle tree = roots[r];
        int len = n, position = l;
        T answer = subsequences[tree.suffix].weight;
        while (tree.node != 0) {
            const auto &x = nodes[tree.node];
            int mid = len >> 1;
            if (position < mid) {
                tree = x[0];
                len = mid;
            } else {
                tree = x[1];
                position -= mid;
                len -= mid;
            }
            answer = answer + subsequences[tree.suffix].weight;
        }
        return answer;
    }

    vector<int> report(int l, int r) const {
        assert(0 <= l && l <= r && r <= n);
        vector<uint32_t> stack;
        vector<int> answer;
        if (l == r)
            return answer;
        Handle tree = roots[r];
        int len = n, position = l;
        if (tree.suffix)
            stack.push_back(tree.suffix);
        while (tree.node != 0) {
            const auto &x = nodes[tree.node];
            int mid = len >> 1;
            if (position < mid) {
                tree = x[0];
                len = mid;
            } else {
                tree = x[1];
                position -= mid;
                len -= mid;
            }
            if (tree.suffix)
                stack.push_back(tree.suffix);
        }
        while (!stack.empty()) {
            uint32_t index = stack.back();
            stack.pop_back();
            const SubsequenceNode &x = subsequences[index];
            if (x.left == 0)
                answer.push_back(int(x.right));
            else {
                stack.push_back(x.right);
                stack.push_back(x.left);
            }
        }
        return answer;
    }

    pair<T, vector<int>> query_with_report(int l, int r) const {
        return {query(l, r), report(l, r)};
    }

private:
    template <typename X, int BlockLog = 12> struct Arena {
        static constexpr int BlockSize = 1 << BlockLog;
        vector<unique_ptr<X[]>> blocks;
        size_t count = 0;

        void clear() {
            blocks.clear();
            count = 0;
        }
        void push_back(const X &x) {
            if ((count & (BlockSize - 1)) == 0)
                blocks.emplace_back(make_unique<X[]>(BlockSize));
            blocks[count >> BlockLog][count & (BlockSize - 1)] = x;
            count++;
        }
        X &operator[](size_t i) {
            return blocks[i >> BlockLog][i & (BlockSize - 1)];
        }
        const X &operator[](size_t i) const {
            return blocks[i >> BlockLog][i & (BlockSize - 1)];
        }
        size_t size() const { return count; }
        void resize(size_t new_size) {
            count = new_size;
            blocks.resize((count + BlockSize - 1) >> BlockLog);
        }
    };

    struct Handle {
        uint32_t node = 0, suffix = 0;
        bool operator==(const Handle &other) const {
            return node == other.node && suffix == other.suffix;
        }
    };
    struct FunctionNode {
        Handle left, right;
        T first, last;
    };
    struct SubsequenceNode {
        uint32_t left, right;
        T weight;
    };

    int n = 0;
    Arena<FunctionNode> builder_nodes;
    Arena<SubsequenceNode> builder_subsequences;
    vector<array<Handle, 2>> nodes;
    vector<SubsequenceNode> subsequences;
    vector<Handle> roots;

    uint32_t push_subsequence(const SubsequenceNode &x) {
        assert(builder_subsequences.size() < uint32_t(-1));
        builder_subsequences.push_back(x);
        return uint32_t(builder_subsequences.size() - 1);
    }
    uint32_t concatenate(uint32_t left, uint32_t right) {
        if (left == 0)
            return right;
        if (right == 0)
            return left;
        return push_subsequence(
            {left, right,
             builder_subsequences[left].weight +
                 builder_subsequences[right].weight});
    }
    Handle append(const Handle &tree, uint32_t suffix) {
        return {tree.node, concatenate(tree.suffix, suffix)};
    }
    T first(const Handle &tree) const {
        return builder_nodes[tree.node].first +
               builder_subsequences[tree.suffix].weight;
    }
    T last(const Handle &tree) const {
        return builder_nodes[tree.node].last +
               builder_subsequences[tree.suffix].weight;
    }
    Handle join(const Handle &left, const Handle &right) {
        if (left == right && left.node == 0)
            return left;
        assert(builder_nodes.size() < uint32_t(-1));
        builder_nodes.push_back({left, right, first(left), last(right)});
        return {uint32_t(builder_nodes.size() - 1), 0};
    }
    Handle append_prefix(const Handle &tree, int len, int end,
                         uint32_t suffix) {
        if (end == 0)
            return tree;
        if (len <= end)
            return append(tree, suffix);
        const FunctionNode x = builder_nodes[tree.node];
        Handle left = append(x.left, tree.suffix);
        Handle right = append(x.right, tree.suffix);
        int mid = len >> 1;
        left = append_prefix(left, mid, end, suffix);
        right = append_prefix(right, len - mid, max(0, end - mid), suffix);
        return join(left, right);
    }
    Handle merge(const Handle &low, const Handle &high, int len) {
        if (high == Handle{} || low == high)
            return low;
        if (low == Handle{})
            return high;
        if (last(high) > last(low))
            return high;
        if (!(first(high) > first(low)))
            return low;

        const FunctionNode low_node = builder_nodes[low.node];
        const FunctionNode high_node = builder_nodes[high.node];
        int mid = len >> 1;
        bool high_wins =
            last(high_node.left) + builder_subsequences[high.suffix].weight >
            last(low_node.left) + builder_subsequences[low.suffix].weight;
        if (high_wins) {
            Handle left = append(high_node.left, high.suffix);
            Handle low_right = append(low_node.right, low.suffix);
            Handle high_right = append(high_node.right, high.suffix);
            Handle right = merge(low_right, high_right, len - mid);
            return join(left, right);
        }
        Handle low_left = append(low_node.left, low.suffix);
        Handle high_left = append(high_node.left, high.suffix);
        Handle left = merge(low_left, high_left, mid);
        Handle right = append(low_node.right, low.suffix);
        return join(left, right);
    }
    void compact(vector<Handle> &outer) {
        vector<uint32_t> node_map(builder_nodes.size());
        vector<uint32_t> subsequence_map(builder_subsequences.size());
        auto mark = [&](const Handle &tree) {
            node_map[tree.node] = 1;
            subsequence_map[tree.suffix] = 1;
        };
        for (const Handle &tree : roots)
            mark(tree);
        for (const Handle &tree : outer)
            mark(tree);
        for (size_t i = builder_nodes.size(); i-- > 1;) {
            if (node_map[i] == 0)
                continue;
            const FunctionNode &x = builder_nodes[i];
            mark(x.left);
            mark(x.right);
        }
        for (size_t i = builder_subsequences.size(); i-- > 1;) {
            if (subsequence_map[i] == 0 ||
                builder_subsequences[i].left == 0)
                continue;
            subsequence_map[builder_subsequences[i].left] = 1;
            subsequence_map[builder_subsequences[i].right] = 1;
        }
        node_map[0] = 0;
        subsequence_map[0] = 0;

        uint32_t count = 1;
        for (uint32_t i = 1; i < builder_subsequences.size(); i++) {
            if (subsequence_map[i] == 0)
                continue;
            SubsequenceNode x = builder_subsequences[i];
            if (x.left != 0) {
                x.left = subsequence_map[x.left];
                x.right = subsequence_map[x.right];
            }
            builder_subsequences[count] = std::move(x);
            subsequence_map[i] = count++;
        }
        builder_subsequences.resize(count);

        count = 1;
        for (uint32_t i = 1; i < builder_nodes.size(); i++) {
            if (node_map[i] == 0)
                continue;
            FunctionNode x = builder_nodes[i];
            x.left = {node_map[x.left.node],
                      subsequence_map[x.left.suffix]};
            x.right = {node_map[x.right.node],
                       subsequence_map[x.right.suffix]};
            builder_nodes[count] = std::move(x);
            node_map[i] = count++;
        }
        builder_nodes.resize(count);
        auto remap = [&](Handle &tree) {
            tree = {node_map[tree.node], subsequence_map[tree.suffix]};
        };
        for (Handle &tree : roots)
            remap(tree);
        for (Handle &tree : outer)
            remap(tree);
    }
};

/**
 * @brief Range Weighted LIS Query
 * @note Every weight must be positive. query(l, r) returns the maximum weight
 * of a strictly increasing subsequence in [l, r), and report(l, r) returns
 * the indices of one optimum subsequence.
 * @note Preprocessing: O(N log^2 N) time and space. Value query: O(log N).
 * Reporting: O(k + log N), where k is the reported length.
 */
