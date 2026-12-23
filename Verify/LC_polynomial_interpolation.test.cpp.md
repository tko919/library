---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Convolution/ntt.hpp
    title: Number Theoretic Transform
  - icon: ':heavy_check_mark:'
    path: FPS/fps.hpp
    title: Formal Power Series (NTT-friendly mod)
  - icon: ':heavy_check_mark:'
    path: FPS/multieval.hpp
    title: Multipoint Evaluation
  - icon: ':question:'
    path: Math/comb.hpp
    title: Combination
  - icon: ':heavy_check_mark:'
    path: Math/fastdiv.hpp
    title: Fast Division
  - icon: ':heavy_check_mark:'
    path: Math/miller.hpp
    title: Miller-Rabin
  - icon: ':question:'
    path: Math/modint.hpp
    title: Modint
  - icon: ':heavy_check_mark:'
    path: Math/pollard.hpp
    title: Pollard-Rho
  - icon: ':heavy_check_mark:'
    path: Math/primitive.hpp
    title: Primitive Function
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
    PROBLEM: https://judge.yosupo.jp/problem/polynomial_interpolation
    links:
    - https://judge.yosupo.jp/problem/polynomial_interpolation
  bundledCode: "#line 1 \"Verify/LC_polynomial_interpolation.test.cpp\"\n#define PROBLEM\
    \ \"https://judge.yosupo.jp/problem/polynomial_interpolation\"\r\n\r\n#line 1\
    \ \"Template/template.hpp\"\n#include <bits/stdc++.h>\r\nusing namespace std;\r\
    \n\r\n#define rep(i, a, b) for (int i = (int)(a); i < (int)(b); i++)\r\n#define\
    \ rrep(i, a, b) for (int i = (int)(b) - 1; i >= (int)(a); i--)\r\n#define ALL(v)\
    \ (v).begin(), (v).end()\r\n#define UNIQUE(v) sort(ALL(v)), (v).erase(unique(ALL(v)),\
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
    \n * @brief Fast IO\r\n */\n#line 2 \"Math/comb.hpp\"\n\ntemplate <typename T>\
    \ T Inv(ll n) {\n    static unsigned md;\n    static vector<T> buf({0, 1});\n\
    \    if (md != T::get_mod()) {\n        md = T::get_mod();\n        buf = vector<T>({0,\
    \ 1});\n    }\n    assert(n > 0);\n    n %= md;\n    while (SZ(buf) <= n) {\n\
    \        unsigned k = SZ(buf), q = (md + k - 1) / k;\n        buf.push_back(buf[k\
    \ * q - md] * q);\n    }\n    return buf[n];\n}\n\ntemplate <typename T> T Fact(ll\
    \ n, bool inv = 0) {\n    static int md;\n    static vector<T> buf({1, 1}), ibuf({1,\
    \ 1});\n    if (md != T::get_mod()) {\n        md = T::get_mod();\n        buf\
    \ = ibuf = vector<T>({1, 1});\n    }\n    assert(n >= 0 and n < md);\n    while\
    \ (SZ(buf) <= n) {\n        buf.push_back(buf.back() * SZ(buf));\n        ibuf.push_back(ibuf.back()\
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
    \ Combination\n */\n#line 3 \"Math/modint.hpp\"\n\r\ntemplate <unsigned mod =\
    \ 1000000007> struct fp {\r\n    static_assert(mod < uint(1) << 31);\r\n    unsigned\
    \ v;\r\n    static constexpr int get_mod() {\r\n        return mod;\r\n    }\r\
    \n    constexpr unsigned inv() const {\r\n        assert(v != 0);\r\n        int\
    \ x = v, y = mod, p = 1, q = 0, t = 0, tmp = 0;\r\n        while (y > 0) {\r\n\
    \            t = x / y;\r\n            x -= t * y, p -= t * q;\r\n           \
    \ tmp = x, x = y, y = tmp;\r\n            tmp = p, p = q, q = tmp;\r\n       \
    \ }\r\n        if (p < 0)\r\n            p += mod;\r\n        return p;\r\n  \
    \  }\r\n    constexpr fp(ll x = 0) : v(x >= 0 ? x % mod : (mod - (-x) % mod) %\
    \ mod) {}\r\n    fp operator-() const {\r\n        return fp() - *this;\r\n  \
    \  }\r\n    fp pow(ull t) {\r\n        fp res = 1, b = *this;\r\n        while\
    \ (t) {\r\n            if (t & 1)\r\n                res *= b;\r\n           \
    \ b *= b;\r\n            t >>= 1;\r\n        }\r\n        return res;\r\n    }\r\
    \n    fp &operator+=(const fp &x) {\r\n        if ((v += x.v) >= mod)\r\n    \
    \        v -= mod;\r\n        return *this;\r\n    }\r\n    fp &operator-=(const\
    \ fp &x) {\r\n        if ((v += mod - x.v) >= mod)\r\n            v -= mod;\r\n\
    \        return *this;\r\n    }\r\n    fp &operator*=(const fp &x) {\r\n     \
    \   v = ull(v) * x.v % mod;\r\n        return *this;\r\n    }\r\n    fp &operator/=(const\
    \ fp &x) {\r\n        if (x.v < 15000000) {\r\n            return *this *= Inv<fp>(x.v);\r\
    \n        }\r\n        v = ull(v) * x.inv() % mod;\r\n        return *this;\r\n\
    \    }\r\n    fp operator+(const fp &x) const {\r\n        return fp(*this) +=\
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
    \n * @brief Modint\r\n */\n#line 2 \"Math/fastdiv.hpp\"\n\nstruct FastDiv {\n\
    \    using u64 = uint64_t;\n    using u128 = __uint128_t;\n    constexpr FastDiv()\
    \ : m(), s(), x() {}\n    constexpr FastDiv(int _m)\n        : m(_m), s(__lg(m\
    \ - 1)), x(((u128(1) << (s + 64)) + m - 1) / m) {}\n    constexpr int get() {\n\
    \        return m;\n    }\n    constexpr friend u64 operator/(u64 n, const FastDiv\
    \ &d) {\n        return (u128(n) * d.x >> d.s) >> 64;\n    }\n    constexpr friend\
    \ int operator%(u64 n, const FastDiv &d) {\n        return n - n / d * d.m;\n\
    \    }\n    constexpr pair<u64, int> divmod(u64 n) const {\n        u64 q = n\
    \ / (*this);\n        return {q, n - q * m};\n    }\n    int m, s;\n    u64 x;\n\
    };\n\nstruct FastDiv64 {\n    using u64 = uint64_t;\n    using u128 = __uint128_t;\n\
    \    u128 mod, mh, ml;\n    explicit FastDiv64(u64 mod = 1) : mod(mod) {\n   \
    \     u128 m = u128(-1) / mod;\n        if (m * mod + mod == u128(0))\n      \
    \      ++m;\n        mh = m >> 64;\n        ml = m & u64(-1);\n    }\n    u64\
    \ umod() const {\n        return mod;\n    }\n    u64 modulo(u128 x) {\n     \
    \   u128 z = (x & u64(-1)) * ml;\n        z = (x & u64(-1)) * mh + (x >> 64) *\
    \ ml + (z >> 64);\n        z = (x >> 64) * mh + (z >> 64);\n        x -= z * mod;\n\
    \        return x < mod ? x : x - mod;\n    }\n    u64 mul(u64 a, u64 b) {\n \
    \       return modulo(u128(a) * b);\n    }\n};\n\n/**\n * @brief Fast Division\n\
    \ */\n#line 2 \"Math/miller.hpp\"\n\r\nstruct m64 {\r\n    using i64 = int64_t;\r\
    \n    using u64 = uint64_t;\r\n    using u128 = __uint128_t;\r\n\r\n    static\
    \ u64 mod;\r\n    static u64 r;\r\n    static u64 n2;\r\n\r\n    static u64 get_r()\
    \ {\r\n        u64 ret = mod;\r\n        rep(_,0,5) ret *= 2 - mod * ret;\r\n\
    \        return ret;\r\n    }\r\n\r\n    static void set_mod(u64 m) {\r\n    \
    \    assert(m < (1LL << 62));\r\n        assert((m & 1) == 1);\r\n        mod\
    \ = m;\r\n        n2 = -u128(m) % m;\r\n        r = get_r();\r\n        assert(r\
    \ * mod == 1);\r\n    }\r\n    static u64 get_mod() { return mod; }\r\n\r\n  \
    \  u64 a;\r\n    m64() : a(0) {}\r\n    m64(const int64_t &b) : a(reduce((u128(b)\
    \ + mod) * n2)){};\r\n\r\n    static u64 reduce(const u128 &b) {\r\n        return\
    \ (b + u128(u64(b) * u64(-r)) * mod) >> 64;\r\n    }\r\n    u64 get() const {\r\
    \n        u64 ret = reduce(a);\r\n        return ret >= mod ? ret - mod : ret;\r\
    \n    }\r\n    m64 &operator*=(const m64 &b) {\r\n        a = reduce(u128(a) *\
    \ b.a);\r\n        return *this;\r\n    }\r\n    m64 operator*(const m64 &b) const\
    \ { return m64(*this) *= b; }\r\n    bool operator==(const m64 &b) const {\r\n\
    \        return (a >= mod ? a - mod : a) == (b.a >= mod ? b.a - mod : b.a);\r\n\
    \    }\r\n    bool operator!=(const m64 &b) const {\r\n        return (a >= mod\
    \ ? a - mod : a) != (b.a >= mod ? b.a - mod : b.a);\r\n    }\r\n    m64 pow(u128\
    \ n) const {\r\n        m64 ret(1), mul(*this);\r\n        while (n > 0) {\r\n\
    \        if (n & 1) ret *= mul;\r\n        mul *= mul;\r\n        n >>= 1;\r\n\
    \        }\r\n        return ret;\r\n    }\r\n};\r\ntypename m64::u64 m64::mod,\
    \ m64::r, m64::n2;\r\n\r\nbool Miller(ll n){\r\n    if(n<2 or (n&1)==0)return\
    \ (n==2);\r\n    m64::set_mod(n);\r\n    ll d=n-1; while((d&1)==0)d>>=1;\r\n \
    \   vector<ll> seeds;\r\n    if(n<(1<<30))seeds={2, 7, 61};\r\n    else seeds={2,\
    \ 325, 9375, 28178, 450775, 9780504};\r\n    for(auto& x:seeds){\r\n        if(n<=x)break;\r\
    \n        ll t=d;\r\n        m64 y=m64(x).pow(t);\r\n        while(t!=n-1 and\
    \ y!=1 and y!=n-1){\r\n            y*=y;\r\n            t<<=1;\r\n        }\r\n\
    \        if(y!=n-1 and (t&1)==0)return 0;\r\n    } return 1;\r\n}\r\n\r\n/**\r\
    \n * @brief Miller-Rabin\r\n */\n#line 2 \"Utility/random.hpp\"\n\r\nnamespace\
    \ Random {\r\nmt19937_64 randgen(chrono::steady_clock::now().time_since_epoch().count());\r\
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
    \ Random\r\n */\n#line 4 \"Math/pollard.hpp\"\n\r\nvector<ll> Pollard(ll n) {\r\
    \n    if (n <= 1)\r\n        return {};\r\n    if (Miller(n))\r\n        return\
    \ {n};\r\n    if ((n & 1) == 0) {\r\n        vector<ll> v = Pollard(n >> 1);\r\
    \n        v.push_back(2);\r\n        return v;\r\n    }\r\n    for (ll x = 2,\
    \ y = 2, d;;) {\r\n        ll c = Random::get(2LL, n - 1);\r\n        do {\r\n\
    \            x = (__int128_t(x) * x + c) % n;\r\n            y = (__int128_t(y)\
    \ * y + c) % n;\r\n            y = (__int128_t(y) * y + c) % n;\r\n          \
    \  d = __gcd(x - y + n, n);\r\n        } while (d == 1);\r\n        if (d < n)\
    \ {\r\n            vector<ll> lb = Pollard(d), rb = Pollard(n / d);\r\n      \
    \      lb.insert(lb.end(), ALL(rb));\r\n            return lb;\r\n        }\r\n\
    \    }\r\n}\r\n\r\nvector<pair<ll, int>> Pollard2(ll n) {\r\n    auto ps = Pollard(n);\r\
    \n    sort(ALL(ps));\r\n    using P = pair<ll, int>;\r\n    vector<P> pes;\r\n\
    \    for (auto &p : ps) {\r\n        if (pes.empty() or pes.back().first != p)\
    \ {\r\n            pes.push_back({p, 1});\r\n        } else {\r\n            pes.back().second++;\r\
    \n        }\r\n    }\r\n    return pes;\r\n}\r\n\r\nvector<ll> EnumDivisors(ll\
    \ n) {\r\n    auto pes = Pollard2(n);\r\n    vector<ll> ret;\r\n    auto rec =\
    \ [&](auto &rec, int id, ll d) -> void {\r\n        if (id == SZ(pes)) {\r\n \
    \           ret.push_back(d);\r\n            return;\r\n        }\r\n        rec(rec,\
    \ id + 1, d);\r\n        rep(e, 0, pes[id].second) {\r\n            d *= pes[id].first;\r\
    \n            rec(rec, id + 1, d);\r\n        }\r\n    };\r\n    rec(rec, 0, 1);\r\
    \n    sort(ALL(ret));\r\n    return ret;\r\n}\r\n\r\n/**\r\n * @brief Pollard-Rho\r\
    \n */\n#line 4 \"Math/primitive.hpp\"\n\r\nll mpow(ll a, ll t, ll m) {\r\n   \
    \ ll res = 1;\r\n    FastDiv64 im(m);\r\n    while (t) {\r\n        if (t & 1)\r\
    \n            res = im.modulo(__int128_t(res) * a);\r\n        a = im.modulo(__int128_t(a)\
    \ * a);\r\n        t >>= 1;\r\n    }\r\n    return res % m;\r\n}\r\nll minv(ll\
    \ a, ll m) {\r\n    ll b = m, u = 1, v = 0;\r\n    while (b) {\r\n        ll t\
    \ = a / b;\r\n        a -= t * b;\r\n        swap(a, b);\r\n        u -= t * v;\r\
    \n        swap(u, v);\r\n    }\r\n    u = (u % m + m) % m;\r\n    return u;\r\n\
    }\r\nll getPrimitiveRoot(ll p) {\r\n    vector<ll> ps = Pollard(p - 1);\r\n  \
    \  sort(ALL(ps));\r\n    rep(x, 1, inf) {\r\n        for (auto &q : ps) {\r\n\
    \            if (mpow(x, (p - 1) / q, p) == 1)\r\n                goto fail;\r\
    \n        }\r\n        return x;\r\n    fail:;\r\n    }\r\n    assert(0);\r\n\
    }\r\ntemplate <typename T> T extgcd(T a, T b, T &p, T &q) {\r\n    if (b == 0)\
    \ {\r\n        p = 1;\r\n        q = 0;\r\n        return a;\r\n    }\r\n    T\
    \ d = extgcd(b, a % b, q, p);\r\n    q -= a / b * p;\r\n    return d;\r\n}\r\n\
    template <typename T> pair<T, T> crt(vector<T> vs, vector<T> ms) {\r\n    T V\
    \ = vs[0], M = ms[0];\r\n    rep(i, 1, vs.size()) {\r\n        T p, q, v = vs[i],\
    \ m = ms[i];\r\n        if (M < m)\r\n            swap(M, m), swap(V, v);\r\n\
    \        T d = extgcd(M, m, p, q);\r\n        if ((v - V) % d != 0)\r\n      \
    \      return {0, -1};\r\n        T md = m / d, tmp = (v - V) / d % md * p % md;\r\
    \n        V += M * tmp;\r\n        M *= md;\r\n    }\r\n    V = (V % M + M) %\
    \ M;\r\n    return {V, M};\r\n}\r\nll garner(vector<ll> vs, vector<ll> p, int\
    \ mod) {\r\n    int sz = SZ(vs);\r\n    vector<ll> kp(sz + 1), rmul(sz + 1, 1);\r\
    \n    p.push_back(mod);\r\n    rep(i, 0, sz) {\r\n        ll x = (vs[i] - kp[i])\
    \ * minv(rmul[i], p[i]) % p[i];\r\n        if (x < 0)\r\n            x += p[i];\r\
    \n        rep(j, i + 1, sz + 1) {\r\n            kp[j] += rmul[j] * x;\r\n   \
    \         kp[j] %= p[j];\r\n            rmul[j] *= p[i];\r\n            rmul[j]\
    \ %= p[j];\r\n        }\r\n    }\r\n    return kp.back();\r\n}\r\n\r\nll ModLog(ll\
    \ a, ll b, ll p) {\r\n    ll g = 1;\r\n    for (ll t = p; t; t >>= 1)\r\n    \
    \    g = g * a % p;\r\n    g = __gcd(g, p);\r\n    ll t = 1, c = 0;\r\n    for\
    \ (; t % g; c++) {\r\n        if (t == b)\r\n            return c;\r\n       \
    \ t = t * a % p;\r\n    }\r\n    if (b % g)\r\n        return -1;\r\n    t /=\
    \ g, b /= g;\r\n    ll n = p / g, h = 0, gs = 1;\r\n    for (; h * h < n; h++)\r\
    \n        gs = gs * a % n;\r\n    unordered_map<ll, ll> bs;\r\n    for (ll s =\
    \ 0, e = b; s < h; bs[e] = ++s)\r\n        e = e * a % n;\r\n    for (ll s = 0,\
    \ e = t; s < n;) {\r\n        e = e * gs % n, s += h;\r\n        if (bs.count(e))\
    \ {\r\n            return c + s - bs[e];\r\n        }\r\n    }\r\n    return -1;\r\
    \n}\r\n\r\nll TonelliShanks(ll a, ll p) {\r\n    a %= p;\r\n    if (a == 0)\r\n\
    \        return 0;\r\n    if (p == 2)\r\n        return a;\r\n    if (mpow(a,\
    \ (p - 1) >> 1, p) != 1)\r\n        return -1;\r\n    ll b = 1;\r\n    while (mpow(b,\
    \ (p - 1) >> 1, p) == 1)\r\n        b = Random::get(1LL, p - 1);\r\n\r\n    ll\
    \ q = p - 1, k = 0;\r\n    while (q % 2 == 0) {\r\n        q >>= 1;\r\n      \
    \  k++;\r\n    }\r\n    ll x = mpow(a, (q + 1) >> 1, p);\r\n    b = mpow(b, q,\
    \ p);\r\n    k -= 2;\r\n    while (mpow(x, 2, p) != a) {\r\n        ll err = minv(a,\
    \ p) * mpow(x, 2, p) % p;\r\n        if (mpow(err, 1 << k, p) != 1)\r\n      \
    \      x = x * b % p;\r\n        b = mpow(b, 2, p);\r\n        k--;\r\n    }\r\
    \n    return x;\r\n}\r\n\r\nll mod_root(ll k, ll a, ll m) {\r\n    if (a == 0)\r\
    \n        return k ? 0 : -1;\r\n    if (m == 2)\r\n        return a & 1;\r\n \
    \   k %= m - 1;\r\n    ll g = gcd(k, m - 1);\r\n    if (mpow(a, (m - 1) / g, m)\
    \ != 1)\r\n        return -1;\r\n    a = mpow(a, minv(k / g, (m - 1) / g), m);\r\
    \n    FastDiv64 im(m);\r\n\r\n    auto _subroot = [&](ll p, int e, ll a) -> ll\
    \ { // x^(p^e)==a(mod m)\r\n        ll q = m - 1;\r\n        int s = 0;\r\n  \
    \      while (q % p == 0) {\r\n            q /= p;\r\n            s++;\r\n   \
    \     }\r\n        int d = s - e;\r\n        ll pe = mpow(p, e, m),\r\n      \
    \     res = mpow(a, ((pe - 1) * minv(q, pe) % pe * q + 1) / pe, m), c = 1;\r\n\
    \        while (mpow(c, (m - 1) / p, m) == 1)\r\n            c++;\r\n        c\
    \ = mpow(c, q, m);\r\n        map<ll, ll> mp;\r\n        ll v = 1, block = sqrt(d\
    \ * p) + 1,\r\n           bs = mpow(c, mpow(p, s - 1, m - 1) * block % (m - 1),\
    \ m);\r\n        rep(i, 0, block + 1) mp[v] = i, v = im.modulo(i128(v) * bs);\r\
    \n        ll gs = minv(mpow(c, mpow(p, s - 1, m - 1), m), m);\r\n        rep(i,\
    \ 0, d) {\r\n            ll err = im.modulo(i128(a) * minv(mpow(res, pe, m), m));\r\
    \n            ll pos = mpow(err, mpow(p, d - 1 - i, m - 1), m);\r\n          \
    \  rep(j, 0, block + 1) {\r\n                if (mp.count(pos)) {\r\n        \
    \            res = im.modulo(i128(res) *\r\n                                 \
    \   mpow(c,\r\n                                         (block * mp[pos] + j)\
    \ *\r\n                                             mpow(p, i, m - 1) % (m - 1),\r\
    \n                                         m));\r\n                    break;\r\
    \n                }\r\n                pos = im.modulo(i128(pos) * gs);\r\n  \
    \          }\r\n        }\r\n        return res;\r\n    };\r\n\r\n    for (ll\
    \ d = 2; d * d <= g; d++)\r\n        if (g % d == 0) {\r\n            int sz =\
    \ 0;\r\n            while (g % d == 0) {\r\n                g /= d;\r\n      \
    \          sz++;\r\n            }\r\n            a = _subroot(d, sz, a);\r\n \
    \       }\r\n    if (g > 1)\r\n        a = _subroot(g, 1, a);\r\n    return a;\r\
    \n}\r\n\r\null floor_root(ull a, ull k) {\r\n    if (a <= 1 or k == 1)\r\n   \
    \     return a;\r\n    if (k >= 64)\r\n        return 1;\r\n    if (k == 2)\r\n\
    \        return sqrtl(a);\r\n    constexpr ull LIM = -1;\r\n    if (a == LIM)\r\
    \n        a--;\r\n    auto mul = [&](ull &x, const ull &y) {\r\n        if (x\
    \ <= LIM / y)\r\n            x *= y;\r\n        else\r\n            x = LIM;\r\
    \n    };\r\n    auto pw = [&](ull x, ull t) -> ull {\r\n        ull y = 1;\r\n\
    \        while (t) {\r\n            if (t & 1)\r\n                mul(y, x);\r\
    \n            mul(x, x);\r\n            t >>= 1;\r\n        }\r\n        return\
    \ y;\r\n    };\r\n    ull ret = (k == 3 ? cbrt(a) - 1 : pow(a, nextafter(1 / double(k),\
    \ 0)));\r\n    while (pw(ret + 1, k) <= a)\r\n        ret++;\r\n    return ret;\r\
    \n}\r\n\r\n/**\r\n * @brief Primitive Function\r\n */\n#line 3 \"Convolution/ntt.hpp\"\
    \n\r\ntemplate <typename T> struct NTT {\r\n    static constexpr unsigned mod\
    \ = T::get_mod();\r\n    static constexpr unsigned long long mod2 = 1ULL * mod\
    \ * mod;\r\n    static constexpr int rank2 = __builtin_ctzll(T::get_mod() - 1);\r\
    \n    std::array<T, rank2 + 1> root;  // root[i]^(2^i) == 1\r\n    std::array<T,\
    \ rank2 + 1> iroot; // root[i] * iroot[i] == 1\r\n    std::array<T, rank2 + 1>\
    \ inv_size; // inv_size[i] == 1 / 2^i\r\n\r\n    std::array<T, std::max(0, rank2\
    \ - 2 + 1)> rate2;\r\n    std::array<T, std::max(0, rank2 - 2 + 1)> irate2;\r\n\
    \r\n    std::array<T, std::max(0, rank2 - 3 + 1)> rate3;\r\n    std::array<T,\
    \ std::max(0, rank2 - 3 + 1)> irate3;\r\n\r\n    NTT() {\r\n        static const\
    \ ll primitive_root = getPrimitiveRoot(T::get_mod());\r\n        T g = primitive_root;\r\
    \n        root[rank2] = g.pow((T::get_mod() - 1) >> rank2);\r\n        iroot[rank2]\
    \ = root[rank2].inv();\r\n        for (int i = rank2 - 1; i >= 0; i--) {\r\n \
    \           root[i] = root[i + 1] * root[i + 1];\r\n            iroot[i] = iroot[i\
    \ + 1] * iroot[i + 1];\r\n        }\r\n        inv_size[0] = 1;\r\n        const\
    \ T inv2 = T(2).inv();\r\n        for (int i = 1; i <= rank2; i++)\r\n       \
    \     inv_size[i] = inv_size[i - 1] * inv2;\r\n\r\n        {\r\n            T\
    \ prod = 1, iprod = 1;\r\n            for (int i = 0; i <= rank2 - 2; i++) {\r\
    \n                rate2[i] = root[i + 2] * prod;\r\n                irate2[i]\
    \ = iroot[i + 2] * iprod;\r\n                prod *= iroot[i + 2];\r\n       \
    \         iprod *= root[i + 2];\r\n            }\r\n        }\r\n        {\r\n\
    \            T prod = 1, iprod = 1;\r\n            for (int i = 0; i <= rank2\
    \ - 3; i++) {\r\n                rate3[i] = root[i + 3] * prod;\r\n          \
    \      irate3[i] = iroot[i + 3] * iprod;\r\n                prod *= iroot[i +\
    \ 3];\r\n                iprod *= root[i + 3];\r\n            }\r\n        }\r\
    \n    }\r\n\r\n    void ntt(std::vector<T> &a, bool type = 0) {\r\n        int\
    \ n = int(a.size());\r\n        int h = __builtin_ctzll((unsigned int)n);\r\n\
    \        a.resize(1 << h);\r\n\r\n        if (type) {\r\n            int len =\
    \ h; // a[i, i+(n>>len), i+2*(n>>len), ..] is transformed\r\n            while\
    \ (len) {\r\n                if (len == 1) {\r\n                    int p = 1\
    \ << (h - len);\r\n                    T irot = 1;\r\n                    for\
    \ (int s = 0; s < (1 << (len - 1)); s++) {\r\n                        int offset\
    \ = s << (h - len + 1);\r\n                        for (int i = 0; i < p; i++)\
    \ {\r\n                            unsigned l = a[i + offset].v;\r\n         \
    \                   unsigned r = a[i + offset + p].v;\r\n                    \
    \        unsigned sum = l + r;\r\n                            a[i + offset].v\
    \ = sum >= mod ? sum - mod : sum;\r\n                            a[i + offset\
    \ + p].v =\r\n                                1ULL * (mod + l - r) * irot.v %\
    \ mod;\r\n                        }\r\n                        if (s + 1 != (1\
    \ << (len - 1)))\r\n                            irot *= irate2[__builtin_ctzll(~(unsigned\
    \ int)(s))];\r\n                    }\r\n                    len--;\r\n      \
    \          } else {\r\n                    // 4-base\r\n                    int\
    \ p = 1 << (h - len);\r\n                    T irot = 1, iimag = iroot[2];\r\n\
    \                    for (int s = 0; s < (1 << (len - 2)); s++) {\r\n        \
    \                T irot2 = irot * irot;\r\n                        T irot3 = irot2\
    \ * irot;\r\n                        int offset = s << (h - len + 2);\r\n    \
    \                    for (int i = 0; i < p; i++) {\r\n                       \
    \     auto a0 = 1ULL * a[i + offset + 0 * p].v;\r\n                          \
    \  auto a1 = 1ULL * a[i + offset + 1 * p].v;\r\n                            auto\
    \ a2 = 1ULL * a[i + offset + 2 * p].v;\r\n                            auto a3\
    \ = 1ULL * a[i + offset + 3 * p].v;\r\n\r\n                            auto a2na3iimag\
    \ =\r\n                                (mod + a2 - a3) * iimag.v % mod;\r\n\r\n\
    \                            a[i + offset].v = (a0 + a1 + a2 + a3) % mod;\r\n\
    \                            a[i + offset + 1 * p].v =\r\n                   \
    \             (a0 + mod - a1 + a2na3iimag) * irot.v % mod;\r\n               \
    \             a[i + offset + 2 * p].v =\r\n                                (a0\
    \ + a1 + 2ULL * mod - a2 - a3) * irot2.v %\r\n                               \
    \ mod;\r\n                            a[i + offset + 3 * p].v =\r\n          \
    \                      (a0 + mod - a1 + mod - a2na3iimag) * irot3.v %\r\n    \
    \                            mod;\r\n                        }\r\n           \
    \             if (s + 1 != (1 << (len - 2)))\r\n                            irot\
    \ *= irate3[__builtin_ctzll(~(unsigned int)(s))];\r\n                    }\r\n\
    \                    len -= 2;\r\n                }\r\n            }\r\n     \
    \       const T e = inv_size[h];\r\n            for (auto &x : a)\r\n        \
    \        x.v = 1ULL * x.v * e.v % mod;\r\n        } else {\r\n            int\
    \ len = 0; // a[i, i+(n>>len), i+2*(n>>len), ..] is transformed\r\n          \
    \  while (len < h) {\r\n                if (h - len == 1) {\r\n              \
    \      int p = 1 << (h - len - 1);\r\n                    T rot = 1;\r\n     \
    \               for (int s = 0; s < (1 << len); s++) {\r\n                   \
    \     int offset = s << (h - len);\r\n                        for (int i = 0;\
    \ i < p; i++) {\r\n                            unsigned l = a[i + offset].v;\r\
    \n                            unsigned r =\r\n                               \
    \ 1ULL * a[i + offset + p].v * rot.v % mod;\r\n                            unsigned\
    \ sum = l + r;\r\n                            a[i + offset].v = sum >= mod ? sum\
    \ - mod : sum;\r\n                            a[i + offset + p].v =\r\n      \
    \                          l >= r ? l - r : l + mod - r;\r\n                 \
    \       }\r\n                        if (s + 1 != (1 << len))\r\n            \
    \                rot *= rate2[__builtin_ctzll(~(unsigned int)(s))];\r\n      \
    \              }\r\n                    len++;\r\n                } else {\r\n\
    \                    // 4-base\r\n                    int p = 1 << (h - len -\
    \ 2);\r\n                    T rot = 1, imag = root[2];\r\n                  \
    \  for (int s = 0; s < (1 << len); s++) {\r\n                        T rot2 =\
    \ rot * rot;\r\n                        T rot3 = rot2 * rot;\r\n             \
    \           int offset = s << (h - len);\r\n                        for (int i\
    \ = 0; i < p; i++) {\r\n                            auto a0 = 1ULL * a[i + offset].v;\r\
    \n                            auto a1 = 1ULL * a[i + offset + p].v * rot.v;\r\n\
    \                            auto a2 = 1ULL * a[i + offset + 2 * p].v * rot2.v;\r\
    \n                            auto a3 = 1ULL * a[i + offset + 3 * p].v * rot3.v;\r\
    \n                            auto a1na3imag =\r\n                           \
    \     ((a1 + mod2 - a3) % mod) * imag.v;\r\n                            auto na2\
    \ = mod2 - a2;\r\n                            a[i + offset].v = (a0 + a2 + a1\
    \ + a3) % mod;\r\n                            a[i + offset + 1 * p].v =\r\n  \
    \                              (a0 + a2 + 2 * mod2 - a1 - a3) % mod;\r\n     \
    \                       a[i + offset + 2 * p].v =\r\n                        \
    \        (a0 + na2 + a1na3imag) % mod;\r\n                            a[i + offset\
    \ + 3 * p].v =\r\n                                (a0 + na2 + mod2 - a1na3imag)\
    \ % mod;\r\n                        }\r\n                        if (s + 1 !=\
    \ (1 << len))\r\n                            rot *= rate3[__builtin_ctzll(~(unsigned\
    \ int)(s))];\r\n                    }\r\n                    len += 2;\r\n   \
    \             }\r\n            }\r\n        }\r\n    }\r\n    // a contains the\
    \ NTT of a polynomial at the n-th roots of unity.\r\n    // Extend it to the NTT\
    \ at the 2n-th roots while preserving the first half.\r\n    void doubling(std::vector<T>\
    \ &a) {\r\n        const int n = int(a.size());\r\n        assert(n and (n & (n\
    \ - 1)) == 0);\r\n        assert(2LL * n <= (1LL << rank2));\r\n\r\n        std::vector<T>\
    \ b(a);\r\n        ntt(b, 1);\r\n\r\n        // b(x) -> b(root[log2(2n)] * x)\
    \ gives the values at odd powers\r\n        // of the primitive 2n-th root.  The\
    \ original values are the even\r\n        // powers and occupy the first half\
    \ in this NTT's ordering.\r\n        T zeta = root[__builtin_ctzll((unsigned int)n)\
    \ + 1], pw = 1;\r\n        for (auto &x : b) {\r\n            x *= pw;\r\n   \
    \         pw *= zeta;\r\n        }\r\n        ntt(b, 0);\r\n        a.insert(a.end(),\
    \ b.begin(), b.end());\r\n    }\r\n    vector<T> mult(const vector<T> &a, const\
    \ vector<T> &b) {\r\n        if (a.empty() or b.empty())\r\n            return\
    \ vector<T>();\r\n        int as = a.size(), bs = b.size();\r\n        int n =\
    \ as + bs - 1;\r\n        assert(n <= (1 << rank2));\r\n        if (as <= 30 or\
    \ bs <= 30) {\r\n            if (as > 30)\r\n                return mult(b, a);\r\
    \n            vector<T> res(n);\r\n            rep(i, 0, as) rep(j, 0, bs) res[i\
    \ + j] += a[i] * b[j];\r\n            return res;\r\n        }\r\n        int\
    \ m = 1;\r\n        while (m < n)\r\n            m <<= 1;\r\n        vector<T>\
    \ res(m);\r\n        rep(i, 0, as) res[i] = a[i];\r\n        ntt(res);\r\n   \
    \     if (a == b)\r\n            rep(i, 0, m) res[i] *= res[i];\r\n        else\
    \ {\r\n            vector<T> c(m);\r\n            rep(i, 0, bs) c[i] = b[i];\r\
    \n            ntt(c);\r\n            rep(i, 0, m) res[i] *= c[i];\r\n        }\r\
    \n        ntt(res, 1);\r\n        res.resize(n);\r\n        return res;\r\n  \
    \  }\r\n};\r\n\r\n/**\r\n * @brief Number Theoretic Transform\r\n */\r\n#line\
    \ 2 \"FPS/fps.hpp\"\n\r\ntemplate <typename T> struct Poly : vector<T> {\r\n \
    \   Poly(int n = 0) {\r\n        this->assign(n, T());\r\n    }\r\n    Poly(const\
    \ initializer_list<T> f) : vector<T>::vector(f) {}\r\n    Poly(const vector<T>\
    \ &f) {\r\n        this->assign(ALL(f));\r\n    }\r\n    int deg() const {\r\n\
    \        return this->size() - 1;\r\n    }\r\n    T eval(const T &x) {\r\n   \
    \     T res;\r\n        for (int i = this->size() - 1; i >= 0; i--)\r\n      \
    \      res *= x, res += this->at(i);\r\n        return res;\r\n    }\r\n    Poly\
    \ rev() const {\r\n        Poly res = *this;\r\n        reverse(ALL(res));\r\n\
    \        return res;\r\n    }\r\n    void shrink() {\r\n        while (!this->empty()\
    \ and this->back() == 0)\r\n            this->pop_back();\r\n    }\r\n    Poly\
    \ operator>>(ll sz) const {\r\n        if ((int)this->size() <= sz)\r\n      \
    \      return {};\r\n        Poly ret(*this);\r\n        ret.erase(ret.begin(),\
    \ ret.begin() + sz);\r\n        return ret;\r\n    }\r\n    Poly operator<<(ll\
    \ sz) const {\r\n        Poly ret(*this);\r\n        ret.insert(ret.begin(), sz,\
    \ T(0));\r\n        return ret;\r\n    }\r\n    Poly<T> mult(const Poly<T> &a,\
    \ const Poly<T> &b) {\r\n        if (a.empty() or b.empty())\r\n            return\
    \ {};\r\n        int as = a.size(), bs = b.size();\r\n        int n = as + bs\
    \ - 1;\r\n        if (as <= 30 or bs <= 30) {\r\n            if (as > 30)\r\n\
    \                return mult(b, a);\r\n            Poly<T> res(n);\r\n       \
    \     rep(i, 0, as) rep(j, 0, bs) res[i + j] += a[i] * b[j];\r\n            return\
    \ res;\r\n        }\r\n        int m = 1;\r\n        while (m < n)\r\n       \
    \     m <<= 1;\r\n        Poly<T> res(m);\r\n        rep(i, 0, as) res[i] = a[i];\r\
    \n        res.NTT(0);\r\n        if (a == b)\r\n            rep(i, 0, m) res[i]\
    \ *= res[i];\r\n        else {\r\n            Poly<T> c(m);\r\n            rep(i,\
    \ 0, bs) c[i] = b[i];\r\n            c.NTT(0);\r\n            rep(i, 0, m) res[i]\
    \ *= c[i];\r\n        }\r\n        res.NTT(1);\r\n        res.resize(n);\r\n \
    \       return res;\r\n    }\r\n    Poly square() const {\r\n        return Poly(mult(*this,\
    \ *this));\r\n    }\r\n    Poly operator-() const {\r\n        return Poly() -\
    \ *this;\r\n    }\r\n    Poly operator+(const Poly &g) const {\r\n        return\
    \ Poly(*this) += g;\r\n    }\r\n    Poly operator+(const T &g) const {\r\n   \
    \     return Poly(*this) += g;\r\n    }\r\n    Poly operator-(const Poly &g) const\
    \ {\r\n        return Poly(*this) -= g;\r\n    }\r\n    Poly operator-(const T\
    \ &g) const {\r\n        return Poly(*this) -= g;\r\n    }\r\n    Poly operator*(const\
    \ Poly &g) const {\r\n        return Poly(*this) *= g;\r\n    }\r\n    Poly operator*(const\
    \ T &g) const {\r\n        return Poly(*this) *= g;\r\n    }\r\n    Poly operator/(const\
    \ Poly &g) const {\r\n        return Poly(*this) /= g;\r\n    }\r\n    Poly operator/(const\
    \ T &g) const {\r\n        return Poly(*this) /= g;\r\n    }\r\n    Poly operator%(const\
    \ Poly &g) const {\r\n        return Poly(*this) %= g;\r\n    }\r\n    pair<Poly,\
    \ Poly> divmod(const Poly &g) const {\r\n        Poly q = *this / g, r = *this\
    \ - g * q;\r\n        r.shrink();\r\n        return {q, r};\r\n    }\r\n    Poly\
    \ &operator+=(const Poly &g) {\r\n        if (g.size() > this->size())\r\n   \
    \         this->resize(g.size());\r\n        rep(i, 0, g.size()) {\r\n       \
    \     (*this)[i] += g[i];\r\n        }\r\n        return *this;\r\n    }\r\n \
    \   Poly &operator+=(const T &g) {\r\n        if (this->empty())\r\n         \
    \   this->push_back(0);\r\n        (*this)[0] += g;\r\n        return *this;\r\
    \n    }\r\n    Poly &operator-=(const Poly &g) {\r\n        if (g.size() > this->size())\r\
    \n            this->resize(g.size());\r\n        rep(i, 0, g.size()) {\r\n   \
    \         (*this)[i] -= g[i];\r\n        }\r\n        return *this;\r\n    }\r\
    \n    Poly &operator-=(const T &g) {\r\n        if (this->empty())\r\n       \
    \     this->push_back(0);\r\n        (*this)[0] -= g;\r\n        return *this;\r\
    \n    }\r\n    Poly &operator*=(const Poly &g) {\r\n        *this = mult(*this,\
    \ g);\r\n        return *this;\r\n    }\r\n    Poly &operator*=(const T &g) {\r\
    \n        rep(i, 0, this->size())(*this)[i] *= g;\r\n        return *this;\r\n\
    \    }\r\n    Poly &operator/=(const Poly &g) {\r\n        if (g.size() > this->size())\
    \ {\r\n            this->clear();\r\n            return *this;\r\n        }\r\n\
    \        Poly g2 = g;\r\n        reverse(ALL(*this));\r\n        reverse(ALL(g2));\r\
    \n        int n = this->size() - g2.size() + 1;\r\n        this->resize(n);\r\n\
    \        g2.resize(n);\r\n        *this *= g2.inv();\r\n        this->resize(n);\r\
    \n        reverse(ALL(*this));\r\n        shrink();\r\n        return *this;\r\
    \n    }\r\n    Poly &operator/=(const T &g) {\r\n        rep(i, 0, this->size())(*this)[i]\
    \ /= g;\r\n        return *this;\r\n    }\r\n    Poly &operator%=(const Poly &g)\
    \ {\r\n        *this -= *this / g * g;\r\n        shrink();\r\n        return\
    \ *this;\r\n    }\r\n    Poly diff() const {\r\n        Poly res(this->size()\
    \ - 1);\r\n        rep(i, 0, res.size()) res[i] = (*this)[i + 1] * (i + 1);\r\n\
    \        return res;\r\n    }\r\n    Poly inte() const {\r\n        Poly res(this->size()\
    \ + 1);\r\n        for (int i = res.size() - 1; i; i--)\r\n            res[i]\
    \ = (*this)[i - 1] / i;\r\n        return res;\r\n    }\r\n    Poly log() const\
    \ {\r\n        assert(this->front() == 1);\r\n        const int n = this->size();\r\
    \n        Poly res = diff() * inv();\r\n        res = res.inte();\r\n        res.resize(n);\r\
    \n        return res;\r\n    }\r\n    Poly shift(const int &c) const {\r\n   \
    \     const int n = this->size();\r\n        if (n == 0 or c == 0)\r\n       \
    \     return *this;\r\n        Poly res = *this, g(n);\r\n        vector<T> fact(n,\
    \ 1);\r\n        rep(i, 1, n) fact[i] = fact[i - 1] * i;\r\n        rep(i, 0,\
    \ n) {\r\n            res[i] *= fact[i];\r\n        }\r\n\r\n        // Turn factorials\
    \ into inverse factorials using only one inversion.\r\n        fact[n - 1] = fact[n\
    \ - 1].inv();\r\n        for (int i = n - 1; i; i--)\r\n            fact[i - 1]\
    \ = fact[i] * i;\r\n\r\n        T pw = 1, x = c;\r\n        rep(i, 0, n) {\r\n\
    \            g[i] = pw * fact[i];\r\n            pw *= x;\r\n        }\r\n   \
    \     res = res.rev();\r\n        res *= g;\r\n        res.resize(n);\r\n    \
    \    res = res.rev();\r\n        rep(i, 0, n) res[i] *= fact[i];\r\n        return\
    \ res;\r\n    }\r\n    Poly inv() const {\r\n        const int n = this->size();\r\
    \n        Poly res(1);\r\n        res.front() = T(1) / this->front();\r\n    \
    \    for (int k = 1; k < n; k <<= 1) {\r\n            Poly f(k * 2), g(k * 2);\r\
    \n            rep(i, 0, min(n, k * 2)) f[i] = (*this)[i];\r\n            rep(i,\
    \ 0, k) g[i] = res[i];\r\n            f.NTT(0);\r\n            g.NTT(0);\r\n \
    \           rep(i, 0, k * 2) f[i] *= g[i];\r\n            f.NTT(1);\r\n      \
    \      rep(i, 0, k) {\r\n                f[i] = 0;\r\n                f[i + k]\
    \ = -f[i + k];\r\n            }\r\n            f.NTT(0);\r\n            rep(i,\
    \ 0, k * 2) f[i] *= g[i];\r\n            f.NTT(1);\r\n            rep(i, 0, k)\
    \ f[i] = res[i];\r\n            swap(res, f);\r\n        }\r\n        res.resize(n);\r\
    \n        return res;\r\n    }\r\n    Poly exp() const {\r\n        const int\
    \ n = this->size();\r\n        if (n == 1)\r\n            return Poly({T(1)});\r\
    \n        Poly b(2), c(1), z1, z2(2);\r\n        b[0] = c[0] = z2[0] = z2[1] =\
    \ 1;\r\n        b[1] = (*this)[1];\r\n        for (int k = 2; k < n; k <<= 1)\
    \ {\r\n            Poly y = b;\r\n            y.resize(k * 2);\r\n           \
    \ y.NTT(0);\r\n            z1 = z2;\r\n            Poly z(k);\r\n            rep(i,\
    \ 0, k) z[i] = y[i] * z1[i];\r\n            z.NTT(1);\r\n            rep(i, 0,\
    \ k >> 1) z[i] = 0;\r\n            z.NTT(0);\r\n            rep(i, 0, k) z[i]\
    \ *= -z1[i];\r\n            z.NTT(1);\r\n            c.insert(c.end(), z.begin()\
    \ + (k >> 1), z.end());\r\n            z2 = c;\r\n            z2.resize(k * 2);\r\
    \n            z2.NTT(0);\r\n            Poly x = *this;\r\n            x.resize(k);\r\
    \n            x = x.diff();\r\n            x.resize(k);\r\n            x.NTT(0);\r\
    \n            rep(i, 0, k) x[i] *= y[i];\r\n            x.NTT(1);\r\n        \
    \    Poly bb = b.diff();\r\n            rep(i, 0, k - 1) x[i] -= bb[i];\r\n  \
    \          x.resize(k * 2);\r\n            rep(i, 0, k - 1) {\r\n            \
    \    x[k + i] = x[i];\r\n                x[i] = 0;\r\n            }\r\n      \
    \      x.NTT(0);\r\n            rep(i, 0, k * 2) x[i] *= z2[i];\r\n          \
    \  x.NTT(1);\r\n            x.pop_back();\r\n            x = x.inte();\r\n   \
    \         rep(i, k, min(n, k * 2)) x[i] += (*this)[i];\r\n            rep(i, 0,\
    \ k) x[i] = 0;\r\n            x.NTT(0);\r\n            rep(i, 0, k * 2) x[i] *=\
    \ y[i];\r\n            x.NTT(1);\r\n            b.insert(b.end(), x.begin() +\
    \ k, x.end());\r\n        }\r\n        b.resize(n);\r\n        return b;\r\n \
    \   }\r\n    Poly pow(ll t) {\r\n        if (t == 0) {\r\n            Poly res(this->size());\r\
    \n            res[0] = 1;\r\n            return res;\r\n        }\r\n        int\
    \ n = this->size(), k = 0;\r\n        while (k < n and (*this)[k] == 0)\r\n  \
    \          k++;\r\n        Poly res(n);\r\n        if (__int128_t(t) * k >= n)\r\
    \n            return res;\r\n        n -= t * k;\r\n        Poly g(n);\r\n   \
    \     T c = (*this)[k], ic = c.inv();\r\n        rep(i, 0, n) g[i] = (*this)[i\
    \ + k] * ic;\r\n        g = g.log();\r\n        for (auto &x : g)\r\n        \
    \    x *= t;\r\n        g = g.exp();\r\n        c = c.pow(t);\r\n        rep(i,\
    \ 0, n) res[i + t * k] = g[i] * c;\r\n        return res;\r\n    }\r\n    void\
    \ NTT(bool inv);\r\n};\r\n\r\n/**\r\n * @brief Formal Power Series (NTT-friendly\
    \ mod)\r\n */\r\n#line 2 \"FPS/multieval.hpp\"\n\r\ntemplate<typename T>struct\
    \ MultiEval{\r\n    int m,n; vector<Poly<T>> t;\r\n    MultiEval(vector<T>& v){\r\
    \n        m=v.size(),n=1; while(n<m)n<<=1;\r\n        t.resize(n<<1);\r\n    \
    \    rep(i,0,n){\r\n            T w=(i<m?v[i]:0);\r\n            t[n+i]=Poly<T>({-w,T(1)});\r\
    \n        }\r\n        for(int i=n-1;i;i--)t[i]=t[i*2]*t[i*2+1];\r\n    }\r\n\
    \    vector<T> run(const vector<T>& f){\r\n        if(f.empty())return vector<T>(m);\r\
    \n        vector<Poly<T>> c(n*2);\r\n        auto v=t[1].rev();\r\n        v.resize(f.size());\r\
    \n        v=v.inv().rev()*Poly<T>(f);\r\n        v.erase(v.begin(),v.begin()+f.size()-1);\r\
    \n        v.resize(n); reverse(ALL(v)); c[1]=v;\r\n        rep(i,1,n){\r\n   \
    \         int d=c[i].size();\r\n            rep(k,0,2){\r\n                auto\
    \ add=t[i*2+(k^1)];\r\n                add.resize(d/2+1);\r\n                add=add.rev();\r\
    \n                add*=c[i];\r\n                add.resize(d);\r\n           \
    \     c[i*2+k]=vector<T>(add.begin()+d/2,add.end());\r\n            }\r\n    \
    \    }\r\n        vector<T> res(m); rep(i,0,m)res[i]=c[n+i][0];\r\n        return\
    \ res;\r\n    }\r\n    vector<T> build(vector<T>& ys){\r\n        auto w=t[1].rev();\r\
    \n        w.resize(m+1);\r\n        auto vs=run(w.rev().diff());\r\n        rep(i,0,m)ys[i]/=vs[i];\r\
    \n        vector<Poly<T>> c(n*2);\r\n        rep(i,0,n){\r\n            if(i<m)c[n+i]=Poly<T>({ys[i]});\r\
    \n            else c[n+i]=Poly<T>({T()});\r\n        }\r\n        for(int i=n-1;i;i--)c[i]=c[i*2]*t[i*2+1]+c[i*2+1]*t[i*2];\r\
    \n        c[1]=vector<T>(c[1].begin()+(n-m),c[1].end());\r\n        c[1].resize(m);\r\
    \n       return c[1];\r\n    }\r\n};\r\n\r\ntemplate <typename T> struct MultievalWithNTT\
    \ {\r\n    int m, n;\r\n    vector<Poly<T>> t;\r\n    NTT<T> trans;\r\n\r\n  \
    \  MultievalWithNTT(const vector<T> &v) : m(v.size()), n(1) {\r\n        while\
    \ (n < m)\r\n            n <<= 1;\r\n        assert(2LL * n <= (1LL << NTT<T>::rank2));\r\
    \n\r\n        // t[i] is the NTT of the reversed product polynomial of node i.\r\
    \n        // Its size is twice the number of leaves below the node.\r\n      \
    \  t.resize(n << 1);\r\n        for (int i = 0; i < n; i++) {\r\n            T\
    \ x = i < m ? v[i] : T(0);\r\n            t[n + i] = Poly<T>({T(1), -x});\r\n\
    \            trans.ntt(t[n + i]);\r\n        }\r\n        for (int i = n - 1;\
    \ i; i--) {\r\n            Poly<T> l = t[i << 1], r = t[i << 1 | 1];\r\n     \
    \       trans.doubling(l);\r\n            trans.doubling(r);\r\n            t[i].resize(l.size());\r\
    \n            for (int j = 0; j < (int)l.size(); j++)\r\n                t[i][j]\
    \ = l[j] * r[j];\r\n        }\r\n    }\r\n\r\n    vector<T> run(const vector<T>\
    \ &f) {\r\n        if (f.empty())\r\n            return vector<T>(m);\r\n\r\n\
    \        Poly<T> root_rev = t[1];\r\n        trans.ntt(root_rev, 1);\r\n     \
    \   root_rev.resize(f.size());\r\n        root_rev = root_rev.inv().rev() * Poly<T>(f);\r\
    \n        root_rev.erase(root_rev.begin(), root_rev.begin() + f.size() - 1);\r\
    \n        root_rev.resize(n);\r\n        reverse(ALL(root_rev));\r\n\r\n     \
    \   vector<Poly<T>> c(n << 1);\r\n        c[1] = root_rev;\r\n        for (int\
    \ i = 1; i < n; i++) {\r\n            int d = c[i].size();\r\n            Poly<T>\
    \ fc = c[i];\r\n            trans.ntt(fc);\r\n            for (int k = 0; k <\
    \ 2; k++) {\r\n                Poly<T> prod(d);\r\n                const auto\
    \ &sibling = t[i * 2 + (k ^ 1)];\r\n                for (int j = 0; j < d; j++)\r\
    \n                    prod[j] = fc[j] * sibling[j];\r\n                trans.ntt(prod,\
    \ 1);\r\n                c[i * 2 + k] =\r\n                    vector<T>(prod.begin()\
    \ + d / 2, prod.end());\r\n            }\r\n        }\r\n\r\n        vector<T>\
    \ res(m);\r\n        for (int i = 0; i < m; i++)\r\n            res[i] = c[n +\
    \ i][0];\r\n        return res;\r\n    }\r\n\r\n    vector<T> build(vector<T>\
    \ &ys) {\r\n        assert((int)ys.size() >= m);\r\n\r\n        Poly<T> root_rev\
    \ = t[1];\r\n        trans.ntt(root_rev, 1);\r\n        root_rev.resize(m + 1);\r\
    \n        auto den = run(root_rev.rev().diff());\r\n        for (int i = 0; i\
    \ < m; i++)\r\n            ys[i] /= den[i];\r\n\r\n        // c[i] is the NTT\
    \ of the reversed interpolation numerator below i.\r\n        // Its size equals\
    \ the number of leaves below the node.\r\n        vector<Poly<T>> c(n << 1);\r\
    \n        for (int i = 0; i < n; i++) {\r\n            c[n + i].resize(1);\r\n\
    \            if (i < m)\r\n                c[n + i][0] = ys[i];\r\n        }\r\
    \n        for (int i = n - 1; i; i--) {\r\n            trans.doubling(c[i << 1]);\r\
    \n            trans.doubling(c[i << 1 | 1]);\r\n            int d = c[i << 1].size();\r\
    \n            c[i].resize(d);\r\n            for (int j = 0; j < d; j++)\r\n \
    \               c[i][j] = c[i << 1][j] * t[i << 1 | 1][j] +\r\n              \
    \            c[i << 1 | 1][j] * t[i << 1][j];\r\n        }\r\n\r\n        trans.ntt(c[1],\
    \ 1);\r\n        c[1].resize(m);\r\n        reverse(ALL(c[1]));\r\n        return\
    \ c[1];\r\n    }\r\n};\r\n\r\n/**\r\n * @brief Multipoint Evaluation\r\n */\r\n\
    #line 9 \"Verify/LC_polynomial_interpolation.test.cpp\"\n\r\nusing Fp = fp<998244353>;\r\
    \nNTT<Fp> ntt;\r\ntemplate <> void Poly<Fp>::NTT(bool inv) {\r\n    ntt.ntt(*this,\
    \ inv);\r\n}\r\n\r\nint main() {\r\n    int n;\r\n    cin >> n;\r\n    vector<Fp>\
    \ a(n), b(n);\r\n    for (auto &x : a)\r\n        cin >> x;\r\n    for (auto &x\
    \ : b)\r\n        cin >> x;\r\n    MultiEval<Fp> multi(a);\r\n    auto ret = multi.build(b);\r\
    \n    rep(i, 0, n) cout << ret[i] << '\\n';\r\n    return 0;\r\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/polynomial_interpolation\"\
    \r\n\r\n#include \"Template/template.hpp\"\r\n#include \"Utility/fastio.hpp\"\r\
    \n#include \"Math/modint.hpp\"\r\n#include \"Convolution/ntt.hpp\"\r\n#include\
    \ \"FPS/fps.hpp\"\r\n#include \"FPS/multieval.hpp\"\r\n\r\nusing Fp = fp<998244353>;\r\
    \nNTT<Fp> ntt;\r\ntemplate <> void Poly<Fp>::NTT(bool inv) {\r\n    ntt.ntt(*this,\
    \ inv);\r\n}\r\n\r\nint main() {\r\n    int n;\r\n    cin >> n;\r\n    vector<Fp>\
    \ a(n), b(n);\r\n    for (auto &x : a)\r\n        cin >> x;\r\n    for (auto &x\
    \ : b)\r\n        cin >> x;\r\n    MultiEval<Fp> multi(a);\r\n    auto ret = multi.build(b);\r\
    \n    rep(i, 0, n) cout << ret[i] << '\\n';\r\n    return 0;\r\n}"
  dependsOn:
  - Template/template.hpp
  - Utility/fastio.hpp
  - Math/modint.hpp
  - Math/comb.hpp
  - Convolution/ntt.hpp
  - Math/primitive.hpp
  - Math/fastdiv.hpp
  - Math/pollard.hpp
  - Math/miller.hpp
  - Utility/random.hpp
  - FPS/fps.hpp
  - FPS/multieval.hpp
  isVerificationFile: true
  path: Verify/LC_polynomial_interpolation.test.cpp
  requiredBy: []
  timestamp: '2026-12-16 01:10:41+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: Verify/LC_polynomial_interpolation.test.cpp
layout: document
redirect_from:
- /verify/Verify/LC_polynomial_interpolation.test.cpp
- /verify/Verify/LC_polynomial_interpolation.test.cpp.html
title: Verify/LC_polynomial_interpolation.test.cpp
---
