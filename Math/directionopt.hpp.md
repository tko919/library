---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    document_title: Fast IO
    links:
    - https://tko919.github.io/library/
  bundledCode: "#line 2 \"Math/directionopt.hpp\"\n\n#line 1 \"sol.cpp\"\n// Source:\
    \ https://tko919.github.io/library/\n#line 1 \"library/Template/template.hpp\"\
    \n#include <bits/stdc++.h>\nusing namespace std;\n\n#define rep(i, a, b) for (int\
    \ i = (int)(a); i < (int)(b); i++)\n#define rrep(i, a, b) for (int i = (int)(b)\
    \ - 1; i >= (int)(a); i--)\n#define ALL(v) (v).begin(), (v).end()\n#define UNIQUE(v)\
    \ sort(ALL(v)), (v).erase(unique(ALL(v)), (v).end())\n#define SZ(v) (int)v.size()\n\
    #define MIN(v) *min_element(ALL(v))\n#define MAX(v) *max_element(ALL(v))\n#define\
    \ LB(v, x) int(lower_bound(ALL(v), (x)) - (v).begin())\n#define UB(v, x) int(upper_bound(ALL(v),\
    \ (x)) - (v).begin())\n\nusing uint = unsigned int;\nusing ll = long long int;\n\
    using ull = unsigned long long;\nusing ld = long double;\nusing i128 = __int128_t;\n\
    using u128 = __uint128_t;\nconst int inf = 0x3fffffff;\nconst ll INF = 0x1fffffffffffffff;\n\
    \ntemplate <typename T, typename S = T> S SUM(const vector<T> &a) {\n    return\
    \ accumulate(ALL(a), S(0));\n}\ntemplate <typename S, typename T = S> S POW(S\
    \ a, T b) {\n    S ret = 1, base = a;\n    for (;;) {\n        if (b & 1)\n  \
    \          ret *= base;\n        b >>= 1;\n        if (b == 0)\n            break;\n\
    \        base *= base;\n    }\n    return ret;\n}\ntemplate <typename T> inline\
    \ bool chmax(T &a, T b) {\n    if (a < b) {\n        a = b;\n        return 1;\n\
    \    }\n    return 0;\n}\ntemplate <typename T> inline bool chmin(T &a, T b) {\n\
    \    if (a > b) {\n        a = b;\n        return 1;\n    }\n    return 0;\n}\n\
    template <typename T, typename U> T ceil(T x, U y) {\n    assert(y != 0);\n  \
    \  if (y < 0)\n        x = -x, y = -y;\n    return (x > 0 ? (x + y - 1) / y :\
    \ x / y);\n}\ntemplate <typename T, typename U> T floor(T x, U y) {\n    assert(y\
    \ != 0);\n    if (y < 0)\n        x = -x, y = -y;\n    return (x > 0 ? x / y :\
    \ (x - y + 1) / y);\n}\ntemplate <typename T> int popcnt(T x) {\n    return __builtin_popcountll(x);\n\
    }\ntemplate <typename T> int topbit(T x) {\n    return (x == 0 ? -1 : 63 - __builtin_clzll(x));\n\
    }\ntemplate <typename T> int lowbit(T x) {\n    return (x == 0 ? -1 : __builtin_ctzll(x));\n\
    }\n\ntemplate <class T, class U>\nostream &operator<<(ostream &os, const pair<T,\
    \ U> &p) {\n    os << \"P(\" << p.first << \", \" << p.second << \")\";\n    return\
    \ os;\n}\ntemplate <typename T> ostream &operator<<(ostream &os, const vector<T>\
    \ &vec) {\n    os << \"{\";\n    for (int i = 0; i < vec.size(); i++) {\n    \
    \    os << vec[i] << (i + 1 == vec.size() ? \"\" : \", \");\n    }\n    os <<\
    \ \"}\";\n    return os;\n}\ntemplate <typename T, typename U>\nostream &operator<<(ostream\
    \ &os, const map<T, U> &map_var) {\n    os << \"{\";\n    for (auto itr = map_var.begin();\
    \ itr != map_var.end(); itr++) {\n        os << \"(\" << itr->first << \", \"\
    \ << itr->second << \")\";\n        itr++;\n        if (itr != map_var.end())\n\
    \            os << \", \";\n        itr--;\n    }\n    os << \"}\";\n    return\
    \ os;\n}\ntemplate <typename T> ostream &operator<<(ostream &os, const set<T>\
    \ &set_var) {\n    os << \"{\";\n    for (auto itr = set_var.begin(); itr != set_var.end();\
    \ itr++) {\n        os << *itr;\n        ++itr;\n        if (itr != set_var.end())\n\
    \            os << \", \";\n        itr--;\n    }\n    os << \"}\";\n    return\
    \ os;\n}\n#ifdef LOCAL\n#define debug 1\n#define show(...) _show(0, #__VA_ARGS__,\
    \ __VA_ARGS__)\n#else\n#define debug 0\n#define show(...) true\n#endif\ntemplate\
    \ <typename T> void _show(int i, T name) {\n    cerr << '\\n';\n}\ntemplate <typename\
    \ T1, typename T2, typename... T3>\nvoid _show(int i, const T1 &a, const T2 &b,\
    \ const T3 &...c) {\n    for (; a[i] != ',' && a[i] != '\\0'; i++)\n        cerr\
    \ << a[i];\n    cerr << \":\" << b << \" \";\n    _show(i + 1, a, c...);\n}\n\
    #line 2 \"library/Utility/fastio.hpp\"\n#include <unistd.h>\nnamespace fastio\
    \ {\nstatic constexpr uint32_t SZ = 1 << 17;\nchar ibuf[SZ];\nchar obuf[SZ];\n\
    char out[100];\n// pointer of ibuf, obuf\n\nuint32_t pil = 0, pir = 0, por = 0;\n\
    \nstruct Pre {\n    char num[10000][4];\n    constexpr Pre() : num() {\n     \
    \   for (int i = 0; i < 10000; i++) {\n            int n = i;\n            for\
    \ (int j = 3; j >= 0; j--) {\n                num[i][j] = n % 10 | '0';\n    \
    \            n /= 10;\n            }\n        }\n    }\n} constexpr pre;\n\ninline\
    \ void load() {\n    memmove(ibuf, ibuf + pil, pir - pil);\n    pir = pir - pil\
    \ + fread(ibuf + pir - pil, 1, SZ - pir + pil, stdin);\n    pil = 0;\n    if (pir\
    \ < SZ)\n        ibuf[pir++] = '\\n';\n}\n\ninline void flush() {\n    fwrite(obuf,\
    \ 1, por, stdout);\n    por = 0;\n}\n\nvoid rd(char &c) {\n    do {\n        if\
    \ (pil + 1 > pir)\n            load();\n        c = ibuf[pil++];\n    } while\
    \ (isspace(c));\n}\n\nvoid rd(string &x) {\n    x.clear();\n    char c;\n    do\
    \ {\n        if (pil + 1 > pir)\n            load();\n        c = ibuf[pil++];\n\
    \    } while (isspace(c));\n    do {\n        x += c;\n        if (pil == pir)\n\
    \            load();\n        c = ibuf[pil++];\n    } while (!isspace(c));\n}\n\
    \ntemplate <typename T> void rd_real(T &x) {\n    string s;\n    rd(s);\n    x\
    \ = stod(s);\n}\n\ntemplate <typename T> void rd_integer(T &x) {\n    if (pil\
    \ + 100 > pir)\n        load();\n    char c;\n    do\n        c = ibuf[pil++];\n\
    \    while (c < '-');\n    bool minus = 0;\n    if constexpr (is_signed<T>::value\
    \ || is_same_v<T, i128>) {\n        if (c == '-') {\n            minus = 1, c\
    \ = ibuf[pil++];\n        }\n    }\n    x = 0;\n    while ('0' <= c) {\n     \
    \   x = x * 10 + (c & 15), c = ibuf[pil++];\n    }\n    if constexpr (is_signed<T>::value\
    \ || is_same_v<T, i128>) {\n        if (minus)\n            x = -x;\n    }\n}\n\
    \nvoid rd(int &x) {\n    rd_integer(x);\n}\nvoid rd(ll &x) {\n    rd_integer(x);\n\
    }\nvoid rd(i128 &x) {\n    rd_integer(x);\n}\nvoid rd(uint &x) {\n    rd_integer(x);\n\
    }\nvoid rd(ull &x) {\n    rd_integer(x);\n}\nvoid rd(u128 &x) {\n    rd_integer(x);\n\
    }\nvoid rd(double &x) {\n    rd_real(x);\n}\nvoid rd(long double &x) {\n    rd_real(x);\n\
    }\n\ntemplate <class T, class U> void rd(pair<T, U> &p) {\n    return rd(p.first),\
    \ rd(p.second);\n}\ntemplate <size_t N = 0, typename T> void rd_tuple(T &t) {\n\
    \    if constexpr (N < std::tuple_size<T>::value) {\n        auto &x = std::get<N>(t);\n\
    \        rd(x);\n        rd_tuple<N + 1>(t);\n    }\n}\ntemplate <class... T>\
    \ void rd(tuple<T...> &tpl) {\n    rd_tuple(tpl);\n}\n\ntemplate <size_t N = 0,\
    \ typename T> void rd(array<T, N> &x) {\n    for (auto &d : x)\n        rd(d);\n\
    }\ntemplate <class T> void rd(vector<T> &x) {\n    for (auto &d : x)\n       \
    \ rd(d);\n}\n\nvoid read() {}\ntemplate <class H, class... T> void read(H &h,\
    \ T &...t) {\n    rd(h), read(t...);\n}\n\nvoid wt(const char c) {\n    if (por\
    \ == SZ)\n        flush();\n    obuf[por++] = c;\n}\nvoid wt(const string s) {\n\
    \    for (char c : s)\n        wt(c);\n}\nvoid wt(const char *s) {\n    size_t\
    \ len = strlen(s);\n    for (size_t i = 0; i < len; i++)\n        wt(s[i]);\n\
    }\n\ntemplate <typename T> void wt_integer(T x) {\n    if (por > SZ - 100)\n \
    \       flush();\n    if (x < 0) {\n        obuf[por++] = '-', x = -x;\n    }\n\
    \    int outi;\n    for (outi = 96; x >= 10000; outi -= 4) {\n        memcpy(out\
    \ + outi, pre.num[x % 10000], 4);\n        x /= 10000;\n    }\n    if (x >= 1000)\
    \ {\n        memcpy(obuf + por, pre.num[x], 4);\n        por += 4;\n    } else\
    \ if (x >= 100) {\n        memcpy(obuf + por, pre.num[x] + 1, 3);\n        por\
    \ += 3;\n    } else if (x >= 10) {\n        int q = (x * 103) >> 10;\n       \
    \ obuf[por] = q | '0';\n        obuf[por + 1] = (x - q * 10) | '0';\n        por\
    \ += 2;\n    } else\n        obuf[por++] = x | '0';\n    memcpy(obuf + por, out\
    \ + outi + 4, 96 - outi);\n    por += 96 - outi;\n}\n\ntemplate <typename T> void\
    \ wt_real(T x) {\n    ostringstream oss;\n    oss << fixed << setprecision(15)\
    \ << double(x);\n    string s = oss.str();\n    wt(s);\n}\n\nvoid wt(int x) {\n\
    \    wt_integer(x);\n}\nvoid wt(ll x) {\n    wt_integer(x);\n}\nvoid wt(i128 x)\
    \ {\n    wt_integer(x);\n}\nvoid wt(uint x) {\n    wt_integer(x);\n}\nvoid wt(ull\
    \ x) {\n    wt_integer(x);\n}\nvoid wt(u128 x) {\n    wt_integer(x);\n}\nvoid\
    \ wt(double x) {\n    wt_real(x);\n}\nvoid wt(long double x) {\n    wt_real(x);\n\
    }\n\ntemplate <class T, class U> void wt(const pair<T, U> val) {\n    wt(val.first);\n\
    \    wt(' ');\n    wt(val.second);\n}\ntemplate <size_t N = 0, typename T> void\
    \ wt_tuple(const T t) {\n    if constexpr (N < std::tuple_size<T>::value) {\n\
    \        if constexpr (N > 0) {\n            wt(' ');\n        }\n        const\
    \ auto x = std::get<N>(t);\n        wt(x);\n        wt_tuple<N + 1>(t);\n    }\n\
    }\ntemplate <class... T> void wt(tuple<T...> tpl) {\n    wt_tuple(tpl);\n}\ntemplate\
    \ <class T, size_t S> void wt(const array<T, S> val) {\n    auto n = val.size();\n\
    \    for (size_t i = 0; i < n; i++) {\n        if (i)\n            wt(' ');\n\
    \        wt(val[i]);\n    }\n}\ntemplate <class T> void wt(const vector<T> val)\
    \ {\n    auto n = val.size();\n    for (size_t i = 0; i < n; i++) {\n        if\
    \ (i)\n            wt(' ');\n        wt(val[i]);\n    }\n}\n\nvoid print() {\n\
    \    wt('\\n');\n}\ntemplate <class Head, class... Tail> void print(Head &&head,\
    \ Tail &&...tail) {\n    wt(head);\n    if (sizeof...(Tail))\n        wt(' ');\n\
    \    print(forward<Tail>(tail)...);\n}\nvoid __attribute__((destructor)) _d()\
    \ {\n    flush();\n}\n} // namespace fastio\n\nusing fastio::flush;\nusing fastio::print;\n\
    using fastio::read;\n\ninline void first(bool i = true) {\n    print(i ? \"first\"\
    \ : \"second\");\n}\ninline void Alice(bool i = true) {\n    print(i ? \"Alice\"\
    \ : \"Bob\");\n}\ninline void Takahashi(bool i = true) {\n    print(i ? \"Takahashi\"\
    \ : \"Aoki\");\n}\ninline void yes(bool i = true) {\n    print(i ? \"yes\" : \"\
    no\");\n}\ninline void Yes(bool i = true) {\n    print(i ? \"Yes\" : \"No\");\n\
    }\ninline void No() {\n    print(\"No\");\n}\ninline void YES(bool i = true) {\n\
    \    print(i ? \"YES\" : \"NO\");\n}\ninline void NO() {\n    print(\"NO\");\n\
    }\ninline void Yay(bool i = true) {\n    print(i ? \"Yay!\" : \":(\");\n}\ninline\
    \ void Possible(bool i = true) {\n    print(i ? \"Possible\" : \"Impossible\"\
    );\n}\ninline void POSSIBLE(bool i = true) {\n    print(i ? \"POSSIBLE\" : \"\
    IMPOSSIBLE\");\n}\n\n/**\n * @brief Fast IO\n */\n#line 2 \"library/Utility/random.hpp\"\
    \n\nnamespace Random {\nmt19937_64 randgen(chrono::steady_clock::now().time_since_epoch().count());\n\
    using u64 = unsigned long long;\nu64 get() {\n    return randgen();\n}\ntemplate\
    \ <typename T> T get(T L) { // [0,L]\n    return get() % (L + 1);\n}\ntemplate\
    \ <typename T> T get(T L, T R) { // [L,R]\n    return get(R - L) + L;\n}\ndouble\
    \ uniform() {\n    return double(get(1000000000)) / 1000000000;\n}\nstring str(int\
    \ n) {\n    string ret;\n    rep(i, 0, n) ret += get('a', 'z');\n    return ret;\n\
    }\ntemplate <typename Iter> void shuffle(Iter first, Iter last) {\n    if (first\
    \ == last)\n        return;\n    int len = 1;\n    for (auto it = first + 1; it\
    \ != last; it++) {\n        len++;\n        int j = get(0, len - 1);\n       \
    \ if (j != len - 1)\n            iter_swap(it, first + j);\n    }\n}\ntemplate\
    \ <typename T> vector<T> select(int n, T L, T R) { // [L,R]\n    if (n * 2 >=\
    \ R - L + 1) {\n        vector<T> ret(R - L + 1);\n        iota(ALL(ret), L);\n\
    \        shuffle(ALL(ret));\n        ret.resize(n);\n        return ret;\n   \
    \ } else {\n        unordered_set<T> used;\n        vector<T> ret;\n        while\
    \ (SZ(used) < n) {\n            T x = get(L, R);\n            if (!used.count(x))\
    \ {\n                used.insert(x);\n                ret.push_back(x);\n    \
    \        }\n        }\n        return ret;\n    }\n}\n\nvoid relabel(int n, vector<pair<int,\
    \ int>> &es) {\n    shuffle(ALL(es));\n    vector<int> ord(n);\n    iota(ALL(ord),\
    \ 0);\n    shuffle(ALL(ord));\n    for (auto &[u, v] : es)\n        u = ord[u],\
    \ v = ord[v];\n}\ntemplate <bool directed, bool multi, bool self>\nvector<pair<int,\
    \ int>> genGraph(int n, int m) {\n    vector<pair<int, int>> cand, es;\n    rep(u,\
    \ 0, n) rep(v, 0, n) {\n        if (!self and u == v)\n            continue;\n\
    \        if (!directed and u > v)\n            continue;\n        cand.push_back({u,\
    \ v});\n    }\n    if (m == -1)\n        m = get(SZ(cand));\n    // chmin(m, SZ(cand));\n\
    \    vector<int> ord;\n    if (multi)\n        rep(_, 0, m) ord.push_back(get(SZ(cand)\
    \ - 1));\n    else {\n        ord = select(m, 0, SZ(cand) - 1);\n    }\n    for\
    \ (auto &i : ord)\n        es.push_back(cand[i]);\n    relabel(n, es);\n    return\
    \ es;\n}\nvector<pair<int, int>> genTree(int n) {\n    vector<pair<int, int>>\
    \ es;\n    rep(i, 1, n) es.push_back({get(i - 1), i});\n    relabel(n, es);\n\
    \    return es;\n}\n}; // namespace Random\n\n/**\n * @brief Random\n */\n#line\
    \ 5 \"sol.cpp\"\n\n// min sum_i c_ia_i s.t. sum_i a_iv_i=(x,y), 0<=a_i<=L_i\n\
    ll solve_8dir(ll x, ll y, const vector<ll> &cost, const vector<ll> &lim) {\n \
    \   const int dx[] = {1, 1, 0, -1, -1, -1, 0, 1};\n    const int dy[] = {0, 1,\
    \ 1, 1, 0, -1, -1, -1};\n    ll ans = INF;\n    for (int i = 0; i < 8; ++i) {\n\
    \        for (int j = i + 1; j < 8; ++j) {\n            int D = dx[i] * dy[j]\
    \ - dy[i] * dx[j];\n            if (D == 0)\n                continue;\n     \
    \       auto dfs = [&](auto &&self, int k, ll X, ll Y, ll C) -> void {\n     \
    \           if (k == 8) {\n                    ll A = X * dy[j] - Y * dx[j];\n\
    \                    ll B = dx[i] * Y - dy[i] * X;\n                    if (A\
    \ % D || B % D)\n                        return;\n                    A /= D;\n\
    \                    B /= D;\n                    if (A < 0 || A > lim[i])\n \
    \                       return;\n                    if (B < 0 || B > lim[j])\n\
    \                        return;\n\n                    ans = min(ans, C + A *\
    \ cost[i] + B * cost[j]);\n                    return;\n                }\n  \
    \              if (k == i || k == j) {\n                    self(self, k + 1,\
    \ X, Y, C);\n                    return;\n                }\n                for\
    \ (ll t : {0LL, 1LL, lim[k] - 1, lim[k]}) {\n                    if (t < 0 ||\
    \ t > lim[k])\n                        continue;\n\n                    self(self,\
    \ k + 1, X - t * dx[k], Y - t * dy[k],\n                         C + t * cost[k]);\n\
    \                }\n            };\n            dfs(dfs, 0, x, y, 0);\n      \
    \  }\n    }\n    return ans == INF ? -1 : ans;\n}\n\nint main() {\n    string\
    \ s;\n    ll K, W;\n    read(s, K, W);\n\n    vector<ll> L(K + 1);\n    L[0] =\
    \ 1;\n    rep(i, 0, K) {\n        for (auto &c : s) {\n            if (c == 'F')\
    \ {\n                L[i + 1] += L[i];\n                chmin(L[i + 1], INF);\n\
    \            } else\n                L[i + 1]++;\n        }\n    }\n\n    map<pair<int,\
    \ ll>, pair<vector<ll>, int>> memo;\n    auto rec = [&](auto &rec, int lev, ll\
    \ k) -> pair<vector<ll>, int> {\n        vector<ll> cnt(6);\n        if (lev ==\
    \ 0) {\n            cnt[0] = 1;\n            return {cnt, 0};\n        }\n   \
    \     if (memo.count({lev, k}))\n            return memo[{lev, k}];\n        ll\
    \ rem = k;\n        show(lev, k);\n        int off = 0;\n        for (auto &c\
    \ : s) {\n            if (k == 0)\n                break;\n            if (c ==\
    \ 'F') {\n                ll sub = min(k, L[lev - 1]);\n                k -= sub;\n\
    \                auto [add, rot] = rec(rec, lev - 1, sub);\n                rep(i,\
    \ 0, 6) cnt[(i + off) % 6] += add[i];\n                off = (off + rot) % 6;\n\
    \            } else if (c == 'L') {\n                off = (off + 1) % 6;\n  \
    \              k--;\n            } else {\n                off = (off + 5) % 6;\n\
    \                k--;\n            }\n        }\n        return memo[{lev, rem}]\
    \ = {cnt, off};\n    };\n    auto [c, _] = rec(rec, K, W);\n\n    vector<ll> cost\
    \ = {1, 0, 1, 1, 1, 0, 1, 1};\n    vector<ll> limit = {c[0], 0, c[1], c[2], c[3],\
    \ 0, c[4], c[5]};\n    ll x = c[0] - c[2] - c[3] + c[5], y = c[1] + c[2] - c[4]\
    \ - c[5];\n    print(solve_8dir(x, y, cost, limit));\n    return 0;\n}\n\n/**\n\
    \ * @brief Solve 8 direction optimization\n */\n"
  code: "#pragma once\n\n#line 1 \"sol.cpp\"\n// Source: https://tko919.github.io/library/\n\
    #line 1 \"library/Template/template.hpp\"\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#define rep(i, a, b) for (int i = (int)(a); i < (int)(b); i++)\n#define\
    \ rrep(i, a, b) for (int i = (int)(b) - 1; i >= (int)(a); i--)\n#define ALL(v)\
    \ (v).begin(), (v).end()\n#define UNIQUE(v) sort(ALL(v)), (v).erase(unique(ALL(v)),\
    \ (v).end())\n#define SZ(v) (int)v.size()\n#define MIN(v) *min_element(ALL(v))\n\
    #define MAX(v) *max_element(ALL(v))\n#define LB(v, x) int(lower_bound(ALL(v),\
    \ (x)) - (v).begin())\n#define UB(v, x) int(upper_bound(ALL(v), (x)) - (v).begin())\n\
    \nusing uint = unsigned int;\nusing ll = long long int;\nusing ull = unsigned\
    \ long long;\nusing ld = long double;\nusing i128 = __int128_t;\nusing u128 =\
    \ __uint128_t;\nconst int inf = 0x3fffffff;\nconst ll INF = 0x1fffffffffffffff;\n\
    \ntemplate <typename T, typename S = T> S SUM(const vector<T> &a) {\n    return\
    \ accumulate(ALL(a), S(0));\n}\ntemplate <typename S, typename T = S> S POW(S\
    \ a, T b) {\n    S ret = 1, base = a;\n    for (;;) {\n        if (b & 1)\n  \
    \          ret *= base;\n        b >>= 1;\n        if (b == 0)\n            break;\n\
    \        base *= base;\n    }\n    return ret;\n}\ntemplate <typename T> inline\
    \ bool chmax(T &a, T b) {\n    if (a < b) {\n        a = b;\n        return 1;\n\
    \    }\n    return 0;\n}\ntemplate <typename T> inline bool chmin(T &a, T b) {\n\
    \    if (a > b) {\n        a = b;\n        return 1;\n    }\n    return 0;\n}\n\
    template <typename T, typename U> T ceil(T x, U y) {\n    assert(y != 0);\n  \
    \  if (y < 0)\n        x = -x, y = -y;\n    return (x > 0 ? (x + y - 1) / y :\
    \ x / y);\n}\ntemplate <typename T, typename U> T floor(T x, U y) {\n    assert(y\
    \ != 0);\n    if (y < 0)\n        x = -x, y = -y;\n    return (x > 0 ? x / y :\
    \ (x - y + 1) / y);\n}\ntemplate <typename T> int popcnt(T x) {\n    return __builtin_popcountll(x);\n\
    }\ntemplate <typename T> int topbit(T x) {\n    return (x == 0 ? -1 : 63 - __builtin_clzll(x));\n\
    }\ntemplate <typename T> int lowbit(T x) {\n    return (x == 0 ? -1 : __builtin_ctzll(x));\n\
    }\n\ntemplate <class T, class U>\nostream &operator<<(ostream &os, const pair<T,\
    \ U> &p) {\n    os << \"P(\" << p.first << \", \" << p.second << \")\";\n    return\
    \ os;\n}\ntemplate <typename T> ostream &operator<<(ostream &os, const vector<T>\
    \ &vec) {\n    os << \"{\";\n    for (int i = 0; i < vec.size(); i++) {\n    \
    \    os << vec[i] << (i + 1 == vec.size() ? \"\" : \", \");\n    }\n    os <<\
    \ \"}\";\n    return os;\n}\ntemplate <typename T, typename U>\nostream &operator<<(ostream\
    \ &os, const map<T, U> &map_var) {\n    os << \"{\";\n    for (auto itr = map_var.begin();\
    \ itr != map_var.end(); itr++) {\n        os << \"(\" << itr->first << \", \"\
    \ << itr->second << \")\";\n        itr++;\n        if (itr != map_var.end())\n\
    \            os << \", \";\n        itr--;\n    }\n    os << \"}\";\n    return\
    \ os;\n}\ntemplate <typename T> ostream &operator<<(ostream &os, const set<T>\
    \ &set_var) {\n    os << \"{\";\n    for (auto itr = set_var.begin(); itr != set_var.end();\
    \ itr++) {\n        os << *itr;\n        ++itr;\n        if (itr != set_var.end())\n\
    \            os << \", \";\n        itr--;\n    }\n    os << \"}\";\n    return\
    \ os;\n}\n#ifdef LOCAL\n#define debug 1\n#define show(...) _show(0, #__VA_ARGS__,\
    \ __VA_ARGS__)\n#else\n#define debug 0\n#define show(...) true\n#endif\ntemplate\
    \ <typename T> void _show(int i, T name) {\n    cerr << '\\n';\n}\ntemplate <typename\
    \ T1, typename T2, typename... T3>\nvoid _show(int i, const T1 &a, const T2 &b,\
    \ const T3 &...c) {\n    for (; a[i] != ',' && a[i] != '\\0'; i++)\n        cerr\
    \ << a[i];\n    cerr << \":\" << b << \" \";\n    _show(i + 1, a, c...);\n}\n\
    #line 2 \"library/Utility/fastio.hpp\"\n#include <unistd.h>\nnamespace fastio\
    \ {\nstatic constexpr uint32_t SZ = 1 << 17;\nchar ibuf[SZ];\nchar obuf[SZ];\n\
    char out[100];\n// pointer of ibuf, obuf\n\nuint32_t pil = 0, pir = 0, por = 0;\n\
    \nstruct Pre {\n    char num[10000][4];\n    constexpr Pre() : num() {\n     \
    \   for (int i = 0; i < 10000; i++) {\n            int n = i;\n            for\
    \ (int j = 3; j >= 0; j--) {\n                num[i][j] = n % 10 | '0';\n    \
    \            n /= 10;\n            }\n        }\n    }\n} constexpr pre;\n\ninline\
    \ void load() {\n    memmove(ibuf, ibuf + pil, pir - pil);\n    pir = pir - pil\
    \ + fread(ibuf + pir - pil, 1, SZ - pir + pil, stdin);\n    pil = 0;\n    if (pir\
    \ < SZ)\n        ibuf[pir++] = '\\n';\n}\n\ninline void flush() {\n    fwrite(obuf,\
    \ 1, por, stdout);\n    por = 0;\n}\n\nvoid rd(char &c) {\n    do {\n        if\
    \ (pil + 1 > pir)\n            load();\n        c = ibuf[pil++];\n    } while\
    \ (isspace(c));\n}\n\nvoid rd(string &x) {\n    x.clear();\n    char c;\n    do\
    \ {\n        if (pil + 1 > pir)\n            load();\n        c = ibuf[pil++];\n\
    \    } while (isspace(c));\n    do {\n        x += c;\n        if (pil == pir)\n\
    \            load();\n        c = ibuf[pil++];\n    } while (!isspace(c));\n}\n\
    \ntemplate <typename T> void rd_real(T &x) {\n    string s;\n    rd(s);\n    x\
    \ = stod(s);\n}\n\ntemplate <typename T> void rd_integer(T &x) {\n    if (pil\
    \ + 100 > pir)\n        load();\n    char c;\n    do\n        c = ibuf[pil++];\n\
    \    while (c < '-');\n    bool minus = 0;\n    if constexpr (is_signed<T>::value\
    \ || is_same_v<T, i128>) {\n        if (c == '-') {\n            minus = 1, c\
    \ = ibuf[pil++];\n        }\n    }\n    x = 0;\n    while ('0' <= c) {\n     \
    \   x = x * 10 + (c & 15), c = ibuf[pil++];\n    }\n    if constexpr (is_signed<T>::value\
    \ || is_same_v<T, i128>) {\n        if (minus)\n            x = -x;\n    }\n}\n\
    \nvoid rd(int &x) {\n    rd_integer(x);\n}\nvoid rd(ll &x) {\n    rd_integer(x);\n\
    }\nvoid rd(i128 &x) {\n    rd_integer(x);\n}\nvoid rd(uint &x) {\n    rd_integer(x);\n\
    }\nvoid rd(ull &x) {\n    rd_integer(x);\n}\nvoid rd(u128 &x) {\n    rd_integer(x);\n\
    }\nvoid rd(double &x) {\n    rd_real(x);\n}\nvoid rd(long double &x) {\n    rd_real(x);\n\
    }\n\ntemplate <class T, class U> void rd(pair<T, U> &p) {\n    return rd(p.first),\
    \ rd(p.second);\n}\ntemplate <size_t N = 0, typename T> void rd_tuple(T &t) {\n\
    \    if constexpr (N < std::tuple_size<T>::value) {\n        auto &x = std::get<N>(t);\n\
    \        rd(x);\n        rd_tuple<N + 1>(t);\n    }\n}\ntemplate <class... T>\
    \ void rd(tuple<T...> &tpl) {\n    rd_tuple(tpl);\n}\n\ntemplate <size_t N = 0,\
    \ typename T> void rd(array<T, N> &x) {\n    for (auto &d : x)\n        rd(d);\n\
    }\ntemplate <class T> void rd(vector<T> &x) {\n    for (auto &d : x)\n       \
    \ rd(d);\n}\n\nvoid read() {}\ntemplate <class H, class... T> void read(H &h,\
    \ T &...t) {\n    rd(h), read(t...);\n}\n\nvoid wt(const char c) {\n    if (por\
    \ == SZ)\n        flush();\n    obuf[por++] = c;\n}\nvoid wt(const string s) {\n\
    \    for (char c : s)\n        wt(c);\n}\nvoid wt(const char *s) {\n    size_t\
    \ len = strlen(s);\n    for (size_t i = 0; i < len; i++)\n        wt(s[i]);\n\
    }\n\ntemplate <typename T> void wt_integer(T x) {\n    if (por > SZ - 100)\n \
    \       flush();\n    if (x < 0) {\n        obuf[por++] = '-', x = -x;\n    }\n\
    \    int outi;\n    for (outi = 96; x >= 10000; outi -= 4) {\n        memcpy(out\
    \ + outi, pre.num[x % 10000], 4);\n        x /= 10000;\n    }\n    if (x >= 1000)\
    \ {\n        memcpy(obuf + por, pre.num[x], 4);\n        por += 4;\n    } else\
    \ if (x >= 100) {\n        memcpy(obuf + por, pre.num[x] + 1, 3);\n        por\
    \ += 3;\n    } else if (x >= 10) {\n        int q = (x * 103) >> 10;\n       \
    \ obuf[por] = q | '0';\n        obuf[por + 1] = (x - q * 10) | '0';\n        por\
    \ += 2;\n    } else\n        obuf[por++] = x | '0';\n    memcpy(obuf + por, out\
    \ + outi + 4, 96 - outi);\n    por += 96 - outi;\n}\n\ntemplate <typename T> void\
    \ wt_real(T x) {\n    ostringstream oss;\n    oss << fixed << setprecision(15)\
    \ << double(x);\n    string s = oss.str();\n    wt(s);\n}\n\nvoid wt(int x) {\n\
    \    wt_integer(x);\n}\nvoid wt(ll x) {\n    wt_integer(x);\n}\nvoid wt(i128 x)\
    \ {\n    wt_integer(x);\n}\nvoid wt(uint x) {\n    wt_integer(x);\n}\nvoid wt(ull\
    \ x) {\n    wt_integer(x);\n}\nvoid wt(u128 x) {\n    wt_integer(x);\n}\nvoid\
    \ wt(double x) {\n    wt_real(x);\n}\nvoid wt(long double x) {\n    wt_real(x);\n\
    }\n\ntemplate <class T, class U> void wt(const pair<T, U> val) {\n    wt(val.first);\n\
    \    wt(' ');\n    wt(val.second);\n}\ntemplate <size_t N = 0, typename T> void\
    \ wt_tuple(const T t) {\n    if constexpr (N < std::tuple_size<T>::value) {\n\
    \        if constexpr (N > 0) {\n            wt(' ');\n        }\n        const\
    \ auto x = std::get<N>(t);\n        wt(x);\n        wt_tuple<N + 1>(t);\n    }\n\
    }\ntemplate <class... T> void wt(tuple<T...> tpl) {\n    wt_tuple(tpl);\n}\ntemplate\
    \ <class T, size_t S> void wt(const array<T, S> val) {\n    auto n = val.size();\n\
    \    for (size_t i = 0; i < n; i++) {\n        if (i)\n            wt(' ');\n\
    \        wt(val[i]);\n    }\n}\ntemplate <class T> void wt(const vector<T> val)\
    \ {\n    auto n = val.size();\n    for (size_t i = 0; i < n; i++) {\n        if\
    \ (i)\n            wt(' ');\n        wt(val[i]);\n    }\n}\n\nvoid print() {\n\
    \    wt('\\n');\n}\ntemplate <class Head, class... Tail> void print(Head &&head,\
    \ Tail &&...tail) {\n    wt(head);\n    if (sizeof...(Tail))\n        wt(' ');\n\
    \    print(forward<Tail>(tail)...);\n}\nvoid __attribute__((destructor)) _d()\
    \ {\n    flush();\n}\n} // namespace fastio\n\nusing fastio::flush;\nusing fastio::print;\n\
    using fastio::read;\n\ninline void first(bool i = true) {\n    print(i ? \"first\"\
    \ : \"second\");\n}\ninline void Alice(bool i = true) {\n    print(i ? \"Alice\"\
    \ : \"Bob\");\n}\ninline void Takahashi(bool i = true) {\n    print(i ? \"Takahashi\"\
    \ : \"Aoki\");\n}\ninline void yes(bool i = true) {\n    print(i ? \"yes\" : \"\
    no\");\n}\ninline void Yes(bool i = true) {\n    print(i ? \"Yes\" : \"No\");\n\
    }\ninline void No() {\n    print(\"No\");\n}\ninline void YES(bool i = true) {\n\
    \    print(i ? \"YES\" : \"NO\");\n}\ninline void NO() {\n    print(\"NO\");\n\
    }\ninline void Yay(bool i = true) {\n    print(i ? \"Yay!\" : \":(\");\n}\ninline\
    \ void Possible(bool i = true) {\n    print(i ? \"Possible\" : \"Impossible\"\
    );\n}\ninline void POSSIBLE(bool i = true) {\n    print(i ? \"POSSIBLE\" : \"\
    IMPOSSIBLE\");\n}\n\n/**\n * @brief Fast IO\n */\n#line 2 \"library/Utility/random.hpp\"\
    \n\nnamespace Random {\nmt19937_64 randgen(chrono::steady_clock::now().time_since_epoch().count());\n\
    using u64 = unsigned long long;\nu64 get() {\n    return randgen();\n}\ntemplate\
    \ <typename T> T get(T L) { // [0,L]\n    return get() % (L + 1);\n}\ntemplate\
    \ <typename T> T get(T L, T R) { // [L,R]\n    return get(R - L) + L;\n}\ndouble\
    \ uniform() {\n    return double(get(1000000000)) / 1000000000;\n}\nstring str(int\
    \ n) {\n    string ret;\n    rep(i, 0, n) ret += get('a', 'z');\n    return ret;\n\
    }\ntemplate <typename Iter> void shuffle(Iter first, Iter last) {\n    if (first\
    \ == last)\n        return;\n    int len = 1;\n    for (auto it = first + 1; it\
    \ != last; it++) {\n        len++;\n        int j = get(0, len - 1);\n       \
    \ if (j != len - 1)\n            iter_swap(it, first + j);\n    }\n}\ntemplate\
    \ <typename T> vector<T> select(int n, T L, T R) { // [L,R]\n    if (n * 2 >=\
    \ R - L + 1) {\n        vector<T> ret(R - L + 1);\n        iota(ALL(ret), L);\n\
    \        shuffle(ALL(ret));\n        ret.resize(n);\n        return ret;\n   \
    \ } else {\n        unordered_set<T> used;\n        vector<T> ret;\n        while\
    \ (SZ(used) < n) {\n            T x = get(L, R);\n            if (!used.count(x))\
    \ {\n                used.insert(x);\n                ret.push_back(x);\n    \
    \        }\n        }\n        return ret;\n    }\n}\n\nvoid relabel(int n, vector<pair<int,\
    \ int>> &es) {\n    shuffle(ALL(es));\n    vector<int> ord(n);\n    iota(ALL(ord),\
    \ 0);\n    shuffle(ALL(ord));\n    for (auto &[u, v] : es)\n        u = ord[u],\
    \ v = ord[v];\n}\ntemplate <bool directed, bool multi, bool self>\nvector<pair<int,\
    \ int>> genGraph(int n, int m) {\n    vector<pair<int, int>> cand, es;\n    rep(u,\
    \ 0, n) rep(v, 0, n) {\n        if (!self and u == v)\n            continue;\n\
    \        if (!directed and u > v)\n            continue;\n        cand.push_back({u,\
    \ v});\n    }\n    if (m == -1)\n        m = get(SZ(cand));\n    // chmin(m, SZ(cand));\n\
    \    vector<int> ord;\n    if (multi)\n        rep(_, 0, m) ord.push_back(get(SZ(cand)\
    \ - 1));\n    else {\n        ord = select(m, 0, SZ(cand) - 1);\n    }\n    for\
    \ (auto &i : ord)\n        es.push_back(cand[i]);\n    relabel(n, es);\n    return\
    \ es;\n}\nvector<pair<int, int>> genTree(int n) {\n    vector<pair<int, int>>\
    \ es;\n    rep(i, 1, n) es.push_back({get(i - 1), i});\n    relabel(n, es);\n\
    \    return es;\n}\n}; // namespace Random\n\n/**\n * @brief Random\n */\n#line\
    \ 5 \"sol.cpp\"\n\n// min sum_i c_ia_i s.t. sum_i a_iv_i=(x,y), 0<=a_i<=L_i\n\
    ll solve_8dir(ll x, ll y, const vector<ll> &cost, const vector<ll> &lim) {\n \
    \   const int dx[] = {1, 1, 0, -1, -1, -1, 0, 1};\n    const int dy[] = {0, 1,\
    \ 1, 1, 0, -1, -1, -1};\n    ll ans = INF;\n    for (int i = 0; i < 8; ++i) {\n\
    \        for (int j = i + 1; j < 8; ++j) {\n            int D = dx[i] * dy[j]\
    \ - dy[i] * dx[j];\n            if (D == 0)\n                continue;\n     \
    \       auto dfs = [&](auto &&self, int k, ll X, ll Y, ll C) -> void {\n     \
    \           if (k == 8) {\n                    ll A = X * dy[j] - Y * dx[j];\n\
    \                    ll B = dx[i] * Y - dy[i] * X;\n                    if (A\
    \ % D || B % D)\n                        return;\n                    A /= D;\n\
    \                    B /= D;\n                    if (A < 0 || A > lim[i])\n \
    \                       return;\n                    if (B < 0 || B > lim[j])\n\
    \                        return;\n\n                    ans = min(ans, C + A *\
    \ cost[i] + B * cost[j]);\n                    return;\n                }\n  \
    \              if (k == i || k == j) {\n                    self(self, k + 1,\
    \ X, Y, C);\n                    return;\n                }\n                for\
    \ (ll t : {0LL, 1LL, lim[k] - 1, lim[k]}) {\n                    if (t < 0 ||\
    \ t > lim[k])\n                        continue;\n\n                    self(self,\
    \ k + 1, X - t * dx[k], Y - t * dy[k],\n                         C + t * cost[k]);\n\
    \                }\n            };\n            dfs(dfs, 0, x, y, 0);\n      \
    \  }\n    }\n    return ans == INF ? -1 : ans;\n}\n\nint main() {\n    string\
    \ s;\n    ll K, W;\n    read(s, K, W);\n\n    vector<ll> L(K + 1);\n    L[0] =\
    \ 1;\n    rep(i, 0, K) {\n        for (auto &c : s) {\n            if (c == 'F')\
    \ {\n                L[i + 1] += L[i];\n                chmin(L[i + 1], INF);\n\
    \            } else\n                L[i + 1]++;\n        }\n    }\n\n    map<pair<int,\
    \ ll>, pair<vector<ll>, int>> memo;\n    auto rec = [&](auto &rec, int lev, ll\
    \ k) -> pair<vector<ll>, int> {\n        vector<ll> cnt(6);\n        if (lev ==\
    \ 0) {\n            cnt[0] = 1;\n            return {cnt, 0};\n        }\n   \
    \     if (memo.count({lev, k}))\n            return memo[{lev, k}];\n        ll\
    \ rem = k;\n        show(lev, k);\n        int off = 0;\n        for (auto &c\
    \ : s) {\n            if (k == 0)\n                break;\n            if (c ==\
    \ 'F') {\n                ll sub = min(k, L[lev - 1]);\n                k -= sub;\n\
    \                auto [add, rot] = rec(rec, lev - 1, sub);\n                rep(i,\
    \ 0, 6) cnt[(i + off) % 6] += add[i];\n                off = (off + rot) % 6;\n\
    \            } else if (c == 'L') {\n                off = (off + 1) % 6;\n  \
    \              k--;\n            } else {\n                off = (off + 5) % 6;\n\
    \                k--;\n            }\n        }\n        return memo[{lev, rem}]\
    \ = {cnt, off};\n    };\n    auto [c, _] = rec(rec, K, W);\n\n    vector<ll> cost\
    \ = {1, 0, 1, 1, 1, 0, 1, 1};\n    vector<ll> limit = {c[0], 0, c[1], c[2], c[3],\
    \ 0, c[4], c[5]};\n    ll x = c[0] - c[2] - c[3] + c[5], y = c[1] + c[2] - c[4]\
    \ - c[5];\n    print(solve_8dir(x, y, cost, limit));\n    return 0;\n}\n\n/**\n\
    \ * @brief Solve 8 direction optimization\n */"
  dependsOn: []
  isVerificationFile: false
  path: Math/directionopt.hpp
  requiredBy: []
  timestamp: '2026-12-24 04:08:58+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: Math/directionopt.hpp
layout: document
redirect_from:
- /library/Math/directionopt.hpp
- /library/Math/directionopt.hpp.html
title: Fast IO
---
