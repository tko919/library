---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    document_title: Range Weighted LIS Query
    links: []
  bundledCode: "#line 2 \"DataStructure/rangeweightedlis.hpp\"\n\ntemplate <typename\
    \ A, typename T> struct RangeWeightedLIS {\n    RangeWeightedLIS() = default;\n\
    \    RangeWeightedLIS(const vector<A> &a, const vector<T> &w) { build(a, w); }\n\
    \n    void build(const vector<A> &a, const vector<T> &w) {\n        n = int(a.size());\n\
    \        assert(int(w.size()) == n);\n        roots.clear();\n        roots.reserve(n\
    \ + 1);\n        nodes.clear();\n        subsequences.clear();\n        builder_nodes.clear();\n\
    \        builder_subsequences.clear();\n        builder_nodes.push_back({{}, {},\
    \ T(), T()});\n        builder_subsequences.push_back({0, 0, T()});\n        roots.push_back({});\n\
    \        if (n == 0)\n            return;\n        for (const T &x : w)\n    \
    \        assert(T() < x);\n\n        vector<int> order(n), rank(n);\n        iota(order.begin(),\
    \ order.end(), 0);\n        sort(order.begin(), order.end(), [&](int i, int j)\
    \ {\n            if (a[i] < a[j])\n                return true;\n            if\
    \ (a[j] < a[i])\n                return false;\n            return i > j;\n  \
    \      });\n        for (int i = 0; i < n; i++)\n            rank[order[i]] =\
    \ i;\n\n        int size = 1;\n        while (size < n)\n            size <<=\
    \ 1;\n        vector<Handle> outer(2 * size);\n        vector<int> ends(2 * size);\n\
    \        for (int i = 0; i < n; i++) {\n            int position = size + rank[i];\n\
    \            Handle predecessor;\n            int end = 0;\n            for (int\
    \ k = position; k > 1; k >>= 1) {\n                if ((k & 1) && ends[k - 1]\
    \ > end) {\n                    predecessor = merge(outer[k - 1], predecessor,\
    \ n);\n                    end = ends[k - 1];\n                }\n           \
    \ }\n\n            uint32_t suffix =\n                push_subsequence({0, uint32_t(i),\
    \ w[i]});\n            outer[position] = append_prefix(predecessor, n, i + 1,\
    \ suffix);\n            ends[position] = i + 1;\n            while (position >\
    \ 1) {\n                bool is_right = position & 1;\n                position\
    \ >>= 1;\n                ends[position] = i + 1;\n                if (is_right)\n\
    \                    outer[position] = outer[position << 1 | 1];\n           \
    \     else\n                    outer[position] =\n                        merge(outer[position\
    \ << 1],\n                              outer[position << 1 | 1], n);\n      \
    \      }\n            roots.push_back(outer[1]);\n            if (((i + 1) & i)\
    \ == 0)\n                compact(outer);\n        }\n        vector<Handle>().swap(outer);\n\
    \        vector<int>().swap(ends);\n        compact(outer);\n        nodes.reserve(builder_nodes.size());\n\
    \        for (size_t i = 0; i < builder_nodes.size(); i++)\n            nodes.push_back(\n\
    \                {builder_nodes[i].left, builder_nodes[i].right});\n        subsequences.reserve(builder_subsequences.size());\n\
    \        for (size_t i = 0; i < builder_subsequences.size(); i++)\n          \
    \  subsequences.push_back(std::move(builder_subsequences[i]));\n        builder_nodes.clear();\n\
    \        builder_subsequences.clear();\n    }\n\n    int size() const { return\
    \ n; }\n\n    T query(int l, int r) const {\n        assert(0 <= l && l <= r &&\
    \ r <= n);\n        if (l == r)\n            return T();\n        Handle tree\
    \ = roots[r];\n        int len = n, position = l;\n        T answer = subsequences[tree.suffix].weight;\n\
    \        while (tree.node != 0) {\n            const auto &x = nodes[tree.node];\n\
    \            int mid = len >> 1;\n            if (position < mid) {\n        \
    \        tree = x[0];\n                len = mid;\n            } else {\n    \
    \            tree = x[1];\n                position -= mid;\n                len\
    \ -= mid;\n            }\n            answer = answer + subsequences[tree.suffix].weight;\n\
    \        }\n        return answer;\n    }\n\n    vector<int> report(int l, int\
    \ r) const {\n        assert(0 <= l && l <= r && r <= n);\n        vector<uint32_t>\
    \ stack;\n        vector<int> answer;\n        if (l == r)\n            return\
    \ answer;\n        Handle tree = roots[r];\n        int len = n, position = l;\n\
    \        if (tree.suffix)\n            stack.push_back(tree.suffix);\n       \
    \ while (tree.node != 0) {\n            const auto &x = nodes[tree.node];\n  \
    \          int mid = len >> 1;\n            if (position < mid) {\n          \
    \      tree = x[0];\n                len = mid;\n            } else {\n      \
    \          tree = x[1];\n                position -= mid;\n                len\
    \ -= mid;\n            }\n            if (tree.suffix)\n                stack.push_back(tree.suffix);\n\
    \        }\n        while (!stack.empty()) {\n            uint32_t index = stack.back();\n\
    \            stack.pop_back();\n            const SubsequenceNode &x = subsequences[index];\n\
    \            if (x.left == 0)\n                answer.push_back(int(x.right));\n\
    \            else {\n                stack.push_back(x.right);\n             \
    \   stack.push_back(x.left);\n            }\n        }\n        return answer;\n\
    \    }\n\n    pair<T, vector<int>> query_with_report(int l, int r) const {\n \
    \       return {query(l, r), report(l, r)};\n    }\n\nprivate:\n    template <typename\
    \ X, int BlockLog = 12> struct Arena {\n        static constexpr int BlockSize\
    \ = 1 << BlockLog;\n        vector<unique_ptr<X[]>> blocks;\n        size_t count\
    \ = 0;\n\n        void clear() {\n            blocks.clear();\n            count\
    \ = 0;\n        }\n        void push_back(const X &x) {\n            if ((count\
    \ & (BlockSize - 1)) == 0)\n                blocks.emplace_back(make_unique<X[]>(BlockSize));\n\
    \            blocks[count >> BlockLog][count & (BlockSize - 1)] = x;\n       \
    \     count++;\n        }\n        X &operator[](size_t i) {\n            return\
    \ blocks[i >> BlockLog][i & (BlockSize - 1)];\n        }\n        const X &operator[](size_t\
    \ i) const {\n            return blocks[i >> BlockLog][i & (BlockSize - 1)];\n\
    \        }\n        size_t size() const { return count; }\n        void resize(size_t\
    \ new_size) {\n            count = new_size;\n            blocks.resize((count\
    \ + BlockSize - 1) >> BlockLog);\n        }\n    };\n\n    struct Handle {\n \
    \       uint32_t node = 0, suffix = 0;\n        bool operator==(const Handle &other)\
    \ const {\n            return node == other.node && suffix == other.suffix;\n\
    \        }\n    };\n    struct FunctionNode {\n        Handle left, right;\n \
    \       T first, last;\n    };\n    struct SubsequenceNode {\n        uint32_t\
    \ left, right;\n        T weight;\n    };\n\n    int n = 0;\n    Arena<FunctionNode>\
    \ builder_nodes;\n    Arena<SubsequenceNode> builder_subsequences;\n    vector<array<Handle,\
    \ 2>> nodes;\n    vector<SubsequenceNode> subsequences;\n    vector<Handle> roots;\n\
    \n    uint32_t push_subsequence(const SubsequenceNode &x) {\n        assert(builder_subsequences.size()\
    \ < uint32_t(-1));\n        builder_subsequences.push_back(x);\n        return\
    \ uint32_t(builder_subsequences.size() - 1);\n    }\n    uint32_t concatenate(uint32_t\
    \ left, uint32_t right) {\n        if (left == 0)\n            return right;\n\
    \        if (right == 0)\n            return left;\n        return push_subsequence(\n\
    \            {left, right,\n             builder_subsequences[left].weight +\n\
    \                 builder_subsequences[right].weight});\n    }\n    Handle append(const\
    \ Handle &tree, uint32_t suffix) {\n        return {tree.node, concatenate(tree.suffix,\
    \ suffix)};\n    }\n    T first(const Handle &tree) const {\n        return builder_nodes[tree.node].first\
    \ +\n               builder_subsequences[tree.suffix].weight;\n    }\n    T last(const\
    \ Handle &tree) const {\n        return builder_nodes[tree.node].last +\n    \
    \           builder_subsequences[tree.suffix].weight;\n    }\n    Handle join(const\
    \ Handle &left, const Handle &right) {\n        if (left == right && left.node\
    \ == 0)\n            return left;\n        assert(builder_nodes.size() < uint32_t(-1));\n\
    \        builder_nodes.push_back({left, right, first(left), last(right)});\n \
    \       return {uint32_t(builder_nodes.size() - 1), 0};\n    }\n    Handle append_prefix(const\
    \ Handle &tree, int len, int end,\n                         uint32_t suffix) {\n\
    \        if (end == 0)\n            return tree;\n        if (len <= end)\n  \
    \          return append(tree, suffix);\n        const FunctionNode x = builder_nodes[tree.node];\n\
    \        Handle left = append(x.left, tree.suffix);\n        Handle right = append(x.right,\
    \ tree.suffix);\n        int mid = len >> 1;\n        left = append_prefix(left,\
    \ mid, end, suffix);\n        right = append_prefix(right, len - mid, max(0, end\
    \ - mid), suffix);\n        return join(left, right);\n    }\n    Handle merge(const\
    \ Handle &low, const Handle &high, int len) {\n        if (high == Handle{} ||\
    \ low == high)\n            return low;\n        if (low == Handle{})\n      \
    \      return high;\n        if (last(high) > last(low))\n            return high;\n\
    \        if (!(first(high) > first(low)))\n            return low;\n\n       \
    \ const FunctionNode low_node = builder_nodes[low.node];\n        const FunctionNode\
    \ high_node = builder_nodes[high.node];\n        int mid = len >> 1;\n       \
    \ bool high_wins =\n            last(high_node.left) + builder_subsequences[high.suffix].weight\
    \ >\n            last(low_node.left) + builder_subsequences[low.suffix].weight;\n\
    \        if (high_wins) {\n            Handle left = append(high_node.left, high.suffix);\n\
    \            Handle low_right = append(low_node.right, low.suffix);\n        \
    \    Handle high_right = append(high_node.right, high.suffix);\n            Handle\
    \ right = merge(low_right, high_right, len - mid);\n            return join(left,\
    \ right);\n        }\n        Handle low_left = append(low_node.left, low.suffix);\n\
    \        Handle high_left = append(high_node.left, high.suffix);\n        Handle\
    \ left = merge(low_left, high_left, mid);\n        Handle right = append(low_node.right,\
    \ low.suffix);\n        return join(left, right);\n    }\n    void compact(vector<Handle>\
    \ &outer) {\n        vector<uint32_t> node_map(builder_nodes.size());\n      \
    \  vector<uint32_t> subsequence_map(builder_subsequences.size());\n        auto\
    \ mark = [&](const Handle &tree) {\n            node_map[tree.node] = 1;\n   \
    \         subsequence_map[tree.suffix] = 1;\n        };\n        for (const Handle\
    \ &tree : roots)\n            mark(tree);\n        for (const Handle &tree : outer)\n\
    \            mark(tree);\n        for (size_t i = builder_nodes.size(); i-- >\
    \ 1;) {\n            if (node_map[i] == 0)\n                continue;\n      \
    \      const FunctionNode &x = builder_nodes[i];\n            mark(x.left);\n\
    \            mark(x.right);\n        }\n        for (size_t i = builder_subsequences.size();\
    \ i-- > 1;) {\n            if (subsequence_map[i] == 0 ||\n                builder_subsequences[i].left\
    \ == 0)\n                continue;\n            subsequence_map[builder_subsequences[i].left]\
    \ = 1;\n            subsequence_map[builder_subsequences[i].right] = 1;\n    \
    \    }\n        node_map[0] = 0;\n        subsequence_map[0] = 0;\n\n        uint32_t\
    \ count = 1;\n        for (uint32_t i = 1; i < builder_subsequences.size(); i++)\
    \ {\n            if (subsequence_map[i] == 0)\n                continue;\n   \
    \         SubsequenceNode x = builder_subsequences[i];\n            if (x.left\
    \ != 0) {\n                x.left = subsequence_map[x.left];\n               \
    \ x.right = subsequence_map[x.right];\n            }\n            builder_subsequences[count]\
    \ = std::move(x);\n            subsequence_map[i] = count++;\n        }\n    \
    \    builder_subsequences.resize(count);\n\n        count = 1;\n        for (uint32_t\
    \ i = 1; i < builder_nodes.size(); i++) {\n            if (node_map[i] == 0)\n\
    \                continue;\n            FunctionNode x = builder_nodes[i];\n \
    \           x.left = {node_map[x.left.node],\n                      subsequence_map[x.left.suffix]};\n\
    \            x.right = {node_map[x.right.node],\n                       subsequence_map[x.right.suffix]};\n\
    \            builder_nodes[count] = std::move(x);\n            node_map[i] = count++;\n\
    \        }\n        builder_nodes.resize(count);\n        auto remap = [&](Handle\
    \ &tree) {\n            tree = {node_map[tree.node], subsequence_map[tree.suffix]};\n\
    \        };\n        for (Handle &tree : roots)\n            remap(tree);\n  \
    \      for (Handle &tree : outer)\n            remap(tree);\n    }\n};\n\n/**\n\
    \ * @brief Range Weighted LIS Query\n * @note Every weight must be positive. query(l,\
    \ r) returns the maximum weight\n * of a strictly increasing subsequence in [l,\
    \ r), and report(l, r) returns\n * the indices of one optimum subsequence.\n *\
    \ @note Preprocessing: O(N log^2 N) time and space. Value query: O(log N).\n *\
    \ Reporting: O(k + log N), where k is the reported length.\n */\n"
  code: "#pragma once\n\ntemplate <typename A, typename T> struct RangeWeightedLIS\
    \ {\n    RangeWeightedLIS() = default;\n    RangeWeightedLIS(const vector<A> &a,\
    \ const vector<T> &w) { build(a, w); }\n\n    void build(const vector<A> &a, const\
    \ vector<T> &w) {\n        n = int(a.size());\n        assert(int(w.size()) ==\
    \ n);\n        roots.clear();\n        roots.reserve(n + 1);\n        nodes.clear();\n\
    \        subsequences.clear();\n        builder_nodes.clear();\n        builder_subsequences.clear();\n\
    \        builder_nodes.push_back({{}, {}, T(), T()});\n        builder_subsequences.push_back({0,\
    \ 0, T()});\n        roots.push_back({});\n        if (n == 0)\n            return;\n\
    \        for (const T &x : w)\n            assert(T() < x);\n\n        vector<int>\
    \ order(n), rank(n);\n        iota(order.begin(), order.end(), 0);\n        sort(order.begin(),\
    \ order.end(), [&](int i, int j) {\n            if (a[i] < a[j])\n           \
    \     return true;\n            if (a[j] < a[i])\n                return false;\n\
    \            return i > j;\n        });\n        for (int i = 0; i < n; i++)\n\
    \            rank[order[i]] = i;\n\n        int size = 1;\n        while (size\
    \ < n)\n            size <<= 1;\n        vector<Handle> outer(2 * size);\n   \
    \     vector<int> ends(2 * size);\n        for (int i = 0; i < n; i++) {\n   \
    \         int position = size + rank[i];\n            Handle predecessor;\n  \
    \          int end = 0;\n            for (int k = position; k > 1; k >>= 1) {\n\
    \                if ((k & 1) && ends[k - 1] > end) {\n                    predecessor\
    \ = merge(outer[k - 1], predecessor, n);\n                    end = ends[k - 1];\n\
    \                }\n            }\n\n            uint32_t suffix =\n         \
    \       push_subsequence({0, uint32_t(i), w[i]});\n            outer[position]\
    \ = append_prefix(predecessor, n, i + 1, suffix);\n            ends[position]\
    \ = i + 1;\n            while (position > 1) {\n                bool is_right\
    \ = position & 1;\n                position >>= 1;\n                ends[position]\
    \ = i + 1;\n                if (is_right)\n                    outer[position]\
    \ = outer[position << 1 | 1];\n                else\n                    outer[position]\
    \ =\n                        merge(outer[position << 1],\n                   \
    \           outer[position << 1 | 1], n);\n            }\n            roots.push_back(outer[1]);\n\
    \            if (((i + 1) & i) == 0)\n                compact(outer);\n      \
    \  }\n        vector<Handle>().swap(outer);\n        vector<int>().swap(ends);\n\
    \        compact(outer);\n        nodes.reserve(builder_nodes.size());\n     \
    \   for (size_t i = 0; i < builder_nodes.size(); i++)\n            nodes.push_back(\n\
    \                {builder_nodes[i].left, builder_nodes[i].right});\n        subsequences.reserve(builder_subsequences.size());\n\
    \        for (size_t i = 0; i < builder_subsequences.size(); i++)\n          \
    \  subsequences.push_back(std::move(builder_subsequences[i]));\n        builder_nodes.clear();\n\
    \        builder_subsequences.clear();\n    }\n\n    int size() const { return\
    \ n; }\n\n    T query(int l, int r) const {\n        assert(0 <= l && l <= r &&\
    \ r <= n);\n        if (l == r)\n            return T();\n        Handle tree\
    \ = roots[r];\n        int len = n, position = l;\n        T answer = subsequences[tree.suffix].weight;\n\
    \        while (tree.node != 0) {\n            const auto &x = nodes[tree.node];\n\
    \            int mid = len >> 1;\n            if (position < mid) {\n        \
    \        tree = x[0];\n                len = mid;\n            } else {\n    \
    \            tree = x[1];\n                position -= mid;\n                len\
    \ -= mid;\n            }\n            answer = answer + subsequences[tree.suffix].weight;\n\
    \        }\n        return answer;\n    }\n\n    vector<int> report(int l, int\
    \ r) const {\n        assert(0 <= l && l <= r && r <= n);\n        vector<uint32_t>\
    \ stack;\n        vector<int> answer;\n        if (l == r)\n            return\
    \ answer;\n        Handle tree = roots[r];\n        int len = n, position = l;\n\
    \        if (tree.suffix)\n            stack.push_back(tree.suffix);\n       \
    \ while (tree.node != 0) {\n            const auto &x = nodes[tree.node];\n  \
    \          int mid = len >> 1;\n            if (position < mid) {\n          \
    \      tree = x[0];\n                len = mid;\n            } else {\n      \
    \          tree = x[1];\n                position -= mid;\n                len\
    \ -= mid;\n            }\n            if (tree.suffix)\n                stack.push_back(tree.suffix);\n\
    \        }\n        while (!stack.empty()) {\n            uint32_t index = stack.back();\n\
    \            stack.pop_back();\n            const SubsequenceNode &x = subsequences[index];\n\
    \            if (x.left == 0)\n                answer.push_back(int(x.right));\n\
    \            else {\n                stack.push_back(x.right);\n             \
    \   stack.push_back(x.left);\n            }\n        }\n        return answer;\n\
    \    }\n\n    pair<T, vector<int>> query_with_report(int l, int r) const {\n \
    \       return {query(l, r), report(l, r)};\n    }\n\nprivate:\n    template <typename\
    \ X, int BlockLog = 12> struct Arena {\n        static constexpr int BlockSize\
    \ = 1 << BlockLog;\n        vector<unique_ptr<X[]>> blocks;\n        size_t count\
    \ = 0;\n\n        void clear() {\n            blocks.clear();\n            count\
    \ = 0;\n        }\n        void push_back(const X &x) {\n            if ((count\
    \ & (BlockSize - 1)) == 0)\n                blocks.emplace_back(make_unique<X[]>(BlockSize));\n\
    \            blocks[count >> BlockLog][count & (BlockSize - 1)] = x;\n       \
    \     count++;\n        }\n        X &operator[](size_t i) {\n            return\
    \ blocks[i >> BlockLog][i & (BlockSize - 1)];\n        }\n        const X &operator[](size_t\
    \ i) const {\n            return blocks[i >> BlockLog][i & (BlockSize - 1)];\n\
    \        }\n        size_t size() const { return count; }\n        void resize(size_t\
    \ new_size) {\n            count = new_size;\n            blocks.resize((count\
    \ + BlockSize - 1) >> BlockLog);\n        }\n    };\n\n    struct Handle {\n \
    \       uint32_t node = 0, suffix = 0;\n        bool operator==(const Handle &other)\
    \ const {\n            return node == other.node && suffix == other.suffix;\n\
    \        }\n    };\n    struct FunctionNode {\n        Handle left, right;\n \
    \       T first, last;\n    };\n    struct SubsequenceNode {\n        uint32_t\
    \ left, right;\n        T weight;\n    };\n\n    int n = 0;\n    Arena<FunctionNode>\
    \ builder_nodes;\n    Arena<SubsequenceNode> builder_subsequences;\n    vector<array<Handle,\
    \ 2>> nodes;\n    vector<SubsequenceNode> subsequences;\n    vector<Handle> roots;\n\
    \n    uint32_t push_subsequence(const SubsequenceNode &x) {\n        assert(builder_subsequences.size()\
    \ < uint32_t(-1));\n        builder_subsequences.push_back(x);\n        return\
    \ uint32_t(builder_subsequences.size() - 1);\n    }\n    uint32_t concatenate(uint32_t\
    \ left, uint32_t right) {\n        if (left == 0)\n            return right;\n\
    \        if (right == 0)\n            return left;\n        return push_subsequence(\n\
    \            {left, right,\n             builder_subsequences[left].weight +\n\
    \                 builder_subsequences[right].weight});\n    }\n    Handle append(const\
    \ Handle &tree, uint32_t suffix) {\n        return {tree.node, concatenate(tree.suffix,\
    \ suffix)};\n    }\n    T first(const Handle &tree) const {\n        return builder_nodes[tree.node].first\
    \ +\n               builder_subsequences[tree.suffix].weight;\n    }\n    T last(const\
    \ Handle &tree) const {\n        return builder_nodes[tree.node].last +\n    \
    \           builder_subsequences[tree.suffix].weight;\n    }\n    Handle join(const\
    \ Handle &left, const Handle &right) {\n        if (left == right && left.node\
    \ == 0)\n            return left;\n        assert(builder_nodes.size() < uint32_t(-1));\n\
    \        builder_nodes.push_back({left, right, first(left), last(right)});\n \
    \       return {uint32_t(builder_nodes.size() - 1), 0};\n    }\n    Handle append_prefix(const\
    \ Handle &tree, int len, int end,\n                         uint32_t suffix) {\n\
    \        if (end == 0)\n            return tree;\n        if (len <= end)\n  \
    \          return append(tree, suffix);\n        const FunctionNode x = builder_nodes[tree.node];\n\
    \        Handle left = append(x.left, tree.suffix);\n        Handle right = append(x.right,\
    \ tree.suffix);\n        int mid = len >> 1;\n        left = append_prefix(left,\
    \ mid, end, suffix);\n        right = append_prefix(right, len - mid, max(0, end\
    \ - mid), suffix);\n        return join(left, right);\n    }\n    Handle merge(const\
    \ Handle &low, const Handle &high, int len) {\n        if (high == Handle{} ||\
    \ low == high)\n            return low;\n        if (low == Handle{})\n      \
    \      return high;\n        if (last(high) > last(low))\n            return high;\n\
    \        if (!(first(high) > first(low)))\n            return low;\n\n       \
    \ const FunctionNode low_node = builder_nodes[low.node];\n        const FunctionNode\
    \ high_node = builder_nodes[high.node];\n        int mid = len >> 1;\n       \
    \ bool high_wins =\n            last(high_node.left) + builder_subsequences[high.suffix].weight\
    \ >\n            last(low_node.left) + builder_subsequences[low.suffix].weight;\n\
    \        if (high_wins) {\n            Handle left = append(high_node.left, high.suffix);\n\
    \            Handle low_right = append(low_node.right, low.suffix);\n        \
    \    Handle high_right = append(high_node.right, high.suffix);\n            Handle\
    \ right = merge(low_right, high_right, len - mid);\n            return join(left,\
    \ right);\n        }\n        Handle low_left = append(low_node.left, low.suffix);\n\
    \        Handle high_left = append(high_node.left, high.suffix);\n        Handle\
    \ left = merge(low_left, high_left, mid);\n        Handle right = append(low_node.right,\
    \ low.suffix);\n        return join(left, right);\n    }\n    void compact(vector<Handle>\
    \ &outer) {\n        vector<uint32_t> node_map(builder_nodes.size());\n      \
    \  vector<uint32_t> subsequence_map(builder_subsequences.size());\n        auto\
    \ mark = [&](const Handle &tree) {\n            node_map[tree.node] = 1;\n   \
    \         subsequence_map[tree.suffix] = 1;\n        };\n        for (const Handle\
    \ &tree : roots)\n            mark(tree);\n        for (const Handle &tree : outer)\n\
    \            mark(tree);\n        for (size_t i = builder_nodes.size(); i-- >\
    \ 1;) {\n            if (node_map[i] == 0)\n                continue;\n      \
    \      const FunctionNode &x = builder_nodes[i];\n            mark(x.left);\n\
    \            mark(x.right);\n        }\n        for (size_t i = builder_subsequences.size();\
    \ i-- > 1;) {\n            if (subsequence_map[i] == 0 ||\n                builder_subsequences[i].left\
    \ == 0)\n                continue;\n            subsequence_map[builder_subsequences[i].left]\
    \ = 1;\n            subsequence_map[builder_subsequences[i].right] = 1;\n    \
    \    }\n        node_map[0] = 0;\n        subsequence_map[0] = 0;\n\n        uint32_t\
    \ count = 1;\n        for (uint32_t i = 1; i < builder_subsequences.size(); i++)\
    \ {\n            if (subsequence_map[i] == 0)\n                continue;\n   \
    \         SubsequenceNode x = builder_subsequences[i];\n            if (x.left\
    \ != 0) {\n                x.left = subsequence_map[x.left];\n               \
    \ x.right = subsequence_map[x.right];\n            }\n            builder_subsequences[count]\
    \ = std::move(x);\n            subsequence_map[i] = count++;\n        }\n    \
    \    builder_subsequences.resize(count);\n\n        count = 1;\n        for (uint32_t\
    \ i = 1; i < builder_nodes.size(); i++) {\n            if (node_map[i] == 0)\n\
    \                continue;\n            FunctionNode x = builder_nodes[i];\n \
    \           x.left = {node_map[x.left.node],\n                      subsequence_map[x.left.suffix]};\n\
    \            x.right = {node_map[x.right.node],\n                       subsequence_map[x.right.suffix]};\n\
    \            builder_nodes[count] = std::move(x);\n            node_map[i] = count++;\n\
    \        }\n        builder_nodes.resize(count);\n        auto remap = [&](Handle\
    \ &tree) {\n            tree = {node_map[tree.node], subsequence_map[tree.suffix]};\n\
    \        };\n        for (Handle &tree : roots)\n            remap(tree);\n  \
    \      for (Handle &tree : outer)\n            remap(tree);\n    }\n};\n\n/**\n\
    \ * @brief Range Weighted LIS Query\n * @note Every weight must be positive. query(l,\
    \ r) returns the maximum weight\n * of a strictly increasing subsequence in [l,\
    \ r), and report(l, r) returns\n * the indices of one optimum subsequence.\n *\
    \ @note Preprocessing: O(N log^2 N) time and space. Value query: O(log N).\n *\
    \ Reporting: O(k + log N), where k is the reported length.\n */\n"
  dependsOn: []
  isVerificationFile: false
  path: DataStructure/rangeweightedlis.hpp
  requiredBy: []
  timestamp: '2026-12-16 01:10:41+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: DataStructure/rangeweightedlis.hpp
layout: document
redirect_from:
- /library/DataStructure/rangeweightedlis.hpp
- /library/DataStructure/rangeweightedlis.hpp.html
title: Range Weighted LIS Query
---
