---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Graph/maxflow.hpp
    title: Maximum Flow
  - icon: ':heavy_check_mark:'
    path: Graph/mincostflow.hpp
    title: Minimum Cost b-flow
  - icon: ':question:'
    path: Template/template.hpp
    title: Template/template.hpp
  - icon: ':question:'
    path: Utility/fastio.hpp
    title: Fast IO
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/min_cost_b_flow
    links:
    - https://judge.yosupo.jp/problem/min_cost_b_flow
  bundledCode: "#line 1 \"Verify/LC_min_cost_b_flow.test.cpp\"\n#define PROBLEM \"\
    https://judge.yosupo.jp/problem/min_cost_b_flow\"\r\n\r\n#line 1 \"Template/template.hpp\"\
    \n#include <bits/stdc++.h>\r\nusing namespace std;\r\n\r\n#define rep(i, a, b)\
    \ for (int i = (int)(a); i < (int)(b); i++)\r\n#define rrep(i, a, b) for (int\
    \ i = (int)(b) - 1; i >= (int)(a); i--)\r\n#define ALL(v) (v).begin(), (v).end()\r\
    \n#define UNIQUE(v) sort(ALL(v)), (v).erase(unique(ALL(v)), (v).end())\r\n#define\
    \ SZ(v) (int)v.size()\r\n#define MIN(v) *min_element(ALL(v))\r\n#define MAX(v)\
    \ *max_element(ALL(v))\r\n#define LB(v, x) int(lower_bound(ALL(v), (x)) - (v).begin())\r\
    \n#define UB(v, x) int(upper_bound(ALL(v), (x)) - (v).begin())\r\n\r\nusing uint\
    \ = unsigned int;\r\nusing ll = long long int;\r\nusing ull = unsigned long long;\r\
    \nusing ld = long double;\r\nusing i128 = __int128_t;\r\nusing u128 = __uint128_t;\r\
    \nconst int inf = 0x3fffffff;\r\nconst ll INF = 0x1fffffffffffffff;\r\n\r\ntemplate\
    \ <typename T, typename S = T> S SUM(const vector<T> &a) {\r\n    return accumulate(ALL(a),\
    \ S(0));\r\n}\r\ntemplate <typename S, typename T = S> S POW(S a, T b) {\r\n \
    \   S ret = 1, base = a;\r\n    for (;;) {\r\n        if (b & 1)\r\n         \
    \   ret *= base;\r\n        b >>= 1;\r\n        if (b == 0)\r\n            break;\r\
    \n        base *= base;\r\n    }\r\n    return ret;\r\n}\r\ntemplate <typename\
    \ T> inline bool chmax(T &a, T b) {\r\n    if (a < b) {\r\n        a = b;\r\n\
    \        return 1;\r\n    }\r\n    return 0;\r\n}\r\ntemplate <typename T> inline\
    \ bool chmin(T &a, T b) {\r\n    if (a > b) {\r\n        a = b;\r\n        return\
    \ 1;\r\n    }\r\n    return 0;\r\n}\r\ntemplate <typename T, typename U> T ceil(T\
    \ x, U y) {\r\n    assert(y != 0);\r\n    if (y < 0)\r\n        x = -x, y = -y;\r\
    \n    return (x > 0 ? (x + y - 1) / y : x / y);\r\n}\r\ntemplate <typename T,\
    \ typename U> T floor(T x, U y) {\r\n    assert(y != 0);\r\n    if (y < 0)\r\n\
    \        x = -x, y = -y;\r\n    return (x > 0 ? x / y : (x - y + 1) / y);\r\n\
    }\r\ntemplate <typename T> int popcnt(T x) {\r\n    return __builtin_popcountll(x);\r\
    \n}\r\ntemplate <typename T> int topbit(T x) {\r\n    return (x == 0 ? -1 : 63\
    \ - __builtin_clzll(x));\r\n}\r\ntemplate <typename T> int lowbit(T x) {\r\n \
    \   return (x == 0 ? -1 : __builtin_ctzll(x));\r\n}\r\n\r\ntemplate <class T,\
    \ class U>\r\nostream &operator<<(ostream &os, const pair<T, U> &p) {\r\n    os\
    \ << \"P(\" << p.first << \", \" << p.second << \")\";\r\n    return os;\r\n}\r\
    \ntemplate <typename T> ostream &operator<<(ostream &os, const vector<T> &vec)\
    \ {\r\n    os << \"{\";\r\n    for (int i = 0; i < vec.size(); i++) {\r\n    \
    \    os << vec[i] << (i + 1 == vec.size() ? \"\" : \", \");\r\n    }\r\n    os\
    \ << \"}\";\r\n    return os;\r\n}\r\ntemplate <typename T, typename U>\r\nostream\
    \ &operator<<(ostream &os, const map<T, U> &map_var) {\r\n    os << \"{\";\r\n\
    \    for (auto itr = map_var.begin(); itr != map_var.end(); itr++) {\r\n     \
    \   os << \"(\" << itr->first << \", \" << itr->second << \")\";\r\n        itr++;\r\
    \n        if (itr != map_var.end())\r\n            os << \", \";\r\n        itr--;\r\
    \n    }\r\n    os << \"}\";\r\n    return os;\r\n}\r\ntemplate <typename T> ostream\
    \ &operator<<(ostream &os, const set<T> &set_var) {\r\n    os << \"{\";\r\n  \
    \  for (auto itr = set_var.begin(); itr != set_var.end(); itr++) {\r\n       \
    \ os << *itr;\r\n        ++itr;\r\n        if (itr != set_var.end())\r\n     \
    \       os << \", \";\r\n        itr--;\r\n    }\r\n    os << \"}\";\r\n    return\
    \ os;\r\n}\r\n#ifdef LOCAL\r\n#define debug 1\r\n#define show(...) _show(0, #__VA_ARGS__,\
    \ __VA_ARGS__)\r\n#else\r\n#define debug 0\r\n#define show(...) true\r\n#endif\r\
    \ntemplate <typename T> void _show(int i, T name) {\r\n    cerr << '\\n';\r\n\
    }\r\ntemplate <typename T1, typename T2, typename... T3>\r\nvoid _show(int i,\
    \ const T1 &a, const T2 &b, const T3 &...c) {\r\n    for (; a[i] != ',' && a[i]\
    \ != '\\0'; i++)\r\n        cerr << a[i];\r\n    cerr << \":\" << b << \" \";\r\
    \n    _show(i + 1, a, c...);\r\n}\n#line 2 \"Graph/maxflow.hpp\"\n\r\nstruct MaxFlow\
    \ {\r\n    struct Edge {\r\n        int to, rev;\r\n        ll cap;\r\n    };\r\
    \n    int V;\r\n    vector<vector<Edge>> G;\r\n    vector<int> itr, level;\r\n\
    \    using P = pair<int, int>;\r\n    vector<P> es;\r\n\r\n  public:\r\n    MaxFlow()\
    \ {}\r\n    MaxFlow(int V) : V(V) {\r\n        G.assign(V, vector<Edge>());\r\n\
    \    }\r\n    int add_vertex() {\r\n        G.push_back(vector<Edge>());\r\n \
    \       return V++;\r\n    }\r\n    void add_edge(int from, int to, ll cap) {\r\
    \n        int fid = SZ(G[from]), tid = SZ(G[to]);\r\n        if (from == to)\r\
    \n            tid++;\r\n        es.push_back({from, fid});\r\n        G[from].push_back({to,\
    \ tid, cap});\r\n        G[to].push_back({from, fid, 0});\r\n    }\r\n    struct\
    \ Type {\r\n        int from, to;\r\n        ll cap, recap;\r\n    };\r\n    Type\
    \ get_edge(int i) {\r\n        auto [from, pos] = es[i];\r\n        auto e = G[from][pos];\r\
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
    \ @brief Minimum Cost b-flow\n */\n#line 2 \"Utility/fastio.hpp\"\n#include <unistd.h>\r\
    \nnamespace fastio {\r\nstatic constexpr uint32_t SZ = 1 << 17;\r\nchar ibuf[SZ];\r\
    \nchar obuf[SZ];\r\nchar out[100];\r\n// pointer of ibuf, obuf\r\n\r\nuint32_t\
    \ pil = 0, pir = 0, por = 0;\r\n\r\nstruct Pre {\r\n    char num[10000][4];\r\n\
    \    constexpr Pre() : num() {\r\n        for (int i = 0; i < 10000; i++) {\r\n\
    \            int n = i;\r\n            for (int j = 3; j >= 0; j--) {\r\n    \
    \            num[i][j] = n % 10 | '0';\r\n                n /= 10;\r\n       \
    \     }\r\n        }\r\n    }\r\n} constexpr pre;\r\n\r\ninline void load() {\r\
    \n    memmove(ibuf, ibuf + pil, pir - pil);\r\n    pir = pir - pil + fread(ibuf\
    \ + pir - pil, 1, SZ - pir + pil, stdin);\r\n    pil = 0;\r\n    if (pir < SZ)\r\
    \n        ibuf[pir++] = '\\n';\r\n}\r\n\r\ninline void flush() {\r\n    fwrite(obuf,\
    \ 1, por, stdout);\r\n    por = 0;\r\n}\r\n\r\nvoid rd(char &c) {\r\n    do {\r\
    \n        if (pil + 1 > pir)\r\n            load();\r\n        c = ibuf[pil++];\r\
    \n    } while (isspace(c));\r\n}\r\n\r\nvoid rd(string &x) {\r\n    x.clear();\r\
    \n    char c;\r\n    do {\r\n        if (pil + 1 > pir)\r\n            load();\r\
    \n        c = ibuf[pil++];\r\n    } while (isspace(c));\r\n    do {\r\n      \
    \  x += c;\r\n        if (pil == pir)\r\n            load();\r\n        c = ibuf[pil++];\r\
    \n    } while (!isspace(c));\r\n}\r\n\r\ntemplate <typename T> void rd_real(T\
    \ &x) {\r\n    string s;\r\n    rd(s);\r\n    x = stod(s);\r\n}\r\n\r\ntemplate\
    \ <typename T> void rd_integer(T &x) {\r\n    if (pil + 100 > pir)\r\n       \
    \ load();\r\n    char c;\r\n    do\r\n        c = ibuf[pil++];\r\n    while (c\
    \ < '-');\r\n    bool minus = 0;\r\n    if constexpr (is_signed<T>::value || is_same_v<T,\
    \ i128>) {\r\n        if (c == '-') {\r\n            minus = 1, c = ibuf[pil++];\r\
    \n        }\r\n    }\r\n    x = 0;\r\n    while ('0' <= c) {\r\n        x = x\
    \ * 10 + (c & 15), c = ibuf[pil++];\r\n    }\r\n    if constexpr (is_signed<T>::value\
    \ || is_same_v<T, i128>) {\r\n        if (minus)\r\n            x = -x;\r\n  \
    \  }\r\n}\r\n\r\nvoid rd(int &x) {\r\n    rd_integer(x);\r\n}\r\nvoid rd(ll &x)\
    \ {\r\n    rd_integer(x);\r\n}\r\nvoid rd(i128 &x) {\r\n    rd_integer(x);\r\n\
    }\r\nvoid rd(uint &x) {\r\n    rd_integer(x);\r\n}\r\nvoid rd(ull &x) {\r\n  \
    \  rd_integer(x);\r\n}\r\nvoid rd(u128 &x) {\r\n    rd_integer(x);\r\n}\r\nvoid\
    \ rd(double &x) {\r\n    rd_real(x);\r\n}\r\nvoid rd(long double &x) {\r\n   \
    \ rd_real(x);\r\n}\r\n\r\ntemplate <class T, class U> void rd(pair<T, U> &p) {\r\
    \n    return rd(p.first), rd(p.second);\r\n}\r\ntemplate <size_t N = 0, typename\
    \ T> void rd_tuple(T &t) {\r\n    if constexpr (N < std::tuple_size<T>::value)\
    \ {\r\n        auto &x = std::get<N>(t);\r\n        rd(x);\r\n        rd_tuple<N\
    \ + 1>(t);\r\n    }\r\n}\r\ntemplate <class... T> void rd(tuple<T...> &tpl) {\r\
    \n    rd_tuple(tpl);\r\n}\r\n\r\ntemplate <size_t N = 0, typename T> void rd(array<T,\
    \ N> &x) {\r\n    for (auto &d : x)\r\n        rd(d);\r\n}\r\ntemplate <class\
    \ T> void rd(vector<T> &x) {\r\n    for (auto &d : x)\r\n        rd(d);\r\n}\r\
    \n\r\nvoid read() {}\r\ntemplate <class H, class... T> void read(H &h, T &...t)\
    \ {\r\n    rd(h), read(t...);\r\n}\r\n\r\nvoid wt(const char c) {\r\n    if (por\
    \ == SZ)\r\n        flush();\r\n    obuf[por++] = c;\r\n}\r\nvoid wt(const string\
    \ s) {\r\n    for (char c : s)\r\n        wt(c);\r\n}\r\nvoid wt(const char *s)\
    \ {\r\n    size_t len = strlen(s);\r\n    for (size_t i = 0; i < len; i++)\r\n\
    \        wt(s[i]);\r\n}\r\n\r\ntemplate <typename T> void wt_integer(T x) {\r\n\
    \    if (por > SZ - 100)\r\n        flush();\r\n    if (x < 0) {\r\n        obuf[por++]\
    \ = '-', x = -x;\r\n    }\r\n    int outi;\r\n    for (outi = 96; x >= 10000;\
    \ outi -= 4) {\r\n        memcpy(out + outi, pre.num[x % 10000], 4);\r\n     \
    \   x /= 10000;\r\n    }\r\n    if (x >= 1000) {\r\n        memcpy(obuf + por,\
    \ pre.num[x], 4);\r\n        por += 4;\r\n    } else if (x >= 100) {\r\n     \
    \   memcpy(obuf + por, pre.num[x] + 1, 3);\r\n        por += 3;\r\n    } else\
    \ if (x >= 10) {\r\n        int q = (x * 103) >> 10;\r\n        obuf[por] = q\
    \ | '0';\r\n        obuf[por + 1] = (x - q * 10) | '0';\r\n        por += 2;\r\
    \n    } else\r\n        obuf[por++] = x | '0';\r\n    memcpy(obuf + por, out +\
    \ outi + 4, 96 - outi);\r\n    por += 96 - outi;\r\n}\r\n\r\ntemplate <typename\
    \ T> void wt_real(T x) {\r\n    ostringstream oss;\r\n    oss << fixed << setprecision(15)\
    \ << double(x);\r\n    string s = oss.str();\r\n    wt(s);\r\n}\r\n\r\nvoid wt(int\
    \ x) {\r\n    wt_integer(x);\r\n}\r\nvoid wt(ll x) {\r\n    wt_integer(x);\r\n\
    }\r\nvoid wt(i128 x) {\r\n    wt_integer(x);\r\n}\r\nvoid wt(uint x) {\r\n   \
    \ wt_integer(x);\r\n}\r\nvoid wt(ull x) {\r\n    wt_integer(x);\r\n}\r\nvoid wt(u128\
    \ x) {\r\n    wt_integer(x);\r\n}\r\nvoid wt(double x) {\r\n    wt_real(x);\r\n\
    }\r\nvoid wt(long double x) {\r\n    wt_real(x);\r\n}\r\n\r\ntemplate <class T,\
    \ class U> void wt(const pair<T, U> val) {\r\n    wt(val.first);\r\n    wt(' ');\r\
    \n    wt(val.second);\r\n}\r\ntemplate <size_t N = 0, typename T> void wt_tuple(const\
    \ T t) {\r\n    if constexpr (N < std::tuple_size<T>::value) {\r\n        if constexpr\
    \ (N > 0) {\r\n            wt(' ');\r\n        }\r\n        const auto x = std::get<N>(t);\r\
    \n        wt(x);\r\n        wt_tuple<N + 1>(t);\r\n    }\r\n}\r\ntemplate <class...\
    \ T> void wt(tuple<T...> tpl) {\r\n    wt_tuple(tpl);\r\n}\r\ntemplate <class\
    \ T, size_t S> void wt(const array<T, S> val) {\r\n    auto n = val.size();\r\n\
    \    for (size_t i = 0; i < n; i++) {\r\n        if (i)\r\n            wt(' ');\r\
    \n        wt(val[i]);\r\n    }\r\n}\r\ntemplate <class T> void wt(const vector<T>\
    \ val) {\r\n    auto n = val.size();\r\n    for (size_t i = 0; i < n; i++) {\r\
    \n        if (i)\r\n            wt(' ');\r\n        wt(val[i]);\r\n    }\r\n}\r\
    \n\r\nvoid print() {\r\n    wt('\\n');\r\n}\r\ntemplate <class Head, class...\
    \ Tail> void print(Head &&head, Tail &&...tail) {\r\n    wt(head);\r\n    if (sizeof...(Tail))\r\
    \n        wt(' ');\r\n    print(forward<Tail>(tail)...);\r\n}\r\nvoid __attribute__((destructor))\
    \ _d() {\r\n    flush();\r\n}\r\n} // namespace fastio\r\n\r\nusing fastio::flush;\r\
    \nusing fastio::print;\r\nusing fastio::read;\r\n\r\ninline void first(bool i\
    \ = true) {\r\n    print(i ? \"first\" : \"second\");\r\n}\r\ninline void Alice(bool\
    \ i = true) {\r\n    print(i ? \"Alice\" : \"Bob\");\r\n}\r\ninline void Takahashi(bool\
    \ i = true) {\r\n    print(i ? \"Takahashi\" : \"Aoki\");\r\n}\r\ninline void\
    \ yes(bool i = true) {\r\n    print(i ? \"yes\" : \"no\");\r\n}\r\ninline void\
    \ Yes(bool i = true) {\r\n    print(i ? \"Yes\" : \"No\");\r\n}\r\ninline void\
    \ No() {\r\n    print(\"No\");\r\n}\r\ninline void YES(bool i = true) {\r\n  \
    \  print(i ? \"YES\" : \"NO\");\r\n}\r\ninline void NO() {\r\n    print(\"NO\"\
    );\r\n}\r\ninline void Yay(bool i = true) {\r\n    print(i ? \"Yay!\" : \":(\"\
    );\r\n}\r\ninline void Possible(bool i = true) {\r\n    print(i ? \"Possible\"\
    \ : \"Impossible\");\r\n}\r\ninline void POSSIBLE(bool i = true) {\r\n    print(i\
    \ ? \"POSSIBLE\" : \"IMPOSSIBLE\");\r\n}\r\n\r\n/**\r\n * @brief Fast IO\r\n */\n\
    #line 6 \"Verify/LC_min_cost_b_flow.test.cpp\"\n\r\nnamespace std {\r\nstring\
    \ to_string(__int128_t x) {\r\n    if (x == 0)\r\n        return \"0\";\r\n  \
    \  __uint128_t k = x;\r\n    if (k == (((__uint128_t)1) << 127))\r\n        return\
    \ \"-170141183460469231731687303715884105728\";\r\n    string result;\r\n    if\
    \ (x < 0) {\r\n        result += \"-\";\r\n        x *= -1;\r\n    }\r\n    string\
    \ t;\r\n    while (x) {\r\n        t.push_back('0' + x % 10);\r\n        x /=\
    \ 10;\r\n    }\r\n    reverse(t.begin(), t.end());\r\n    return result + t;\r\
    \n}\r\n} // namespace std\r\n\r\nint main() {\r\n    int n, m;\r\n    read(n,\
    \ m);\r\n    MinCostFlow<ll, i128> mcf(n);\r\n    rep(i, 0, n) {\r\n        int\
    \ b;\r\n        read(b);\r\n        mcf.add_excess(i, b);\r\n    }\r\n    rep(i,\
    \ 0, m) {\r\n        int s, t, l, u, c;\r\n        read(s, t, l, u, c);\r\n  \
    \      mcf.add_edge(s, t, l, u, c);\r\n    }\r\n    auto [ok, ret] = mcf.run();\r\
    \n    if (!ok) {\r\n        print(\"infeasible\");\r\n        return 0;\r\n  \
    \  }\r\n    print(to_string(ret));\r\n    rep(i, 0, n) print(to_string(mcf.dual[i]));\r\
    \n    rep(i, 0, m) print(mcf.get_flow(i));\r\n    return 0;\r\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/min_cost_b_flow\"\r\n\r\
    \n#include \"Template/template.hpp\"\r\n#include \"Graph/mincostflow.hpp\"\r\n\
    #include \"Utility/fastio.hpp\"\r\n\r\nnamespace std {\r\nstring to_string(__int128_t\
    \ x) {\r\n    if (x == 0)\r\n        return \"0\";\r\n    __uint128_t k = x;\r\
    \n    if (k == (((__uint128_t)1) << 127))\r\n        return \"-170141183460469231731687303715884105728\"\
    ;\r\n    string result;\r\n    if (x < 0) {\r\n        result += \"-\";\r\n  \
    \      x *= -1;\r\n    }\r\n    string t;\r\n    while (x) {\r\n        t.push_back('0'\
    \ + x % 10);\r\n        x /= 10;\r\n    }\r\n    reverse(t.begin(), t.end());\r\
    \n    return result + t;\r\n}\r\n} // namespace std\r\n\r\nint main() {\r\n  \
    \  int n, m;\r\n    read(n, m);\r\n    MinCostFlow<ll, i128> mcf(n);\r\n    rep(i,\
    \ 0, n) {\r\n        int b;\r\n        read(b);\r\n        mcf.add_excess(i, b);\r\
    \n    }\r\n    rep(i, 0, m) {\r\n        int s, t, l, u, c;\r\n        read(s,\
    \ t, l, u, c);\r\n        mcf.add_edge(s, t, l, u, c);\r\n    }\r\n    auto [ok,\
    \ ret] = mcf.run();\r\n    if (!ok) {\r\n        print(\"infeasible\");\r\n  \
    \      return 0;\r\n    }\r\n    print(to_string(ret));\r\n    rep(i, 0, n) print(to_string(mcf.dual[i]));\r\
    \n    rep(i, 0, m) print(mcf.get_flow(i));\r\n    return 0;\r\n}"
  dependsOn:
  - Template/template.hpp
  - Graph/mincostflow.hpp
  - Graph/maxflow.hpp
  - Utility/fastio.hpp
  isVerificationFile: true
  path: Verify/LC_min_cost_b_flow.test.cpp
  requiredBy: []
  timestamp: '2026-12-24 04:08:58+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: Verify/LC_min_cost_b_flow.test.cpp
layout: document
redirect_from:
- /verify/Verify/LC_min_cost_b_flow.test.cpp
- /verify/Verify/LC_min_cost_b_flow.test.cpp.html
title: Verify/LC_min_cost_b_flow.test.cpp
---
