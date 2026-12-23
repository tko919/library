---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Math/comb.hpp
    title: Combination
  - icon: ':question:'
    path: Math/dirichlet.hpp
    title: Dirichlet series
  - icon: ':question:'
    path: Math/modint.hpp
    title: Modint
  - icon: ':heavy_check_mark:'
    path: Math/multiplicative2.hpp
    title: Multiplicative Sum $O(n^{2/3}(\log n)^{-1})$
  - icon: ':question:'
    path: Template/template.hpp
    title: Template/template.hpp
  - icon: ':question:'
    path: Utility/fastio.hpp
    title: Fast IO
  - icon: ':heavy_check_mark:'
    path: Utility/random.hpp
    title: Random
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/sum_of_multiplicative_function
    links:
    - https://judge.yosupo.jp/problem/sum_of_multiplicative_function
  bundledCode: "#line 1 \"Verify/LC_sum_of_multiplicative_function.test.cpp\"\n#define\
    \ PROBLEM \"https://judge.yosupo.jp/problem/sum_of_multiplicative_function\"\n\
    \n#line 1 \"Template/template.hpp\"\n#include <bits/stdc++.h>\r\nusing namespace\
    \ std;\r\n\r\n#define rep(i, a, b) for (int i = (int)(a); i < (int)(b); i++)\r\
    \n#define rrep(i, a, b) for (int i = (int)(b) - 1; i >= (int)(a); i--)\r\n#define\
    \ ALL(v) (v).begin(), (v).end()\r\n#define UNIQUE(v) sort(ALL(v)), (v).erase(unique(ALL(v)),\
    \ (v).end())\r\n#define SZ(v) (int)v.size()\r\n#define MIN(v) *min_element(ALL(v))\r\
    \n#define MAX(v) *max_element(ALL(v))\r\n#define LB(v, x) int(lower_bound(ALL(v),\
    \ (x)) - (v).begin())\r\n#define UB(v, x) int(upper_bound(ALL(v), (x)) - (v).begin())\r\
    \n\r\nusing uint = unsigned int;\r\nusing ll = long long int;\r\nusing ull = unsigned\
    \ long long;\r\nusing ld = long double;\r\nusing i128 = __int128_t;\r\nusing u128\
    \ = __uint128_t;\r\nconst int inf = 0x3fffffff;\r\nconst ll INF = 0x1fffffffffffffff;\r\
    \n\r\ntemplate <typename T, typename S = T> S SUM(const vector<T> &a) {\r\n  \
    \  return accumulate(ALL(a), S(0));\r\n}\r\ntemplate <typename S, typename T =\
    \ S> S POW(S a, T b) {\r\n    S ret = 1, base = a;\r\n    for (;;) {\r\n     \
    \   if (b & 1)\r\n            ret *= base;\r\n        b >>= 1;\r\n        if (b\
    \ == 0)\r\n            break;\r\n        base *= base;\r\n    }\r\n    return\
    \ ret;\r\n}\r\ntemplate <typename T> inline bool chmax(T &a, T b) {\r\n    if\
    \ (a < b) {\r\n        a = b;\r\n        return 1;\r\n    }\r\n    return 0;\r\
    \n}\r\ntemplate <typename T> inline bool chmin(T &a, T b) {\r\n    if (a > b)\
    \ {\r\n        a = b;\r\n        return 1;\r\n    }\r\n    return 0;\r\n}\r\n\
    template <typename T, typename U> T ceil(T x, U y) {\r\n    assert(y != 0);\r\n\
    \    if (y < 0)\r\n        x = -x, y = -y;\r\n    return (x > 0 ? (x + y - 1)\
    \ / y : x / y);\r\n}\r\ntemplate <typename T, typename U> T floor(T x, U y) {\r\
    \n    assert(y != 0);\r\n    if (y < 0)\r\n        x = -x, y = -y;\r\n    return\
    \ (x > 0 ? x / y : (x - y + 1) / y);\r\n}\r\ntemplate <typename T> int popcnt(T\
    \ x) {\r\n    return __builtin_popcountll(x);\r\n}\r\ntemplate <typename T> int\
    \ topbit(T x) {\r\n    return (x == 0 ? -1 : 63 - __builtin_clzll(x));\r\n}\r\n\
    template <typename T> int lowbit(T x) {\r\n    return (x == 0 ? -1 : __builtin_ctzll(x));\r\
    \n}\r\n\r\ntemplate <class T, class U>\r\nostream &operator<<(ostream &os, const\
    \ pair<T, U> &p) {\r\n    os << \"P(\" << p.first << \", \" << p.second << \"\
    )\";\r\n    return os;\r\n}\r\ntemplate <typename T> ostream &operator<<(ostream\
    \ &os, const vector<T> &vec) {\r\n    os << \"{\";\r\n    for (int i = 0; i <\
    \ vec.size(); i++) {\r\n        os << vec[i] << (i + 1 == vec.size() ? \"\" :\
    \ \", \");\r\n    }\r\n    os << \"}\";\r\n    return os;\r\n}\r\ntemplate <typename\
    \ T, typename U>\r\nostream &operator<<(ostream &os, const map<T, U> &map_var)\
    \ {\r\n    os << \"{\";\r\n    for (auto itr = map_var.begin(); itr != map_var.end();\
    \ itr++) {\r\n        os << \"(\" << itr->first << \", \" << itr->second << \"\
    )\";\r\n        itr++;\r\n        if (itr != map_var.end())\r\n            os\
    \ << \", \";\r\n        itr--;\r\n    }\r\n    os << \"}\";\r\n    return os;\r\
    \n}\r\ntemplate <typename T> ostream &operator<<(ostream &os, const set<T> &set_var)\
    \ {\r\n    os << \"{\";\r\n    for (auto itr = set_var.begin(); itr != set_var.end();\
    \ itr++) {\r\n        os << *itr;\r\n        ++itr;\r\n        if (itr != set_var.end())\r\
    \n            os << \", \";\r\n        itr--;\r\n    }\r\n    os << \"}\";\r\n\
    \    return os;\r\n}\r\n#ifdef LOCAL\r\n#define debug 1\r\n#define show(...) _show(0,\
    \ #__VA_ARGS__, __VA_ARGS__)\r\n#else\r\n#define debug 0\r\n#define show(...)\
    \ true\r\n#endif\r\ntemplate <typename T> void _show(int i, T name) {\r\n    cerr\
    \ << '\\n';\r\n}\r\ntemplate <typename T1, typename T2, typename... T3>\r\nvoid\
    \ _show(int i, const T1 &a, const T2 &b, const T3 &...c) {\r\n    for (; a[i]\
    \ != ',' && a[i] != '\\0'; i++)\r\n        cerr << a[i];\r\n    cerr << \":\"\
    \ << b << \" \";\r\n    _show(i + 1, a, c...);\r\n}\n#line 2 \"Utility/fastio.hpp\"\
    \n#include <unistd.h>\r\nnamespace fastio {\r\nstatic constexpr uint32_t SZ =\
    \ 1 << 17;\r\nchar ibuf[SZ];\r\nchar obuf[SZ];\r\nchar out[100];\r\n// pointer\
    \ of ibuf, obuf\r\n\r\nuint32_t pil = 0, pir = 0, por = 0;\r\n\r\nstruct Pre {\r\
    \n    char num[10000][4];\r\n    constexpr Pre() : num() {\r\n        for (int\
    \ i = 0; i < 10000; i++) {\r\n            int n = i;\r\n            for (int j\
    \ = 3; j >= 0; j--) {\r\n                num[i][j] = n % 10 | '0';\r\n       \
    \         n /= 10;\r\n            }\r\n        }\r\n    }\r\n} constexpr pre;\r\
    \n\r\ninline void load() {\r\n    memmove(ibuf, ibuf + pil, pir - pil);\r\n  \
    \  pir = pir - pil + fread(ibuf + pir - pil, 1, SZ - pir + pil, stdin);\r\n  \
    \  pil = 0;\r\n    if (pir < SZ)\r\n        ibuf[pir++] = '\\n';\r\n}\r\n\r\n\
    inline void flush() {\r\n    fwrite(obuf, 1, por, stdout);\r\n    por = 0;\r\n\
    }\r\n\r\nvoid rd(char &c) {\r\n    do {\r\n        if (pil + 1 > pir)\r\n    \
    \        load();\r\n        c = ibuf[pil++];\r\n    } while (isspace(c));\r\n\
    }\r\n\r\nvoid rd(string &x) {\r\n    x.clear();\r\n    char c;\r\n    do {\r\n\
    \        if (pil + 1 > pir)\r\n            load();\r\n        c = ibuf[pil++];\r\
    \n    } while (isspace(c));\r\n    do {\r\n        x += c;\r\n        if (pil\
    \ == pir)\r\n            load();\r\n        c = ibuf[pil++];\r\n    } while (!isspace(c));\r\
    \n}\r\n\r\ntemplate <typename T> void rd_real(T &x) {\r\n    string s;\r\n   \
    \ rd(s);\r\n    x = stod(s);\r\n}\r\n\r\ntemplate <typename T> void rd_integer(T\
    \ &x) {\r\n    if (pil + 100 > pir)\r\n        load();\r\n    char c;\r\n    do\r\
    \n        c = ibuf[pil++];\r\n    while (c < '-');\r\n    bool minus = 0;\r\n\
    \    if constexpr (is_signed<T>::value || is_same_v<T, i128>) {\r\n        if\
    \ (c == '-') {\r\n            minus = 1, c = ibuf[pil++];\r\n        }\r\n   \
    \ }\r\n    x = 0;\r\n    while ('0' <= c) {\r\n        x = x * 10 + (c & 15),\
    \ c = ibuf[pil++];\r\n    }\r\n    if constexpr (is_signed<T>::value || is_same_v<T,\
    \ i128>) {\r\n        if (minus)\r\n            x = -x;\r\n    }\r\n}\r\n\r\n\
    void rd(int &x) {\r\n    rd_integer(x);\r\n}\r\nvoid rd(ll &x) {\r\n    rd_integer(x);\r\
    \n}\r\nvoid rd(i128 &x) {\r\n    rd_integer(x);\r\n}\r\nvoid rd(uint &x) {\r\n\
    \    rd_integer(x);\r\n}\r\nvoid rd(ull &x) {\r\n    rd_integer(x);\r\n}\r\nvoid\
    \ rd(u128 &x) {\r\n    rd_integer(x);\r\n}\r\nvoid rd(double &x) {\r\n    rd_real(x);\r\
    \n}\r\nvoid rd(long double &x) {\r\n    rd_real(x);\r\n}\r\n\r\ntemplate <class\
    \ T, class U> void rd(pair<T, U> &p) {\r\n    return rd(p.first), rd(p.second);\r\
    \n}\r\ntemplate <size_t N = 0, typename T> void rd_tuple(T &t) {\r\n    if constexpr\
    \ (N < std::tuple_size<T>::value) {\r\n        auto &x = std::get<N>(t);\r\n \
    \       rd(x);\r\n        rd_tuple<N + 1>(t);\r\n    }\r\n}\r\ntemplate <class...\
    \ T> void rd(tuple<T...> &tpl) {\r\n    rd_tuple(tpl);\r\n}\r\n\r\ntemplate <size_t\
    \ N = 0, typename T> void rd(array<T, N> &x) {\r\n    for (auto &d : x)\r\n  \
    \      rd(d);\r\n}\r\ntemplate <class T> void rd(vector<T> &x) {\r\n    for (auto\
    \ &d : x)\r\n        rd(d);\r\n}\r\n\r\nvoid read() {}\r\ntemplate <class H, class...\
    \ T> void read(H &h, T &...t) {\r\n    rd(h), read(t...);\r\n}\r\n\r\nvoid wt(const\
    \ char c) {\r\n    if (por == SZ)\r\n        flush();\r\n    obuf[por++] = c;\r\
    \n}\r\nvoid wt(const string s) {\r\n    for (char c : s)\r\n        wt(c);\r\n\
    }\r\nvoid wt(const char *s) {\r\n    size_t len = strlen(s);\r\n    for (size_t\
    \ i = 0; i < len; i++)\r\n        wt(s[i]);\r\n}\r\n\r\ntemplate <typename T>\
    \ void wt_integer(T x) {\r\n    if (por > SZ - 100)\r\n        flush();\r\n  \
    \  if (x < 0) {\r\n        obuf[por++] = '-', x = -x;\r\n    }\r\n    int outi;\r\
    \n    for (outi = 96; x >= 10000; outi -= 4) {\r\n        memcpy(out + outi, pre.num[x\
    \ % 10000], 4);\r\n        x /= 10000;\r\n    }\r\n    if (x >= 1000) {\r\n  \
    \      memcpy(obuf + por, pre.num[x], 4);\r\n        por += 4;\r\n    } else if\
    \ (x >= 100) {\r\n        memcpy(obuf + por, pre.num[x] + 1, 3);\r\n        por\
    \ += 3;\r\n    } else if (x >= 10) {\r\n        int q = (x * 103) >> 10;\r\n \
    \       obuf[por] = q | '0';\r\n        obuf[por + 1] = (x - q * 10) | '0';\r\n\
    \        por += 2;\r\n    } else\r\n        obuf[por++] = x | '0';\r\n    memcpy(obuf\
    \ + por, out + outi + 4, 96 - outi);\r\n    por += 96 - outi;\r\n}\r\n\r\ntemplate\
    \ <typename T> void wt_real(T x) {\r\n    ostringstream oss;\r\n    oss << fixed\
    \ << setprecision(15) << double(x);\r\n    string s = oss.str();\r\n    wt(s);\r\
    \n}\r\n\r\nvoid wt(int x) {\r\n    wt_integer(x);\r\n}\r\nvoid wt(ll x) {\r\n\
    \    wt_integer(x);\r\n}\r\nvoid wt(i128 x) {\r\n    wt_integer(x);\r\n}\r\nvoid\
    \ wt(uint x) {\r\n    wt_integer(x);\r\n}\r\nvoid wt(ull x) {\r\n    wt_integer(x);\r\
    \n}\r\nvoid wt(u128 x) {\r\n    wt_integer(x);\r\n}\r\nvoid wt(double x) {\r\n\
    \    wt_real(x);\r\n}\r\nvoid wt(long double x) {\r\n    wt_real(x);\r\n}\r\n\r\
    \ntemplate <class T, class U> void wt(const pair<T, U> val) {\r\n    wt(val.first);\r\
    \n    wt(' ');\r\n    wt(val.second);\r\n}\r\ntemplate <size_t N = 0, typename\
    \ T> void wt_tuple(const T t) {\r\n    if constexpr (N < std::tuple_size<T>::value)\
    \ {\r\n        if constexpr (N > 0) {\r\n            wt(' ');\r\n        }\r\n\
    \        const auto x = std::get<N>(t);\r\n        wt(x);\r\n        wt_tuple<N\
    \ + 1>(t);\r\n    }\r\n}\r\ntemplate <class... T> void wt(tuple<T...> tpl) {\r\
    \n    wt_tuple(tpl);\r\n}\r\ntemplate <class T, size_t S> void wt(const array<T,\
    \ S> val) {\r\n    auto n = val.size();\r\n    for (size_t i = 0; i < n; i++)\
    \ {\r\n        if (i)\r\n            wt(' ');\r\n        wt(val[i]);\r\n    }\r\
    \n}\r\ntemplate <class T> void wt(const vector<T> val) {\r\n    auto n = val.size();\r\
    \n    for (size_t i = 0; i < n; i++) {\r\n        if (i)\r\n            wt(' ');\r\
    \n        wt(val[i]);\r\n    }\r\n}\r\n\r\nvoid print() {\r\n    wt('\\n');\r\n\
    }\r\ntemplate <class Head, class... Tail> void print(Head &&head, Tail &&...tail)\
    \ {\r\n    wt(head);\r\n    if (sizeof...(Tail))\r\n        wt(' ');\r\n    print(forward<Tail>(tail)...);\r\
    \n}\r\nvoid __attribute__((destructor)) _d() {\r\n    flush();\r\n}\r\n} // namespace\
    \ fastio\r\n\r\nusing fastio::flush;\r\nusing fastio::print;\r\nusing fastio::read;\r\
    \n\r\ninline void first(bool i = true) {\r\n    print(i ? \"first\" : \"second\"\
    );\r\n}\r\ninline void Alice(bool i = true) {\r\n    print(i ? \"Alice\" : \"\
    Bob\");\r\n}\r\ninline void Takahashi(bool i = true) {\r\n    print(i ? \"Takahashi\"\
    \ : \"Aoki\");\r\n}\r\ninline void yes(bool i = true) {\r\n    print(i ? \"yes\"\
    \ : \"no\");\r\n}\r\ninline void Yes(bool i = true) {\r\n    print(i ? \"Yes\"\
    \ : \"No\");\r\n}\r\ninline void No() {\r\n    print(\"No\");\r\n}\r\ninline void\
    \ YES(bool i = true) {\r\n    print(i ? \"YES\" : \"NO\");\r\n}\r\ninline void\
    \ NO() {\r\n    print(\"NO\");\r\n}\r\ninline void Yay(bool i = true) {\r\n  \
    \  print(i ? \"Yay!\" : \":(\");\r\n}\r\ninline void Possible(bool i = true) {\r\
    \n    print(i ? \"Possible\" : \"Impossible\");\r\n}\r\ninline void POSSIBLE(bool\
    \ i = true) {\r\n    print(i ? \"POSSIBLE\" : \"IMPOSSIBLE\");\r\n}\r\n\r\n/**\r\
    \n * @brief Fast IO\r\n */\n#line 2 \"Utility/random.hpp\"\n\r\nnamespace Random\
    \ {\r\nmt19937_64 randgen(chrono::steady_clock::now().time_since_epoch().count());\r\
    \nusing u64 = unsigned long long;\r\nu64 get() {\r\n    return randgen();\r\n\
    }\r\ntemplate <typename T> T get(T L) { // [0,L]\r\n    return get() % (L + 1);\r\
    \n}\r\ntemplate <typename T> T get(T L, T R) { // [L,R]\r\n    return get(R -\
    \ L) + L;\r\n}\r\ndouble uniform() {\r\n    return double(get(1000000000)) / 1000000000;\r\
    \n}\r\nstring str(int n) {\r\n    string ret;\r\n    rep(i, 0, n) ret += get('a',\
    \ 'z');\r\n    return ret;\r\n}\r\ntemplate <typename Iter> void shuffle(Iter\
    \ first, Iter last) {\r\n    if (first == last)\r\n        return;\r\n    int\
    \ len = 1;\r\n    for (auto it = first + 1; it != last; it++) {\r\n        len++;\r\
    \n        int j = get(0, len - 1);\r\n        if (j != len - 1)\r\n          \
    \  iter_swap(it, first + j);\r\n    }\r\n}\r\ntemplate <typename T> vector<T>\
    \ select(int n, T L, T R) { // [L,R]\r\n    if (n * 2 >= R - L + 1) {\r\n    \
    \    vector<T> ret(R - L + 1);\r\n        iota(ALL(ret), L);\r\n        shuffle(ALL(ret));\r\
    \n        ret.resize(n);\r\n        return ret;\r\n    } else {\r\n        unordered_set<T>\
    \ used;\r\n        vector<T> ret;\r\n        while (SZ(used) < n) {\r\n      \
    \      T x = get(L, R);\r\n            if (!used.count(x)) {\r\n             \
    \   used.insert(x);\r\n                ret.push_back(x);\r\n            }\r\n\
    \        }\r\n        return ret;\r\n    }\r\n}\r\n\r\nvoid relabel(int n, vector<pair<int,\
    \ int>> &es) {\r\n    shuffle(ALL(es));\r\n    vector<int> ord(n);\r\n    iota(ALL(ord),\
    \ 0);\r\n    shuffle(ALL(ord));\r\n    for (auto &[u, v] : es)\r\n        u =\
    \ ord[u], v = ord[v];\r\n}\r\ntemplate <bool directed, bool multi, bool self>\r\
    \nvector<pair<int, int>> genGraph(int n, int m) {\r\n    vector<pair<int, int>>\
    \ cand, es;\r\n    rep(u, 0, n) rep(v, 0, n) {\r\n        if (!self and u == v)\r\
    \n            continue;\r\n        if (!directed and u > v)\r\n            continue;\r\
    \n        cand.push_back({u, v});\r\n    }\r\n    if (m == -1)\r\n        m =\
    \ get(SZ(cand));\r\n    // chmin(m, SZ(cand));\r\n    vector<int> ord;\r\n   \
    \ if (multi)\r\n        rep(_, 0, m) ord.push_back(get(SZ(cand) - 1));\r\n   \
    \ else {\r\n        ord = select(m, 0, SZ(cand) - 1);\r\n    }\r\n    for (auto\
    \ &i : ord)\r\n        es.push_back(cand[i]);\r\n    relabel(n, es);\r\n    return\
    \ es;\r\n}\r\nvector<pair<int, int>> genTree(int n) {\r\n    vector<pair<int,\
    \ int>> es;\r\n    rep(i, 1, n) es.push_back({get(i - 1), i});\r\n    relabel(n,\
    \ es);\r\n    return es;\r\n}\r\n}; // namespace Random\r\n\r\n/**\r\n * @brief\
    \ Random\r\n */\n#line 6 \"Verify/LC_sum_of_multiplicative_function.test.cpp\"\
    \n\n#line 2 \"Math/comb.hpp\"\n\ntemplate <typename T> T Inv(ll n) {\n    static\
    \ unsigned md;\n    static vector<T> buf({0, 1});\n    if (md != T::get_mod())\
    \ {\n        md = T::get_mod();\n        buf = vector<T>({0, 1});\n    }\n   \
    \ assert(n > 0);\n    n %= md;\n    while (SZ(buf) <= n) {\n        unsigned k\
    \ = SZ(buf), q = (md + k - 1) / k;\n        buf.push_back(buf[k * q - md] * q);\n\
    \    }\n    return buf[n];\n}\n\ntemplate <typename T> T Fact(ll n, bool inv =\
    \ 0) {\n    static int md;\n    static vector<T> buf({1, 1}), ibuf({1, 1});\n\
    \    if (md != T::get_mod()) {\n        md = T::get_mod();\n        buf = ibuf\
    \ = vector<T>({1, 1});\n    }\n    assert(n >= 0 and n < md);\n    while (SZ(buf)\
    \ <= n) {\n        buf.push_back(buf.back() * SZ(buf));\n        ibuf.push_back(ibuf.back()\
    \ * Inv<T>(SZ(ibuf)));\n    }\n    return inv ? ibuf[n] : buf[n];\n}\n\ntemplate\
    \ <typename T> T nPr(int n, int r, bool inv = 0) {\n    if (n < 0 || n < r ||\
    \ r < 0)\n        return 0;\n    return Fact<T>(n, inv) * Fact<T>(n - r, inv ^\
    \ 1);\n}\ntemplate <typename T> T nCr(int n, int r, bool inv = 0) {\n    if (n\
    \ < 0 || n < r || r < 0)\n        return 0;\n    return Fact<T>(n, inv) * Fact<T>(r,\
    \ inv ^ 1) * Fact<T>(n - r, inv ^ 1);\n}\n// sum = n, r tuples\ntemplate <typename\
    \ T> T nHr(int n, int r, bool inv = 0) {\n    return nCr<T>(n + r - 1, r - 1,\
    \ inv);\n}\n// [x^n]C(x)^k\ntemplate <typename T> T Catalan(int n, int k) {\n\
    \    if (k == 0)\n        return (n == 0 ? 1 : 0);\n    return T(k) * Inv<T>(n\
    \ * 2 + k) * nCr<T>(n * 2 + k, n);\n}\n// sum = n, a nonzero tuples and b tuples\n\
    template <typename T> T choose(int n, int a, int b) {\n    if (n == 0)\n     \
    \   return !a;\n    return nCr<T>(n + b - 1, a + b - 1);\n}\n\n/**\n * @brief\
    \ Combination\n */\n#line 2 \"Math/dirichlet.hpp\"\n\r\ntemplate <typename T>\
    \ struct Dir {\r\n    ll n;\r\n    int SQ, sz;\r\n    vector<T> dat;\r\n    Dir()\
    \ {}\r\n    Dir(ll n) : n(n), SQ(sqrtl(n)), sz(SQ + n / (SQ + 1) + 1), dat(sz)\
    \ {}\r\n    T &operator[](int i) {\r\n        return dat[i];\r\n    }\r\n    const\
    \ T &operator[](int i) const {\r\n        return dat[i];\r\n    }\r\n    void\
    \ pref() {\r\n        rep(i, 0, sz - 1) dat[i + 1] += dat[i];\r\n    }\r\n   \
    \ void diff() {\r\n        rrep(i, 0, sz - 1) dat[i + 1] -= dat[i];\r\n    }\r\
    \n    int idx(ll x) const {\r\n        return (x <= SQ ? x : sz - n / x);\r\n\
    \    }\r\n    ll val(int id) const {\r\n        return (id <= SQ ? id : n / (sz\
    \ - id));\r\n    }\r\n    // Index of floor(n / d), avoiding the second division\
    \ in idx(n / d).\r\n    int quotient_idx(ll d) const {\r\n        return (d <=\
    \ SQ ? sz - d : n / d);\r\n    }\r\n};\r\n\r\ntemplate <typename T> Dir<T> mult(ll\
    \ n, const Dir<T> &a, const Dir<T> &b) {\r\n    Dir<T> c(n);\r\n    const int\
    \ SQ = c.SQ;\r\n    int thre = a.idx(max<ll>(1, pow(n, 2. / 3)));\r\n    auto\
    \ get = [&](const Dir<T> &A,\r\n                   const Dir<T> &B) -> vector<pair<ll,\
    \ T>> {\r\n        vector<pair<ll, T>> ret;\r\n        rep(i, 1, SQ + 1) if (A[i\
    \ - 1] != A[i]) {\r\n            T x = A[i] - A[i - 1];\r\n            ret.push_back({i,\
    \ x});\r\n            // j = sz-d represents floor(n/d), hence\r\n           \
    \ // floor(val(j)/i) = floor(n/(d*i)).\r\n            for (int d = 1; d < c.sz\
    \ - thre; d++) {\r\n                int j = c.sz - d;\r\n                int to\
    \ = B.quotient_idx(ll(d) * i);\r\n                if (to < i)\r\n            \
    \        break;\r\n                c[j] += x * B[to];\r\n            }\r\n   \
    \     }\r\n        rep(i, SQ + 1, thre + 1) {\r\n            if (A[i - 1] != A[i])\
    \ {\r\n                T x = A[i] - A[i - 1];\r\n                ret.push_back({A.val(i),\
    \ x});\r\n            }\r\n        }\r\n        return ret;\r\n    };\r\n    auto\
    \ posA = get(a, b);\r\n    auto posB = get(b, a);\r\n    for (auto &[v, x] : posA)\
    \ {\r\n        for (auto &[w, y] : posB) {\r\n            int to = c.idx(v * w);\r\
    \n            if (to > thre)\r\n                break;\r\n            c[to] +=\
    \ x * y;\r\n        }\r\n    }\r\n    rep(i, 1, thre + 1) {\r\n        c[i] +=\
    \ c[i - 1];\r\n    }\r\n\r\n    rrep(i, thre + 1, c.sz) {\r\n        ll x = c.val(i);\r\
    \n        int j = sqrtl(x);\r\n        c[i] -= a[j] * b[j];\r\n    }\r\n\r\n \
    \   return c;\r\n}\r\n\r\ntemplate <typename T> Dir<T> div(ll n, Dir<T> c, Dir<T>\
    \ a) {\r\n    T coe = T(1) / a[1];\r\n    for (auto &x : a.dat)\r\n        x *=\
    \ coe;\r\n\r\n    int SQ = sqrtl(n);\r\n    int thre = a.idx(max<int>(1, pow(n,\
    \ 2. / 3)));\r\n    Dir<T> dc = c, da = a, db(n), b(n);\r\n    dc.diff();\r\n\
    \    da.diff();\r\n\r\n    db[1] = c[1];\r\n    rep(i, 2, thre + 1) {\r\n    \
    \    db[i] = dc[i] - da[i] * db[1];\r\n        ll x = a.val(i);\r\n        if\
    \ (x <= n / x) {\r\n            int j = a.idx(x * x);\r\n            if (j <=\
    \ thre)\r\n                dc[j] -= da[i] * db[i];\r\n        }\r\n        rep(j,\
    \ 2, i) {\r\n            ll y = a.val(j);\r\n            if (x > n / y)\r\n  \
    \              break;\r\n            int k = a.idx(x * y);\r\n            if (k\
    \ > thre)\r\n                break;\r\n            dc[k] -= da[i] * db[j] + da[j]\
    \ * db[i];\r\n        }\r\n    }\r\n    rep(i, 1, thre + 1) {\r\n        b[i]\
    \ = db[i] + b[i - 1];\r\n    }\r\n    rep(i, thre + 1, a.sz) {\r\n        b[i]\
    \ = c[i] - a[i] * b[1];\r\n        ll x = a.val(i);\r\n        {\r\n         \
    \   int j = sqrtl(x);\r\n            b[i] += a[j] * b[j];\r\n        }\r\n   \
    \     ll d = a.sz - i;\r\n        rep(j, 2, i + 1) {\r\n            int k = a.quotient_idx(d\
    \ * j);\r\n            if (j > k)\r\n                break;\r\n            b[i]\
    \ -= da[j] * b[k] + a[k] * db[j];\r\n        }\r\n    }\r\n\r\n    for (auto &x\
    \ : b.dat)\r\n        x *= coe;\r\n    return b;\r\n}\r\n\r\n/**\r\n * @brief\
    \ Dirichlet series\r\n */\r\n#line 4 \"Math/multiplicative2.hpp\"\n\ninline const\
    \ vector<int> &multiplicative_primes(int n) {\n    static int cached_n = 1;\n\
    \    static vector<int> primes;\n    if (n <= cached_n)\n        return primes;\n\
    \n    cached_n = n;\n    primes.clear();\n    vector<int> least(n + 1);\n    for\
    \ (int i = 2; i <= n; i++) {\n        if (least[i] == 0) {\n            least[i]\
    \ = i;\n            primes.push_back(i);\n        }\n        for (int p : primes)\
    \ {\n            if (p > least[i] or ll(i) * p > n)\n                break;\n\
    \            least[i * p] = p;\n        }\n    }\n    return primes;\n}\n\ntemplate\
    \ <typename T, T (*F)(ll)> Dir<T> getLarge(ll n) {\n    int SQ = sqrtl(n);\n \
    \   const auto &ps = multiplicative_primes(SQ);\n    vector<T> small(SQ + 1);\n\
    \    rep(x, 1, SQ + 1) small[x] = F(x);\n    rrep(i, 1, SQ + 1) small[i] -= small[i\
    \ - 1];\n    Dir<T> den(n), lg(n);\n\n    int SQ6 = max<int>(1, pow(n, 1. / 6));\n\
    \    for (auto &p : ps) {\n        if (p > SQ)\n            break;\n        if\
    \ (SQ6 < p) {\n            T f_p = small[p];\n            T X[6] = {}, base[6]\
    \ = {};\n            rep(i, 1, 6) {\n                base[i] = POW<T>(f_p, i);\n\
    \            }\n            rep(i, 1, 6) {\n                T tmp = base[i] *\
    \ i;\n                rep(j, 1, i + 1) tmp -= base[j] * X[i - j];\n          \
    \      X[i] = tmp;\n            }\n            rep(i, 1, 6) X[i] /= i;\n\n   \
    \         for (ll x = 1, i = 0;; x *= p, i++) {\n                lg[den.idx(x)]\
    \ += X[i];\n                if (x > n / p)\n                    break;\n     \
    \       }\n        }\n    }\n    lg.pref();\n\n    // exp\n    {\n        Dir<T>\
    \ add(n);\n        rep(i, 1, add.sz) add[i] = den[i] = 1;\n        rep(e, 1, 5\
    \ + 1) {\n            add = mult(n, add, lg);\n            T inv_fact = Fact<T>(e,\
    \ 1);\n            rep(i, 1, add.sz) den[i] += add[i] * inv_fact;\n        }\n\
    \    }\n\n    for (auto &p : ps)\n        if (p > SQ)\n            break;\n  \
    \      else if (p <= SQ6) {\n            T f_p = small[p];\n            rep(i,\
    \ 1, den.sz) {\n                int to = i <= SQ ? i / p\n                   \
    \              : den.quotient_idx(ll(den.sz - i) * p);\n                den[i]\
    \ += den[to] * f_p;\n            }\n        }\n\n    Dir<T> ret(n);\n    int lim\
    \ = n / (SQ + 1);\n    rrep(i, 1, lim + 1) {\n        int id = den.sz - i;\n \
    \       T tmp = F(n / i) - den[id];\n        for (int j = 2; i * j <= SQ; j++)\n\
    \            tmp -= small[j] * ret[ret.sz - i * j];\n        ret[id] = tmp;\n\
    \    }\n\n    ret.diff();\n    return ret;\n}\n\ntemplate <typename T, T (*pe)(int\
    \ p, int e)>\nDir<T> MultiplicativeSum(ll n, Dir<T> &large) {\n    Dir<T> base(n),\
    \ lg(n);\n    int SQ = sqrtl(n);\n    const auto &ps = multiplicative_primes(SQ);\n\
    \n    int SQ6 = max<int>(1, pow(n, 1. / 6));\n    for (auto &p : ps) {\n     \
    \   if (p > SQ)\n            break;\n        if (p <= SQ6)\n            continue;\n\
    \        T X[6] = {}, prime_power[6] = {};\n        rep(i, 1, 6) {\n         \
    \   prime_power[i] = pe(p, i);\n        }\n        rep(i, 1, 6) {\n          \
    \  T tmp = prime_power[i] * i;\n            rep(j, 1, i + 1) tmp -= prime_power[j]\
    \ * X[i - j];\n            X[i] = tmp;\n        }\n        rep(i, 1, 6) X[i] /=\
    \ i;\n        for (ll x = 1, i = 0;; x *= p, i++) {\n            lg[lg.idx(x)]\
    \ += X[i];\n            if (x > n / p)\n                break;\n        }\n  \
    \  }\n    lg.pref();\n\n    // exp\n    {\n        Dir<T> add(n);\n        rep(i,\
    \ 1, add.sz) add[i] = base[i] = 1;\n        rep(e, 1, 5 + 1) {\n            add\
    \ = mult(n, add, lg);\n            T inv_fact = Fact<T>(e, 1);\n            rep(i,\
    \ 1, add.sz) base[i] += add[i] * inv_fact;\n        }\n    }\n\n    rrep(x, 1,\
    \ SQ + 1) {\n        int i = base.sz - x;\n        for (int y = 1; x * y <= SQ;\
    \ y++)\n            if (base[y - 1] != base[y])\n                base[i] +=\n\
    \                    (base[y] - base[y - 1]) * large[large.sz - x * y];\n    }\n\
    \n    for (auto &p : ps) {\n        if (p > SQ6 or p > SQ)\n            break;\n\
    \        T buf[65] = {};\n        int max_e = 0;\n        for (ll pw = p;; pw\
    \ *= p) {\n            ++max_e;\n            buf[max_e] = pe(p, max_e);\n    \
    \        if (pw > n / p)\n                break;\n        }\n        rrep(i, 1,\
    \ base.sz) {\n            if (i <= SQ) {\n                ll x = i / p;\n    \
    \            for (int e = 1; x; e++, x /= p)\n                    base[i] += base[x]\
    \ * buf[e];\n            } else {\n                ll d = base.sz - i, den = d\
    \ * p;\n                for (int e = 1; den <= n; e++) {\n                   \
    \ base[i] += base[base.quotient_idx(den)] * buf[e];\n                    if (den\
    \ > n / p)\n                        break;\n                    den *= p;\n  \
    \              }\n            }\n        }\n    }\n\n    return base;\n}\n\n/**\n\
    \ * @brief Multiplicative Sum $O(n^{2/3}(\\log n)^{-1})$\n * @ref\n * https://scrapbox.io/nachia-cp/%E4%B9%97%E6%B3%95%E7%9A%84%E9%96%A2%E6%95%B0%E7%B4%AF%E7%A9%8D%E5%92%8C-%E4%B8%AD%E5%9B%BD%E3%82%B3%E3%83%9F%E3%83%A5%E3%83%8B%E3%83%86%E3%82%A3%E3%81%AE%E6%96%B9%E6%B3%95\n\
    \ */\n#line 8 \"Verify/LC_sum_of_multiplicative_function.test.cpp\"\n\n#line 3\
    \ \"Math/modint.hpp\"\n\r\ntemplate <unsigned mod = 1000000007> struct fp {\r\n\
    \    static_assert(mod < uint(1) << 31);\r\n    unsigned v;\r\n    static constexpr\
    \ int get_mod() {\r\n        return mod;\r\n    }\r\n    constexpr unsigned inv()\
    \ const {\r\n        assert(v != 0);\r\n        int x = v, y = mod, p = 1, q =\
    \ 0, t = 0, tmp = 0;\r\n        while (y > 0) {\r\n            t = x / y;\r\n\
    \            x -= t * y, p -= t * q;\r\n            tmp = x, x = y, y = tmp;\r\
    \n            tmp = p, p = q, q = tmp;\r\n        }\r\n        if (p < 0)\r\n\
    \            p += mod;\r\n        return p;\r\n    }\r\n    constexpr fp(ll x\
    \ = 0) : v(x >= 0 ? x % mod : (mod - (-x) % mod) % mod) {}\r\n    fp operator-()\
    \ const {\r\n        return fp() - *this;\r\n    }\r\n    fp pow(ull t) {\r\n\
    \        fp res = 1, b = *this;\r\n        while (t) {\r\n            if (t &\
    \ 1)\r\n                res *= b;\r\n            b *= b;\r\n            t >>=\
    \ 1;\r\n        }\r\n        return res;\r\n    }\r\n    fp &operator+=(const\
    \ fp &x) {\r\n        if ((v += x.v) >= mod)\r\n            v -= mod;\r\n    \
    \    return *this;\r\n    }\r\n    fp &operator-=(const fp &x) {\r\n        if\
    \ ((v += mod - x.v) >= mod)\r\n            v -= mod;\r\n        return *this;\r\
    \n    }\r\n    fp &operator*=(const fp &x) {\r\n        v = ull(v) * x.v % mod;\r\
    \n        return *this;\r\n    }\r\n    fp &operator/=(const fp &x) {\r\n    \
    \    if (x.v < 15000000) {\r\n            return *this *= Inv<fp>(x.v);\r\n  \
    \      }\r\n        v = ull(v) * x.inv() % mod;\r\n        return *this;\r\n \
    \   }\r\n    fp operator+(const fp &x) const {\r\n        return fp(*this) +=\
    \ x;\r\n    }\r\n    fp operator-(const fp &x) const {\r\n        return fp(*this)\
    \ -= x;\r\n    }\r\n    fp operator*(const fp &x) const {\r\n        return fp(*this)\
    \ *= x;\r\n    }\r\n    fp operator/(const fp &x) const {\r\n        return fp(*this)\
    \ /= x;\r\n    }\r\n    bool operator==(const fp &x) const {\r\n        return\
    \ v == x.v;\r\n    }\r\n    bool operator!=(const fp &x) const {\r\n        return\
    \ v != x.v;\r\n    }\r\n    friend istream &operator>>(istream &is, fp &x) {\r\
    \n        return is >> x.v;\r\n    }\r\n    friend ostream &operator<<(ostream\
    \ &os, const fp &x) {\r\n        return os << x.v;\r\n    }\r\n};\r\n\r\ntemplate\
    \ <unsigned mod> void rd(fp<mod> &x) {\r\n    fastio::rd(x.v);\r\n}\r\ntemplate\
    \ <unsigned mod> void wt(fp<mod> x) {\r\n    fastio::wt(x.v);\r\n}\r\n\r\n/**\r\
    \n * @brief Modint\r\n */\n#line 10 \"Verify/LC_sum_of_multiplicative_function.test.cpp\"\
    \nusing Fp = fp<469762049>;\n\nFp A, B;\nFp F(ll x) {\n    return Fp(x);\n}\n\
    Fp G(ll x) {\n    return Fp(x) * (x + 1) / 2;\n}\nFp pe(int p, int e) {\n    return\
    \ A * e + B * p;\n}\n\nint main() {\n    int T;\n    read(T);\n    while (T--)\
    \ {\n        ll n;\n        read(n, A, B);\n        int SQ = sqrtl(n);\n\n   \
    \     auto cnt = getLarge<Fp, F>(n);\n        auto sum = getLarge<Fp, G>(n);\n\
    \        Dir<Fp> large(n);\n        rep(i, SQ + 1, large.sz) large[i] = A * cnt[i]\
    \ + B * sum[i];\n        large.pref();\n        auto ret = MultiplicativeSum<Fp,\
    \ pe>(n, large);\n        print(ret[ret.idx(n)]);\n    }\n    return 0;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/sum_of_multiplicative_function\"\
    \n\n#include \"Template/template.hpp\"\n#include \"Utility/fastio.hpp\"\n#include\
    \ \"Utility/random.hpp\"\n\n#include \"Math/multiplicative2.hpp\"\n\n#include\
    \ \"Math/modint.hpp\"\nusing Fp = fp<469762049>;\n\nFp A, B;\nFp F(ll x) {\n \
    \   return Fp(x);\n}\nFp G(ll x) {\n    return Fp(x) * (x + 1) / 2;\n}\nFp pe(int\
    \ p, int e) {\n    return A * e + B * p;\n}\n\nint main() {\n    int T;\n    read(T);\n\
    \    while (T--) {\n        ll n;\n        read(n, A, B);\n        int SQ = sqrtl(n);\n\
    \n        auto cnt = getLarge<Fp, F>(n);\n        auto sum = getLarge<Fp, G>(n);\n\
    \        Dir<Fp> large(n);\n        rep(i, SQ + 1, large.sz) large[i] = A * cnt[i]\
    \ + B * sum[i];\n        large.pref();\n        auto ret = MultiplicativeSum<Fp,\
    \ pe>(n, large);\n        print(ret[ret.idx(n)]);\n    }\n    return 0;\n}\n"
  dependsOn:
  - Template/template.hpp
  - Utility/fastio.hpp
  - Utility/random.hpp
  - Math/multiplicative2.hpp
  - Math/comb.hpp
  - Math/dirichlet.hpp
  - Math/modint.hpp
  isVerificationFile: true
  path: Verify/LC_sum_of_multiplicative_function.test.cpp
  requiredBy: []
  timestamp: '2026-12-16 01:10:41+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: Verify/LC_sum_of_multiplicative_function.test.cpp
layout: document
redirect_from:
- /verify/Verify/LC_sum_of_multiplicative_function.test.cpp
- /verify/Verify/LC_sum_of_multiplicative_function.test.cpp.html
title: Verify/LC_sum_of_multiplicative_function.test.cpp
---
