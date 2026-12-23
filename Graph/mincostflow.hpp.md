---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Graph/maxflow.hpp
    title: Maximum Flow
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: Verify/LC_min_cost_b_flow.test.cpp
    title: Verify/LC_min_cost_b_flow.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: Minimum Cost b-flow
    links: []
  bundledCode: "#line 2 \"Graph/maxflow.hpp\"\n\r\nstruct MaxFlow {\r\n    struct\
    \ Edge {\r\n        int to, rev;\r\n        ll cap;\r\n    };\r\n    int V;\r\n\
    \    vector<vector<Edge>> G;\r\n    vector<int> itr, level;\r\n    using P = pair<int,\
    \ int>;\r\n    vector<P> es;\r\n\r\n  public:\r\n    MaxFlow() {}\r\n    MaxFlow(int\
    \ V) : V(V) {\r\n        G.assign(V, vector<Edge>());\r\n    }\r\n    int add_vertex()\
    \ {\r\n        G.push_back(vector<Edge>());\r\n        return V++;\r\n    }\r\n\
    \    void add_edge(int from, int to, ll cap) {\r\n        int fid = SZ(G[from]),\
    \ tid = SZ(G[to]);\r\n        if (from == to)\r\n            tid++;\r\n      \
    \  es.push_back({from, fid});\r\n        G[from].push_back({to, tid, cap});\r\n\
    \        G[to].push_back({from, fid, 0});\r\n    }\r\n    struct Type {\r\n  \
    \      int from, to;\r\n        ll cap, recap;\r\n    };\r\n    Type get_edge(int\
    \ i) {\r\n        auto [from, pos] = es[i];\r\n        auto e = G[from][pos];\r\
    \n        auto re = G[e.to][e.rev];\r\n        return Type{from, e.to, e.cap,\
    \ re.cap};\r\n    }\r\n    void bfs(int s) {\r\n        level.assign(V, -1);\r\
    \n        queue<int> q;\r\n        level[s] = 0;\r\n        q.push(s);\r\n   \
    \     while (!q.empty()) {\r\n            int v = q.front();\r\n            q.pop();\r\
    \n            for (auto &e : G[v]) {\r\n                if (e.cap > 0 && level[e.to]\
    \ < 0) {\r\n                    level[e.to] = level[v] + 1;\r\n              \
    \      q.push(e.to);\r\n                }\r\n            }\r\n        }\r\n  \
    \  }\r\n    ll dfs(int v, int t, ll f) {\r\n        if (v == t)\r\n          \
    \  return f;\r\n        for (int &i = itr[v]; i < (int)G[v].size(); i++) {\r\n\
    \            Edge &e = G[v][i];\r\n            if (e.cap > 0 && level[v] < level[e.to])\
    \ {\r\n                ll d = dfs(e.to, t, min(f, e.cap));\r\n               \
    \ if (d > 0) {\r\n                    e.cap -= d, G[e.to][e.rev].cap += d;\r\n\
    \                    return d;\r\n                }\r\n            }\r\n     \
    \   }\r\n        return 0;\r\n    }\r\n    ll run(int s, int t) {\r\n        ll\
    \ ret = 0, f;\r\n        while (bfs(s), level[t] >= 0) {\r\n            itr.assign(V,\
    \ 0);\r\n            while ((f = dfs(s, t, INF)) > 0)\r\n                ret +=\
    \ f;\r\n        }\r\n        return ret;\r\n    }\r\n    vector<int> cut() {\r\
    \n        vector<int> ret(V);\r\n        rep(v, 0, V) if (level[v] < 0) ret[v]\
    \ = 1;\r\n        return ret;\r\n    }\r\n};\r\n\r\n/**\r\n * @brief Maximum Flow\r\
    \n */\n#line 3 \"Graph/mincostflow.hpp\"\n\n// yosupo orz\ntemplate <class Cap,\
    \ class Cost> struct MinCostFlow {\n    struct X {\n        int from, to;\n  \
    \      Cap lb, ub, flow;\n        Cost cost;\n    };\n    struct Edge {\n    \
    \    int to, rev;\n        Cap cap;\n        Cost cost;\n    };\n    using P =\
    \ pair<int, int>;\n    int n, m;\n    vector<X> es;\n    vector<Cap> exc;\n  \
    \  vector<Cost> dual;\n    vector<vector<Edge>> g;\n    Cost MX;\n    MinCostFlow(int\
    \ _n) : n(_n), m(0), exc(n), dual(n), g(n), MX(0) {}\n    void add_edge(int from,\
    \ int to, Cap lb, Cap ub, Cost cost) {\n        m++;\n        chmax(MX, cost);\n\
    \        chmax(MX, -cost);\n        es.push_back({from, to, lb, ub, 0, cost});\n\
    \    }\n    void add_excess(int v, Cap c) {\n        exc[v] += c;\n    }\n   \
    \ pair<bool, Cost> run() {\n        vector<P> pos;\n        return solve(pos);\n\
    \    }\n\n    vector<pair<Cap, Cost>>\n    min_cost_slope(int s, int t, Cap limit\
    \ = numeric_limits<Cap>::max()) {\n\n        assert(0 <= s && s < n);\n      \
    \  assert(0 <= t && t < n);\n        assert(s != t && limit >= 0);\n\n       \
    \ MinCostFlow<Cap, Cost> aux(n);\n        for (const auto &e : es) {\n       \
    \     aux.add_edge(e.from, e.to, e.lb, e.ub, 0);\n        }\n        aux.exc =\
    \ exc;\n        int id = aux.m;\n        aux.add_edge(t, s, 0, limit, 1);\n  \
    \      auto [ok, c] = aux.run();\n        if (!ok)\n            return {};\n\n\
    \        Cap f_min = aux.get_flow(id);\n        add_excess(s, f_min);\n      \
    \  add_excess(t, -f_min);\n        auto slope = min_cost_slope_(s, t, limit -\
    \ f_min);\n        add_excess(s, -f_min);\n        add_excess(t, f_min);\n   \
    \     for (auto &[f, cost] : slope) {\n            f += f_min;\n        }\n  \
    \      return slope;\n    }\n\n    Cap get_flow(int i) const {\n        return\
    \ es[i].flow;\n    }\n\n  private:\n    pair<bool, Cost> solve(vector<P> &pos)\
    \ {\n        g.assign(n, {});\n        dual.assign(n, 0);\n        vector<Cap>\
    \ balance = exc;\n        MaxFlow mf(n + 2);\n        int S = n, T = n + 1;\n\
    \        Cap psum = 0, nsum = 0;\n        for (auto &e : es) {\n            balance[e.to]\
    \ += e.lb;\n            balance[e.from] -= e.lb;\n            mf.add_edge(e.from,\
    \ e.to, e.ub - e.lb);\n        }\n        rep(i, 0, n) {\n            if (balance[i]\
    \ > 0) {\n                psum += balance[i];\n                mf.add_edge(S,\
    \ i, balance[i]);\n            }\n            if (balance[i] < 0) {\n        \
    \        nsum += -balance[i];\n                mf.add_edge(i, T, -balance[i]);\n\
    \            }\n        }\n\n        if (psum != nsum or mf.run(S, T) != psum)\n\
    \            return {false, 0};\n\n        pos.reserve(m);\n        rep(i, 0,\
    \ m) {\n            auto e = mf.get_edge(i);\n            Cost cost = es[i].cost\
    \ * n;\n            int fid = SZ(g[e.from]), tid = SZ(g[e.to]);\n            if\
    \ (e.from == e.to)\n                tid++;\n            pos.push_back({e.from,\
    \ fid});\n            g[e.from].push_back({e.to, tid, e.cap, cost});\n       \
    \     g[e.to].push_back({e.from, fid, e.recap, -cost});\n        }\n\n       \
    \ // solve\n        Cost eps = MX * n + 1;\n        while (eps > 1) {\n      \
    \      eps = max<Cost>(eps >> 2, 1);\n            refine(eps);\n        }\n\n\
    \        Cost ret = 0;\n        rep(i, 0, m) {\n            auto [from, fid] =\
    \ pos[i];\n            es[i].flow = es[i].ub - g[from][fid].cap;\n           \
    \ ret += es[i].flow * es[i].cost;\n        }\n        dual.assign(n, 0);\n   \
    \     for (;;) {\n            bool upd = 0;\n            rep(i, 0, n) {\n    \
    \            for (auto &e : g[i])\n                    if (e.cap) {\n        \
    \                auto cost = dual[i] + e.cost / n;\n                        if\
    \ (chmin(dual[e.to], cost)) {\n                            upd = 1;\n        \
    \                }\n                    }\n            }\n            if (!upd)\n\
    \                break;\n        }\n        return {true, ret};\n    }\n    void\
    \ refine(Cost &eps) {\n        vector<Cap> excess(n);\n        vector<int> used(n);\n\
    \        queue<int> que;\n        vector<int> iter(n);\n\n        auto cost =\
    \ [&](int from, const Edge &e) {\n            return e.cost + dual[from] - dual[e.to];\n\
    \        };\n        auto push = [&](int from, Edge &e, Cap cap) {\n         \
    \   excess[from] -= cap;\n            excess[e.to] += cap;\n            g[e.to][e.rev].cap\
    \ += cap;\n            e.cap -= cap;\n        };\n        auto relabel = [&](int\
    \ v) {\n            iter[v] = 0;\n            Cost down = MX * (n + 1);\n    \
    \        for (auto &e : g[v])\n                if (e.cap) {\n                \
    \    chmin(down, eps + cost(v, e));\n                }\n            dual[v] -=\
    \ down;\n            que.push(v);\n            used[v] = 1;\n        };\n\n  \
    \      rep(i, 0, n) {\n            for (auto &e : g[i])\n                if (e.cap\
    \ and cost(i, e) < 0) {\n                    push(i, e, e.cap);\n            \
    \    }\n        }\n        rep(i, 0, n) if (excess[i] > 0) {\n            used[i]\
    \ = 1;\n            que.push(i);\n        }\n        while (!que.empty()) {\n\
    \            auto v = que.front();\n            que.pop();\n            used[v]\
    \ = 0;\n            for (int &i = iter[v]; i < SZ(g[v]); i++) {\n            \
    \    auto &e = g[v][i];\n                if (e.cap and cost(v, e) < 0) {\n   \
    \                 push(v, e, min(excess[v], e.cap));\n                    if (!used[e.to]\
    \ and excess[e.to] > 0) {\n                        used[e.to] = 1;\n         \
    \               que.push(e.to);\n                    }\n                    if\
    \ (excess[v] == 0)\n                        break;\n                }\n      \
    \      }\n            if (excess[v] > 0) {\n                relabel(v);\n    \
    \        }\n        }\n        eps = 0;\n        rep(i, 0, n) {\n            for\
    \ (auto &e : g[i])\n                if (e.cap) {\n                    chmax(eps,\
    \ -cost(i, e));\n                }\n        }\n    }\n    vector<pair<Cap, Cost>>\n\
    \    min_cost_slope_(int s, int t, Cap limit = numeric_limits<Cap>::max()) {\n\
    \        assert(0 <= s && s < n && 0 <= t && t < n && s != t);\n        assert(limit\
    \ >= 0);\n        vector<P> pos;\n        auto [ok, cost] = solve(pos);\n    \
    \    if (!ok)\n            return {};\n\n        vector<pair<Cap, Cost>> slope{{0,\
    \ cost}};\n        Cap flow = 0;\n        Cost previous_marginal = 0;\n      \
    \  vector<Cost> dist(n);\n        vector<char> reached(n);\n        vector<P>\
    \ parent(n);\n        using State = pair<Cost, int>;\n        while (flow < limit)\
    \ {\n            fill(reached.begin(), reached.end(), false);\n            priority_queue<State,\
    \ vector<State>, greater<State>> que;\n            reached[s] = true;\n      \
    \      dist[s] = 0;\n            que.emplace(0, s);\n            while (!que.empty())\
    \ {\n                auto [d, v] = que.top();\n                que.pop();\n  \
    \              if (d != dist[v])\n                    continue;\n            \
    \    if (v == t)\n                    break;\n                rep(i, 0, SZ(g[v]))\
    \ {\n                    const auto &e = g[v][i];\n                    if (!e.cap)\n\
    \                        continue;\n                    const Cost next = d +\
    \ (e.cost / n + dual[v] - dual[e.to]);\n                    if (!reached[e.to]\
    \ || next < dist[e.to]) {\n                        reached[e.to] = true;\n   \
    \                     dist[e.to] = next;\n                        parent[e.to]\
    \ = {v, i};\n                        que.emplace(next, e.to);\n              \
    \      }\n                }\n            }\n            if (!reached[t])\n   \
    \             break;\n\n            rep(v, 0, n) {\n                if (reached[v]\
    \ && dist[v] < dist[t])\n                    dual[v] += dist[v] - dist[t];\n \
    \           }\n            const Cost marginal = dual[t] - dual[s];\n        \
    \    Cap amount = limit - flow;\n            for (int v = t; v != s;) {\n    \
    \            auto [u, i] = parent[v];\n                chmin(amount, g[u][i].cap);\n\
    \                v = u;\n            }\n            for (int v = t; v != s;) {\n\
    \                auto [u, i] = parent[v];\n                auto &e = g[u][i];\n\
    \                e.cap -= amount;\n                g[v][e.rev].cap += amount;\n\
    \                v = u;\n            }\n            if (flow != 0 && marginal\
    \ == previous_marginal)\n                slope.pop_back();\n            flow +=\
    \ amount;\n            cost += Cost(amount) * marginal;\n            slope.emplace_back(flow,\
    \ cost);\n            previous_marginal = marginal;\n        }\n        rep(i,\
    \ 0, m) {\n            auto [from, fid] = pos[i];\n            es[i].flow = es[i].ub\
    \ - g[from][fid].cap;\n        }\n        return slope;\n    }\n};\n\n/**\n *\
    \ @brief Minimum Cost b-flow\n */\n"
  code: "#pragma once\n#include \"Graph/maxflow.hpp\"\n\n// yosupo orz\ntemplate <class\
    \ Cap, class Cost> struct MinCostFlow {\n    struct X {\n        int from, to;\n\
    \        Cap lb, ub, flow;\n        Cost cost;\n    };\n    struct Edge {\n  \
    \      int to, rev;\n        Cap cap;\n        Cost cost;\n    };\n    using P\
    \ = pair<int, int>;\n    int n, m;\n    vector<X> es;\n    vector<Cap> exc;\n\
    \    vector<Cost> dual;\n    vector<vector<Edge>> g;\n    Cost MX;\n    MinCostFlow(int\
    \ _n) : n(_n), m(0), exc(n), dual(n), g(n), MX(0) {}\n    void add_edge(int from,\
    \ int to, Cap lb, Cap ub, Cost cost) {\n        m++;\n        chmax(MX, cost);\n\
    \        chmax(MX, -cost);\n        es.push_back({from, to, lb, ub, 0, cost});\n\
    \    }\n    void add_excess(int v, Cap c) {\n        exc[v] += c;\n    }\n   \
    \ pair<bool, Cost> run() {\n        vector<P> pos;\n        return solve(pos);\n\
    \    }\n\n    vector<pair<Cap, Cost>>\n    min_cost_slope(int s, int t, Cap limit\
    \ = numeric_limits<Cap>::max()) {\n\n        assert(0 <= s && s < n);\n      \
    \  assert(0 <= t && t < n);\n        assert(s != t && limit >= 0);\n\n       \
    \ MinCostFlow<Cap, Cost> aux(n);\n        for (const auto &e : es) {\n       \
    \     aux.add_edge(e.from, e.to, e.lb, e.ub, 0);\n        }\n        aux.exc =\
    \ exc;\n        int id = aux.m;\n        aux.add_edge(t, s, 0, limit, 1);\n  \
    \      auto [ok, c] = aux.run();\n        if (!ok)\n            return {};\n\n\
    \        Cap f_min = aux.get_flow(id);\n        add_excess(s, f_min);\n      \
    \  add_excess(t, -f_min);\n        auto slope = min_cost_slope_(s, t, limit -\
    \ f_min);\n        add_excess(s, -f_min);\n        add_excess(t, f_min);\n   \
    \     for (auto &[f, cost] : slope) {\n            f += f_min;\n        }\n  \
    \      return slope;\n    }\n\n    Cap get_flow(int i) const {\n        return\
    \ es[i].flow;\n    }\n\n  private:\n    pair<bool, Cost> solve(vector<P> &pos)\
    \ {\n        g.assign(n, {});\n        dual.assign(n, 0);\n        vector<Cap>\
    \ balance = exc;\n        MaxFlow mf(n + 2);\n        int S = n, T = n + 1;\n\
    \        Cap psum = 0, nsum = 0;\n        for (auto &e : es) {\n            balance[e.to]\
    \ += e.lb;\n            balance[e.from] -= e.lb;\n            mf.add_edge(e.from,\
    \ e.to, e.ub - e.lb);\n        }\n        rep(i, 0, n) {\n            if (balance[i]\
    \ > 0) {\n                psum += balance[i];\n                mf.add_edge(S,\
    \ i, balance[i]);\n            }\n            if (balance[i] < 0) {\n        \
    \        nsum += -balance[i];\n                mf.add_edge(i, T, -balance[i]);\n\
    \            }\n        }\n\n        if (psum != nsum or mf.run(S, T) != psum)\n\
    \            return {false, 0};\n\n        pos.reserve(m);\n        rep(i, 0,\
    \ m) {\n            auto e = mf.get_edge(i);\n            Cost cost = es[i].cost\
    \ * n;\n            int fid = SZ(g[e.from]), tid = SZ(g[e.to]);\n            if\
    \ (e.from == e.to)\n                tid++;\n            pos.push_back({e.from,\
    \ fid});\n            g[e.from].push_back({e.to, tid, e.cap, cost});\n       \
    \     g[e.to].push_back({e.from, fid, e.recap, -cost});\n        }\n\n       \
    \ // solve\n        Cost eps = MX * n + 1;\n        while (eps > 1) {\n      \
    \      eps = max<Cost>(eps >> 2, 1);\n            refine(eps);\n        }\n\n\
    \        Cost ret = 0;\n        rep(i, 0, m) {\n            auto [from, fid] =\
    \ pos[i];\n            es[i].flow = es[i].ub - g[from][fid].cap;\n           \
    \ ret += es[i].flow * es[i].cost;\n        }\n        dual.assign(n, 0);\n   \
    \     for (;;) {\n            bool upd = 0;\n            rep(i, 0, n) {\n    \
    \            for (auto &e : g[i])\n                    if (e.cap) {\n        \
    \                auto cost = dual[i] + e.cost / n;\n                        if\
    \ (chmin(dual[e.to], cost)) {\n                            upd = 1;\n        \
    \                }\n                    }\n            }\n            if (!upd)\n\
    \                break;\n        }\n        return {true, ret};\n    }\n    void\
    \ refine(Cost &eps) {\n        vector<Cap> excess(n);\n        vector<int> used(n);\n\
    \        queue<int> que;\n        vector<int> iter(n);\n\n        auto cost =\
    \ [&](int from, const Edge &e) {\n            return e.cost + dual[from] - dual[e.to];\n\
    \        };\n        auto push = [&](int from, Edge &e, Cap cap) {\n         \
    \   excess[from] -= cap;\n            excess[e.to] += cap;\n            g[e.to][e.rev].cap\
    \ += cap;\n            e.cap -= cap;\n        };\n        auto relabel = [&](int\
    \ v) {\n            iter[v] = 0;\n            Cost down = MX * (n + 1);\n    \
    \        for (auto &e : g[v])\n                if (e.cap) {\n                \
    \    chmin(down, eps + cost(v, e));\n                }\n            dual[v] -=\
    \ down;\n            que.push(v);\n            used[v] = 1;\n        };\n\n  \
    \      rep(i, 0, n) {\n            for (auto &e : g[i])\n                if (e.cap\
    \ and cost(i, e) < 0) {\n                    push(i, e, e.cap);\n            \
    \    }\n        }\n        rep(i, 0, n) if (excess[i] > 0) {\n            used[i]\
    \ = 1;\n            que.push(i);\n        }\n        while (!que.empty()) {\n\
    \            auto v = que.front();\n            que.pop();\n            used[v]\
    \ = 0;\n            for (int &i = iter[v]; i < SZ(g[v]); i++) {\n            \
    \    auto &e = g[v][i];\n                if (e.cap and cost(v, e) < 0) {\n   \
    \                 push(v, e, min(excess[v], e.cap));\n                    if (!used[e.to]\
    \ and excess[e.to] > 0) {\n                        used[e.to] = 1;\n         \
    \               que.push(e.to);\n                    }\n                    if\
    \ (excess[v] == 0)\n                        break;\n                }\n      \
    \      }\n            if (excess[v] > 0) {\n                relabel(v);\n    \
    \        }\n        }\n        eps = 0;\n        rep(i, 0, n) {\n            for\
    \ (auto &e : g[i])\n                if (e.cap) {\n                    chmax(eps,\
    \ -cost(i, e));\n                }\n        }\n    }\n    vector<pair<Cap, Cost>>\n\
    \    min_cost_slope_(int s, int t, Cap limit = numeric_limits<Cap>::max()) {\n\
    \        assert(0 <= s && s < n && 0 <= t && t < n && s != t);\n        assert(limit\
    \ >= 0);\n        vector<P> pos;\n        auto [ok, cost] = solve(pos);\n    \
    \    if (!ok)\n            return {};\n\n        vector<pair<Cap, Cost>> slope{{0,\
    \ cost}};\n        Cap flow = 0;\n        Cost previous_marginal = 0;\n      \
    \  vector<Cost> dist(n);\n        vector<char> reached(n);\n        vector<P>\
    \ parent(n);\n        using State = pair<Cost, int>;\n        while (flow < limit)\
    \ {\n            fill(reached.begin(), reached.end(), false);\n            priority_queue<State,\
    \ vector<State>, greater<State>> que;\n            reached[s] = true;\n      \
    \      dist[s] = 0;\n            que.emplace(0, s);\n            while (!que.empty())\
    \ {\n                auto [d, v] = que.top();\n                que.pop();\n  \
    \              if (d != dist[v])\n                    continue;\n            \
    \    if (v == t)\n                    break;\n                rep(i, 0, SZ(g[v]))\
    \ {\n                    const auto &e = g[v][i];\n                    if (!e.cap)\n\
    \                        continue;\n                    const Cost next = d +\
    \ (e.cost / n + dual[v] - dual[e.to]);\n                    if (!reached[e.to]\
    \ || next < dist[e.to]) {\n                        reached[e.to] = true;\n   \
    \                     dist[e.to] = next;\n                        parent[e.to]\
    \ = {v, i};\n                        que.emplace(next, e.to);\n              \
    \      }\n                }\n            }\n            if (!reached[t])\n   \
    \             break;\n\n            rep(v, 0, n) {\n                if (reached[v]\
    \ && dist[v] < dist[t])\n                    dual[v] += dist[v] - dist[t];\n \
    \           }\n            const Cost marginal = dual[t] - dual[s];\n        \
    \    Cap amount = limit - flow;\n            for (int v = t; v != s;) {\n    \
    \            auto [u, i] = parent[v];\n                chmin(amount, g[u][i].cap);\n\
    \                v = u;\n            }\n            for (int v = t; v != s;) {\n\
    \                auto [u, i] = parent[v];\n                auto &e = g[u][i];\n\
    \                e.cap -= amount;\n                g[v][e.rev].cap += amount;\n\
    \                v = u;\n            }\n            if (flow != 0 && marginal\
    \ == previous_marginal)\n                slope.pop_back();\n            flow +=\
    \ amount;\n            cost += Cost(amount) * marginal;\n            slope.emplace_back(flow,\
    \ cost);\n            previous_marginal = marginal;\n        }\n        rep(i,\
    \ 0, m) {\n            auto [from, fid] = pos[i];\n            es[i].flow = es[i].ub\
    \ - g[from][fid].cap;\n        }\n        return slope;\n    }\n};\n\n/**\n *\
    \ @brief Minimum Cost b-flow\n */\n"
  dependsOn:
  - Graph/maxflow.hpp
  isVerificationFile: false
  path: Graph/mincostflow.hpp
  requiredBy: []
  timestamp: '2026-12-24 04:08:58+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - Verify/LC_min_cost_b_flow.test.cpp
documentation_of: Graph/mincostflow.hpp
layout: document
redirect_from:
- /library/Graph/mincostflow.hpp
- /library/Graph/mincostflow.hpp.html
title: Minimum Cost b-flow
---
