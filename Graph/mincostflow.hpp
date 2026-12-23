#pragma once
#include "Graph/maxflow.hpp"

// yosupo orz
template <class Cap, class Cost> struct MinCostFlow {
    struct X {
        int from, to;
        Cap lb, ub, flow;
        Cost cost;
    };
    struct Edge {
        int to, rev;
        Cap cap;
        Cost cost;
    };
    using P = pair<int, int>;
    int n, m;
    vector<X> es;
    vector<Cap> exc;
    vector<Cost> dual;
    vector<vector<Edge>> g;
    Cost MX;
    MinCostFlow(int _n) : n(_n), m(0), exc(n), dual(n), g(n), MX(0) {}
    void add_edge(int from, int to, Cap lb, Cap ub, Cost cost) {
        m++;
        chmax(MX, cost);
        chmax(MX, -cost);
        es.push_back({from, to, lb, ub, 0, cost});
    }
    void add_excess(int v, Cap c) {
        exc[v] += c;
    }
    pair<bool, Cost> run() {
        vector<P> pos;
        return solve(pos);
    }

    vector<pair<Cap, Cost>>
    min_cost_slope(int s, int t, Cap limit = numeric_limits<Cap>::max()) {

        assert(0 <= s && s < n);
        assert(0 <= t && t < n);
        assert(s != t && limit >= 0);

        MinCostFlow<Cap, Cost> aux(n);
        for (const auto &e : es) {
            aux.add_edge(e.from, e.to, e.lb, e.ub, 0);
        }
        aux.exc = exc;
        int id = aux.m;
        aux.add_edge(t, s, 0, limit, 1);
        auto [ok, c] = aux.run();
        if (!ok)
            return {};

        Cap f_min = aux.get_flow(id);
        add_excess(s, f_min);
        add_excess(t, -f_min);
        auto slope = min_cost_slope_(s, t, limit - f_min);
        add_excess(s, -f_min);
        add_excess(t, f_min);
        for (auto &[f, cost] : slope) {
            f += f_min;
        }
        return slope;
    }

    Cap get_flow(int i) const {
        return es[i].flow;
    }

  private:
    pair<bool, Cost> solve(vector<P> &pos) {
        g.assign(n, {});
        dual.assign(n, 0);
        vector<Cap> balance = exc;
        MaxFlow mf(n + 2);
        int S = n, T = n + 1;
        Cap psum = 0, nsum = 0;
        for (auto &e : es) {
            balance[e.to] += e.lb;
            balance[e.from] -= e.lb;
            mf.add_edge(e.from, e.to, e.ub - e.lb);
        }
        rep(i, 0, n) {
            if (balance[i] > 0) {
                psum += balance[i];
                mf.add_edge(S, i, balance[i]);
            }
            if (balance[i] < 0) {
                nsum += -balance[i];
                mf.add_edge(i, T, -balance[i]);
            }
        }

        if (psum != nsum or mf.run(S, T) != psum)
            return {false, 0};

        pos.reserve(m);
        rep(i, 0, m) {
            auto e = mf.get_edge(i);
            Cost cost = es[i].cost * n;
            int fid = SZ(g[e.from]), tid = SZ(g[e.to]);
            if (e.from == e.to)
                tid++;
            pos.push_back({e.from, fid});
            g[e.from].push_back({e.to, tid, e.cap, cost});
            g[e.to].push_back({e.from, fid, e.recap, -cost});
        }

        // solve
        Cost eps = MX * n + 1;
        while (eps > 1) {
            eps = max<Cost>(eps >> 2, 1);
            refine(eps);
        }

        Cost ret = 0;
        rep(i, 0, m) {
            auto [from, fid] = pos[i];
            es[i].flow = es[i].ub - g[from][fid].cap;
            ret += es[i].flow * es[i].cost;
        }
        dual.assign(n, 0);
        for (;;) {
            bool upd = 0;
            rep(i, 0, n) {
                for (auto &e : g[i])
                    if (e.cap) {
                        auto cost = dual[i] + e.cost / n;
                        if (chmin(dual[e.to], cost)) {
                            upd = 1;
                        }
                    }
            }
            if (!upd)
                break;
        }
        return {true, ret};
    }
    void refine(Cost &eps) {
        vector<Cap> excess(n);
        vector<int> used(n);
        queue<int> que;
        vector<int> iter(n);

        auto cost = [&](int from, const Edge &e) {
            return e.cost + dual[from] - dual[e.to];
        };
        auto push = [&](int from, Edge &e, Cap cap) {
            excess[from] -= cap;
            excess[e.to] += cap;
            g[e.to][e.rev].cap += cap;
            e.cap -= cap;
        };
        auto relabel = [&](int v) {
            iter[v] = 0;
            Cost down = MX * (n + 1);
            for (auto &e : g[v])
                if (e.cap) {
                    chmin(down, eps + cost(v, e));
                }
            dual[v] -= down;
            que.push(v);
            used[v] = 1;
        };

        rep(i, 0, n) {
            for (auto &e : g[i])
                if (e.cap and cost(i, e) < 0) {
                    push(i, e, e.cap);
                }
        }
        rep(i, 0, n) if (excess[i] > 0) {
            used[i] = 1;
            que.push(i);
        }
        while (!que.empty()) {
            auto v = que.front();
            que.pop();
            used[v] = 0;
            for (int &i = iter[v]; i < SZ(g[v]); i++) {
                auto &e = g[v][i];
                if (e.cap and cost(v, e) < 0) {
                    push(v, e, min(excess[v], e.cap));
                    if (!used[e.to] and excess[e.to] > 0) {
                        used[e.to] = 1;
                        que.push(e.to);
                    }
                    if (excess[v] == 0)
                        break;
                }
            }
            if (excess[v] > 0) {
                relabel(v);
            }
        }
        eps = 0;
        rep(i, 0, n) {
            for (auto &e : g[i])
                if (e.cap) {
                    chmax(eps, -cost(i, e));
                }
        }
    }
    vector<pair<Cap, Cost>>
    min_cost_slope_(int s, int t, Cap limit = numeric_limits<Cap>::max()) {
        assert(0 <= s && s < n && 0 <= t && t < n && s != t);
        assert(limit >= 0);
        vector<P> pos;
        auto [ok, cost] = solve(pos);
        if (!ok)
            return {};

        vector<pair<Cap, Cost>> slope{{0, cost}};
        Cap flow = 0;
        Cost previous_marginal = 0;
        vector<Cost> dist(n);
        vector<char> reached(n);
        vector<P> parent(n);
        using State = pair<Cost, int>;
        while (flow < limit) {
            fill(reached.begin(), reached.end(), false);
            priority_queue<State, vector<State>, greater<State>> que;
            reached[s] = true;
            dist[s] = 0;
            que.emplace(0, s);
            while (!que.empty()) {
                auto [d, v] = que.top();
                que.pop();
                if (d != dist[v])
                    continue;
                if (v == t)
                    break;
                rep(i, 0, SZ(g[v])) {
                    const auto &e = g[v][i];
                    if (!e.cap)
                        continue;
                    const Cost next = d + (e.cost / n + dual[v] - dual[e.to]);
                    if (!reached[e.to] || next < dist[e.to]) {
                        reached[e.to] = true;
                        dist[e.to] = next;
                        parent[e.to] = {v, i};
                        que.emplace(next, e.to);
                    }
                }
            }
            if (!reached[t])
                break;

            rep(v, 0, n) {
                if (reached[v] && dist[v] < dist[t])
                    dual[v] += dist[v] - dist[t];
            }
            const Cost marginal = dual[t] - dual[s];
            Cap amount = limit - flow;
            for (int v = t; v != s;) {
                auto [u, i] = parent[v];
                chmin(amount, g[u][i].cap);
                v = u;
            }
            for (int v = t; v != s;) {
                auto [u, i] = parent[v];
                auto &e = g[u][i];
                e.cap -= amount;
                g[v][e.rev].cap += amount;
                v = u;
            }
            if (flow != 0 && marginal == previous_marginal)
                slope.pop_back();
            flow += amount;
            cost += Cost(amount) * marginal;
            slope.emplace_back(flow, cost);
            previous_marginal = marginal;
        }
        rep(i, 0, m) {
            auto [from, fid] = pos[i];
            es[i].flow = es[i].ub - g[from][fid].cap;
        }
        return slope;
    }
};

/**
 * @brief Minimum Cost b-flow
 */
