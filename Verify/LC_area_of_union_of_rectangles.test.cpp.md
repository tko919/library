---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: DataStructure/lazysegtree.hpp
    title: Lazy Segment Tree
  - icon: ':heavy_check_mark:'
    path: DataStructure/unionrect.hpp
    title: Area of Union of Rectangles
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
    PROBLEM: https://judge.yosupo.jp/problem/area_of_union_of_rectangles
    links:
    - https://judge.yosupo.jp/problem/area_of_union_of_rectangles
  bundledCode: "#line 1 \"Verify/LC_area_of_union_of_rectangles.test.cpp\"\n#define\
    \ PROBLEM \"https://judge.yosupo.jp/problem/area_of_union_of_rectangles\"\r\n\r\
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
    \n * @brief Fast IO\r\n */\n#line 5 \"Verify/LC_area_of_union_of_rectangles.test.cpp\"\
    \n\r\n#line 2 \"DataStructure/lazysegtree.hpp\"\n\r\ntemplate <typename M, typename\
    \ N, M (*f)(M, M), M (*g)(M, N), N (*h)(N, N),\r\n          M (*m1)(), N (*n1)()>\r\
    \nclass LazySegmentTree {\r\n    int n, sz, height;\r\n    vector<M> data;\r\n\
    \    vector<N> lazy;\r\n    void update(int k) {\r\n        data[k] = f(data[k\
    \ * 2], data[k * 2 + 1]);\r\n    }\r\n    void apply(int k, N x) {\r\n       \
    \ data[k] = g(data[k], x);\r\n        if (k < sz)\r\n            lazy[k] = h(lazy[k],\
    \ x);\r\n    }\r\n    void down(int k) {\r\n        apply(k * 2, lazy[k]);\r\n\
    \        apply(k * 2 + 1, lazy[k]);\r\n        lazy[k] = n1();\r\n    }\r\n\r\n\
    \  public:\r\n    LazySegmentTree(int n = 0) : LazySegmentTree(vector<M>(n, m1()))\
    \ {}\r\n    LazySegmentTree(const vector<M> &a) : n(SZ(a)) {\r\n        sz = 1,\
    \ height = 0;\r\n        while (sz < (int)a.size())\r\n            sz <<= 1, height++;\r\
    \n        data.assign(2 * sz, m1());\r\n        lazy.assign(sz, n1());\r\n   \
    \     rep(i, 0, a.size()) data[sz + i] = a[i];\r\n        for (int i = sz - 1;\
    \ i; i--)\r\n            update(i);\r\n    }\r\n    M operator[](int k) const\
    \ {\r\n        k += sz;\r\n        rrep(i, 1, height + 1) down(k >> i);\r\n  \
    \      return data[k];\r\n    }\r\n    vector<M> get() {\r\n        rep(k, 1,\
    \ sz) down(k);\r\n        return {data.begin() + sz, data.begin() + sz + n};\r\
    \n    }\r\n    void set(int k, M x) {\r\n        k += sz;\r\n        for (int\
    \ i = height; i; i--)\r\n            down(k >> i);\r\n        data[k] = x;\r\n\
    \        for (int i = 1; i <= height; i++)\r\n            update(k >> i);\r\n\
    \    }\r\n    void update(int L, int R, N x) {\r\n        if (L >= R)\r\n    \
    \        return;\r\n        L += sz, R += sz;\r\n        for (int i = height;\
    \ i; i--) {\r\n            if (((L >> i) << i) != L)\r\n                down(L\
    \ >> i);\r\n            if (((R >> i) << i) != R)\r\n                down((R -\
    \ 1) >> i);\r\n        }\r\n        int lb = L, rb = R;\r\n        while (L <\
    \ R) {\r\n            if (L & 1)\r\n                apply(L++, x);\r\n       \
    \     if (R & 1)\r\n                apply(--R, x);\r\n            L >>= 1;\r\n\
    \            R >>= 1;\r\n        }\r\n        L = lb, R = rb;\r\n        for (int\
    \ i = 1; i <= height; i++) {\r\n            if (((L >> i) << i) != L)\r\n    \
    \            update(L >> i);\r\n            if (((R >> i) << i) != R)\r\n    \
    \            update((R - 1) >> i);\r\n        }\r\n    }\r\n    M query(int L,\
    \ int R) {\r\n        if (L >= R)\r\n            return m1();\r\n        L +=\
    \ sz, R += sz;\r\n        for (int i = height; i; i--) {\r\n            if (((L\
    \ >> i) << i) != L)\r\n                down(L >> i);\r\n            if (((R >>\
    \ i) << i) != R)\r\n                down((R - 1) >> i);\r\n        }\r\n     \
    \   M lb = m1(), rb = m1();\r\n        while (L < R) {\r\n            if (L &\
    \ 1)\r\n                lb = f(lb, data[L++]);\r\n            if (R & 1)\r\n \
    \               rb = f(data[--R], rb);\r\n            L >>= 1;\r\n           \
    \ R >>= 1;\r\n        }\r\n        return f(lb, rb);\r\n    }\r\n    template\
    \ <class F> int max_right(int L, F ch) {\r\n        if (L == n)\r\n          \
    \  return n;\r\n        L += sz;\r\n        rrep(i, 1, height + 1) down(L >> i);\r\
    \n        M sum = m1();\r\n        do {\r\n            while (L % 2 == 0)\r\n\
    \                L >>= 1;\r\n            if (!ch(f(sum, data[L]))) {\r\n     \
    \           while (L < sz) {\r\n                    down(L);\r\n             \
    \       L <<= 1;\r\n                    if (ch(f(sum, data[L])))\r\n         \
    \               sum = f(sum, data[L++]);\r\n                }\r\n            \
    \    return L - sz;\r\n            }\r\n            sum = f(sum, data[L++]);\r\
    \n        } while ((L & -L) != L);\r\n        return n;\r\n    }\r\n    template\
    \ <class F> int min_left(int R, F ch) {\r\n        if (R == 0)\r\n           \
    \ return 0;\r\n        R += sz;\r\n        rrep(i, 1, height + 1) down((R - 1)\
    \ >> i);\r\n        M sum = m1();\r\n        do {\r\n            R--;\r\n    \
    \        while (R > 1 and (R & 1))\r\n                R >>= 1;\r\n           \
    \ if (!ch(f(data[R], sum))) {\r\n                while (R < sz) {\r\n        \
    \            down(R);\r\n                    R = (R * 2 + 1);\r\n            \
    \        if (ch(f(data[R], sum))) {\r\n                        sum = f(data[R--],\
    \ sum);\r\n                    }\r\n                }\r\n                return\
    \ R + 1 - sz;\r\n            }\r\n            sum = f(data[R], sum);\r\n     \
    \   } while ((R & -R) != R);\r\n        return 0;\r\n    }\r\n};\r\n\r\n/**\r\n\
    \ * @brief Lazy Segment Tree\r\n */\n#line 3 \"DataStructure/unionrect.hpp\"\n\
    \r\nstruct UnionInterval {\r\n    struct M {\r\n        ll len, mi, cnt;\r\n \
    \   };\r\n    static M f(M a, M b) {\r\n        if (a.mi < b.mi)\r\n         \
    \   return {a.len + b.len, a.mi, a.cnt};\r\n        else if (a.mi > b.mi)\r\n\
    \            return {a.len + b.len, b.mi, b.cnt};\r\n        else\r\n        \
    \    return {a.len + b.len, a.mi, a.cnt + b.cnt};\r\n    }\r\n    static M g(M\
    \ a, int b) {\r\n        return M{a.len, min(INF, a.mi + b), a.cnt};\r\n    }\r\
    \n    static int h(int a, int b) {\r\n        return a + b;\r\n    }\r\n    static\
    \ M m1() {\r\n        return M{0, INF, 0};\r\n    }\r\n    static int m2() {\r\
    \n        return 0;\r\n    }\r\n\r\n    const int n = 0;\r\n    LazySegmentTree<M,\
    \ int, f, g, h, m1, m2> seg;\r\n    UnionInterval() {}\r\n    UnionInterval(vector<int>\
    \ &xs) : n(xs.size() - 1) {\r\n        vector<M> init(n);\r\n        rep(i, 0,\
    \ n) {\r\n            init[i] = M{xs[i + 1] - xs[i], 0, xs[i + 1] - xs[i]};\r\n\
    \        }\r\n        seg = LazySegmentTree<M, int, f, g, h, m1, m2>(init);\r\n\
    \    }\r\n    void add(int L, int R) {\r\n        seg.update(L, R, 1);\r\n   \
    \ }\r\n    void erase(int L, int R) {\r\n        seg.update(L, R, -1);\r\n   \
    \ }\r\n    ll run() {\r\n        auto [len, mi, cnt] = seg.query(0, n);\r\n  \
    \      if (mi == 0)\r\n            len -= cnt;\r\n        return len;\r\n    }\r\
    \n};\r\n\r\nstruct UnionRect {\r\n    vector<int> L, R, D, U;\r\n    UnionRect()\
    \ {}\r\n    void add(int lb, int rb, int db, int ub) {\r\n        L.push_back(lb);\r\
    \n        R.push_back(rb);\r\n        D.push_back(db);\r\n        U.push_back(ub);\r\
    \n    }\r\n    ll run() {\r\n        if (SZ(L) == 0)\r\n            return 0;\r\
    \n        int n = L.size();\r\n        vector<int> xs = L, ys = D;\r\n       \
    \ xs.insert(xs.end(), ALL(R));\r\n        ys.insert(ys.end(), ALL(U));\r\n   \
    \     sort(ALL(xs));\r\n        xs.erase(unique(ALL(xs)), xs.end());\r\n     \
    \   sort(ALL(ys));\r\n        ys.erase(unique(ALL(ys)), ys.end());\r\n\r\n   \
    \     UnionInterval buf = UnionInterval(ys);\r\n        using P = pair<int, int>;\r\
    \n        vector in(xs.size(), vector<P>()), out(xs.size(), vector<P>());\r\n\
    \        rep(i, 0, n) {\r\n            L[i] = lower_bound(ALL(xs), L[i]) - xs.begin();\r\
    \n            R[i] = lower_bound(ALL(xs), R[i]) - xs.begin();\r\n            D[i]\
    \ = lower_bound(ALL(ys), D[i]) - ys.begin();\r\n            U[i] = lower_bound(ALL(ys),\
    \ U[i]) - ys.begin();\r\n            in[L[i]].push_back({D[i], U[i]});\r\n   \
    \         out[R[i]].push_back({D[i], U[i]});\r\n        }\r\n        ll ret =\
    \ 0;\r\n        rep(i, 0, xs.size() - 1) {\r\n            for (auto &[d, u] :\
    \ in[i])\r\n                buf.add(d, u);\r\n            for (auto &[d, u] :\
    \ out[i])\r\n                buf.erase(d, u);\r\n            ret += buf.run()\
    \ * (xs[i + 1] - xs[i]);\r\n        }\r\n        return ret;\r\n    }\r\n};\r\n\
    \r\n/**\r\n * @brief Area of Union of Rectangles\r\n */\n#line 7 \"Verify/LC_area_of_union_of_rectangles.test.cpp\"\
    \n\r\nint main(){\r\n    int n;\r\n    read(n);\r\n    UnionRect buf;\r\n    rep(_,0,n){\r\
    \n        int L,D,R,U;\r\n        read(L,D,R,U);\r\n        buf.add(L,R,D,U);\r\
    \n    }\r\n    ll ret=buf.run();\r\n    print(ret);\r\n    return 0;\r\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/area_of_union_of_rectangles\"\
    \r\n\r\n#include \"Template/template.hpp\"\r\n#include \"Utility/fastio.hpp\"\r\
    \n\r\n#include \"DataStructure/unionrect.hpp\"\r\n\r\nint main(){\r\n    int n;\r\
    \n    read(n);\r\n    UnionRect buf;\r\n    rep(_,0,n){\r\n        int L,D,R,U;\r\
    \n        read(L,D,R,U);\r\n        buf.add(L,R,D,U);\r\n    }\r\n    ll ret=buf.run();\r\
    \n    print(ret);\r\n    return 0;\r\n}"
  dependsOn:
  - Template/template.hpp
  - Utility/fastio.hpp
  - DataStructure/unionrect.hpp
  - DataStructure/lazysegtree.hpp
  isVerificationFile: true
  path: Verify/LC_area_of_union_of_rectangles.test.cpp
  requiredBy: []
  timestamp: '2026-12-16 01:10:41+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: Verify/LC_area_of_union_of_rectangles.test.cpp
layout: document
redirect_from:
- /verify/Verify/LC_area_of_union_of_rectangles.test.cpp
- /verify/Verify/LC_area_of_union_of_rectangles.test.cpp.html
title: Verify/LC_area_of_union_of_rectangles.test.cpp
---
