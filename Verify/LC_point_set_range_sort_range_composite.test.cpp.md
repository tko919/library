---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: DataStructure/segtree.hpp
    title: Segment Tree
  - icon: ':heavy_check_mark:'
    path: DataStructure/sortablesegtree.hpp
    title: Sortable Segment Tree
  - icon: ':question:'
    path: Math/comb.hpp
    title: Combination
  - icon: ':question:'
    path: Math/modint.hpp
    title: Modint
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
    PROBLEM: https://judge.yosupo.jp/problem/point_set_range_sort_range_composite
    links:
    - https://judge.yosupo.jp/problem/point_set_range_sort_range_composite
  bundledCode: "#line 1 \"Verify/LC_point_set_range_sort_range_composite.test.cpp\"\
    \n#define PROBLEM \"https://judge.yosupo.jp/problem/point_set_range_sort_range_composite\"\
    \r\n\r\n#line 1 \"Template/template.hpp\"\n#include <bits/stdc++.h>\r\nusing namespace\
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
    \n * @brief Fast IO\r\n */\n#line 5 \"Verify/LC_point_set_range_sort_range_composite.test.cpp\"\
    \n\r\n#line 2 \"DataStructure/segtree.hpp\"\n\r\ntemplate <typename M, typename\
    \ N, M (*f)(M, M), M (*g)(M, N), M (*m1)()>\r\nstruct SegmentTree {\r\n    int\
    \ sz, n;\r\n    vector<M> data;\r\n    SegmentTree(int _n = 0) : n(_n) {\r\n \
    \       sz = 1;\r\n        while (sz < _n)\r\n            sz <<= 1;\r\n      \
    \  data.assign(2 * sz, m1());\r\n    }\r\n    void run(vector<M> &v) {\r\n   \
    \     for (int i = 0; i < (int)v.size(); i++)\r\n            data[i + sz] = v[i];\r\
    \n        for (int k = sz - 1; k > 0; k--)\r\n            data[k] = f(data[2 *\
    \ k], data[2 * k + 1]);\r\n    }\r\n    void set(int k, const M &x) {\r\n    \
    \    k += sz;\r\n        data[k] = x;\r\n        while (k >>= 1)\r\n         \
    \   data[k] = f(data[2 * k], data[2 * k + 1]);\r\n    }\r\n    void update(int\
    \ k, const N &x) {\r\n        k += sz;\r\n        data[k] = g(data[k], x);\r\n\
    \        while (k >>= 1)\r\n            data[k] = f(data[2 * k], data[2 * k +\
    \ 1]);\r\n    }\r\n    M query(int a, int b) {\r\n        M L = m1(), R = m1();\r\
    \n        for (a += sz, b += sz; a < b; a >>= 1, b >>= 1) {\r\n            if\
    \ (a & 1)\r\n                L = f(L, data[a++]);\r\n            if (b & 1)\r\n\
    \                R = f(data[--b], R);\r\n        }\r\n        return f(L, R);\r\
    \n    }\r\n    M operator[](const int &k) const {\r\n        return data[k + sz];\r\
    \n    }\r\n    vector<M> get() {\r\n        return {data.begin() + sz, data.begin()\
    \ + sz + n};\r\n    }\r\n    template <class F> int max_right(int L, F ch) const\
    \ {\r\n        int l = sz + L, w = 1;\r\n        M ansL = m1();\r\n        for\
    \ (; L + w <= sz; l >>= 1, w <<= 1)\r\n            if (l & 1) {\r\n          \
    \      if (not ch(f(ansL, data[l])))\r\n                    break;\r\n       \
    \         ansL = f(ansL, data[l++]);\r\n                L += w;\r\n          \
    \  }\r\n        while (l <<= 1, w >>= 1) {\r\n            if (L + w <= sz && ch(f(ansL,\
    \ data[l]))) {\r\n                ansL = f(ansL, data[l++]);\r\n             \
    \   L += w;\r\n            }\r\n        }\r\n        return L;\r\n    }\r\n  \
    \  template <class F> int min_left(int R, F ch) const {\r\n        int r = sz\
    \ + R, w = 1;\r\n        M ansR = m1();\r\n        for (; R - w >= 0; r >>= 1,\
    \ w <<= 1)\r\n            if (r & 1) {\r\n                if (not ch(f(data[r\
    \ - 1], ansR)))\r\n                    break;\r\n                ansR = f(data[--r],\
    \ ansR);\r\n                R -= w;\r\n            }\r\n        while (r <<= 1,\
    \ w >>= 1) {\r\n            if (R - w >= 0 && ch(f(data[r - 1], ansR))) {\r\n\
    \                ansR = f(data[--r], ansR);\r\n                R -= w;\r\n   \
    \         }\r\n        }\r\n        return R;\r\n    }\r\n};\r\n\r\n/**\r\n *\
    \ @brief Segment Tree\r\n */\n#line 3 \"DataStructure/sortablesegtree.hpp\"\n\r\
    \ntemplate<typename M,typename N,M (*f)(M,M),M (*g)(M,N),M (*m1)(),int LG=30>struct\
    \ SortableSegmentTree{\r\n    SortableSegmentTree(){}\r\n    SortableSegmentTree(vector<int>&\
    \ ks,vector<M>& vs):n(ks.size()),seg(n),Es(n){\r\n        rep(i,0,n){\r\n    \
    \        Ls.insert(i);\r\n            Es[i]=new Elem(ks[i],vs[i]);\r\n       \
    \     seg.set(i,vs[i]);\r\n        }\r\n        Ls.insert(n);\r\n    }\r\n   \
    \ void update(int i,int key,M val){\r\n        split(i);\r\n        split(i+1);\r\
    \n        Es[i]=new Elem(key,val);\r\n        seg.set(i,val);\r\n    }  \r\n \
    \   M query(int L,int R){\r\n        split(L);\r\n        split(R);\r\n      \
    \  return seg.query(L,R);\r\n    }\r\n    void sort(int L,int R,bool rev=false){\r\
    \n        split(L);\r\n        split(R);\r\n        int pos=L;\r\n        for(;;){\r\
    \n            pos=*(Ls.upper_bound(pos));\r\n            if(pos>=R)break;\r\n\
    \            Es[L]=meld(Es[L],Es[pos]);\r\n            Es[pos]=new Elem();\r\n\
    \            seg.set(pos,m1());\r\n            Ls.erase(pos);\r\n        }\r\n\
    \        Es[L]->set(rev);\r\n        seg.set(L,Es[L]->value());\r\n    }\r\nprivate:\r\
    \n    struct Trie{\r\n        Trie *cp[2];\r\n        int sz;\r\n        M val,lav;\r\
    \n        Trie(){cp[0]=cp[1]=nullptr;}\r\n        Trie(int key,M v){cp[0]=cp[1]=nullptr,init(key,v);}\r\
    \n        void init(int key,M v,int lg=LG){\r\n            sz=1;\r\n         \
    \   val=lav=v;\r\n            if(lg==-1)return;\r\n            if(!cp[key>>lg&1])cp[key>>lg&1]=new\
    \ Trie();\r\n            cp[key>>lg&1]->init(key,v,lg-1);\r\n        }\r\n   \
    \     void update(){\r\n            if(!cp[0] and !cp[1])return;\r\n         \
    \   sz=0;\r\n            val=lav=m1();\r\n            if(cp[0]){\r\n         \
    \       sz+=cp[0]->sz;\r\n                val=f(val,cp[0]->val);\r\n         \
    \       lav=f(cp[0]->lav,lav);\r\n            }\r\n            if(cp[1]){\r\n\
    \                sz+=cp[1]->sz;\r\n                val=f(val,cp[1]->val);\r\n\
    \                lav=f(cp[1]->lav,lav);\r\n            }\r\n        }\r\n    \
    \    void apply(N x){\r\n            assert(sz==1);\r\n            val=lav=g(val,x);\r\
    \n            if(cp[0])cp[0]->apply(x);\r\n            if(cp[1])cp[1]->apply(x);\r\
    \n        }\r\n    };\r\n    using Tp=Trie*;\r\n    int sz(Tp t){return t?t->sz:0;}\r\
    \n    Tp meld(Tp a,Tp b){\r\n        if(!a)return b;\r\n        if(!b)return a;\r\
    \n        a->cp[0]=meld(a->cp[0],b->cp[0]);\r\n        a->cp[1]=meld(a->cp[1],b->cp[1]);\r\
    \n        a->update();\r\n        return a;\r\n    }\r\n    pair<Tp,Tp> split(Tp\
    \ t,int k){\r\n        if(k==0)return {nullptr,t};\r\n        if(k==sz(t))return\
    \ {t,nullptr};\r\n        if(k<sz(t->cp[0])){\r\n            auto [l,tmp]=split(t->cp[0],k);\r\
    \n            auto L=new Trie();\r\n            L->cp[0]=l;\r\n            L->update();\r\
    \n            auto R=new Trie();\r\n            R->cp[0]=tmp,R->cp[1]=t->cp[1];\r\
    \n            R->update();\r\n            return {L,R};\r\n        }\r\n     \
    \   else{\r\n            auto [tmp,r]=split(t->cp[1],k-sz(t->cp[0]));\r\n    \
    \        auto L=new Trie();\r\n            auto R=new Trie();\r\n            L->cp[0]=t->cp[0],L->cp[1]=tmp;\r\
    \n            L->update();\r\n            R->cp[1]=r;\r\n            R->update();\r\
    \n            return {L,R};\r\n        }\r\n    }\r\n    struct Elem{\r\n    \
    \    Tp node;\r\n        bool rev;\r\n        Elem():node(nullptr),rev(0){}\r\n\
    \        Elem(int key,M x):node(new Trie(key,x)),rev(0){}\r\n        Elem(Tp t,bool\
    \ r):node(t),rev(r){}\r\n        void set(bool r){rev=r;}\r\n        void apply(N\
    \ x){node->apply(x);}\r\n        M value(){return rev?node->lav:node->val;}\r\n\
    \    };\r\n    using Ep=Elem*;\r\n    Ep meld(Ep s,Ep t){\r\n        return new\
    \ Elem(meld(s->node,t->node),0);\r\n    }\r\n    pair<Ep,Ep> split(Ep t,int k){\r\
    \n        if(t->rev)k=sz(t->node)-k;\r\n        auto [L,R]=split(t->node,k);\r\
    \n        if(t->rev)swap(L,R);\r\n        auto LE=new Elem(L,t->rev);\r\n    \
    \    auto RE=new Elem(R,t->rev);\r\n        return {LE,RE};\r\n    }\r\n\r\n \
    \   const int n;\r\n    SegmentTree<M,N,f,g,m1> seg;\r\n    set<int> Ls;\r\n \
    \   vector<Ep> Es;\r\n    void split(int k){\r\n        if(k>=n)return;\r\n  \
    \      int pos=*(--Ls.upper_bound(k));\r\n        if(pos==k)return;\r\n      \
    \  auto [L,R]=split(Es[pos],k-pos);\r\n        Es[pos]=L,Es[k]=R;\r\n        seg.set(pos,Es[pos]->value());\r\
    \n        seg.set(k,Es[k]->value());\r\n        Ls.insert(k);\r\n    }\r\n};\r\
    \n\r\n/**\r\n * @brief Sortable Segment Tree\r\n */\n#line 2 \"Math/comb.hpp\"\
    \n\ntemplate <typename T> T Inv(ll n) {\n    static unsigned md;\n    static vector<T>\
    \ buf({0, 1});\n    if (md != T::get_mod()) {\n        md = T::get_mod();\n  \
    \      buf = vector<T>({0, 1});\n    }\n    assert(n > 0);\n    n %= md;\n   \
    \ while (SZ(buf) <= n) {\n        unsigned k = SZ(buf), q = (md + k - 1) / k;\n\
    \        buf.push_back(buf[k * q - md] * q);\n    }\n    return buf[n];\n}\n\n\
    template <typename T> T Fact(ll n, bool inv = 0) {\n    static int md;\n    static\
    \ vector<T> buf({1, 1}), ibuf({1, 1});\n    if (md != T::get_mod()) {\n      \
    \  md = T::get_mod();\n        buf = ibuf = vector<T>({1, 1});\n    }\n    assert(n\
    \ >= 0 and n < md);\n    while (SZ(buf) <= n) {\n        buf.push_back(buf.back()\
    \ * SZ(buf));\n        ibuf.push_back(ibuf.back() * Inv<T>(SZ(ibuf)));\n    }\n\
    \    return inv ? ibuf[n] : buf[n];\n}\n\ntemplate <typename T> T nPr(int n, int\
    \ r, bool inv = 0) {\n    if (n < 0 || n < r || r < 0)\n        return 0;\n  \
    \  return Fact<T>(n, inv) * Fact<T>(n - r, inv ^ 1);\n}\ntemplate <typename T>\
    \ T nCr(int n, int r, bool inv = 0) {\n    if (n < 0 || n < r || r < 0)\n    \
    \    return 0;\n    return Fact<T>(n, inv) * Fact<T>(r, inv ^ 1) * Fact<T>(n -\
    \ r, inv ^ 1);\n}\n// sum = n, r tuples\ntemplate <typename T> T nHr(int n, int\
    \ r, bool inv = 0) {\n    return nCr<T>(n + r - 1, r - 1, inv);\n}\n// [x^n]C(x)^k\n\
    template <typename T> T Catalan(int n, int k) {\n    if (k == 0)\n        return\
    \ (n == 0 ? 1 : 0);\n    return T(k) * Inv<T>(n * 2 + k) * nCr<T>(n * 2 + k, n);\n\
    }\n// sum = n, a nonzero tuples and b tuples\ntemplate <typename T> T choose(int\
    \ n, int a, int b) {\n    if (n == 0)\n        return !a;\n    return nCr<T>(n\
    \ + b - 1, a + b - 1);\n}\n\n/**\n * @brief Combination\n */\n#line 3 \"Math/modint.hpp\"\
    \n\r\ntemplate <unsigned mod = 1000000007> struct fp {\r\n    static_assert(mod\
    \ < uint(1) << 31);\r\n    unsigned v;\r\n    static constexpr int get_mod() {\r\
    \n        return mod;\r\n    }\r\n    constexpr unsigned inv() const {\r\n   \
    \     assert(v != 0);\r\n        int x = v, y = mod, p = 1, q = 0, t = 0, tmp\
    \ = 0;\r\n        while (y > 0) {\r\n            t = x / y;\r\n            x -=\
    \ t * y, p -= t * q;\r\n            tmp = x, x = y, y = tmp;\r\n            tmp\
    \ = p, p = q, q = tmp;\r\n        }\r\n        if (p < 0)\r\n            p +=\
    \ mod;\r\n        return p;\r\n    }\r\n    constexpr fp(ll x = 0) : v(x >= 0\
    \ ? x % mod : (mod - (-x) % mod) % mod) {}\r\n    fp operator-() const {\r\n \
    \       return fp() - *this;\r\n    }\r\n    fp pow(ull t) {\r\n        fp res\
    \ = 1, b = *this;\r\n        while (t) {\r\n            if (t & 1)\r\n       \
    \         res *= b;\r\n            b *= b;\r\n            t >>= 1;\r\n       \
    \ }\r\n        return res;\r\n    }\r\n    fp &operator+=(const fp &x) {\r\n \
    \       if ((v += x.v) >= mod)\r\n            v -= mod;\r\n        return *this;\r\
    \n    }\r\n    fp &operator-=(const fp &x) {\r\n        if ((v += mod - x.v) >=\
    \ mod)\r\n            v -= mod;\r\n        return *this;\r\n    }\r\n    fp &operator*=(const\
    \ fp &x) {\r\n        v = ull(v) * x.v % mod;\r\n        return *this;\r\n   \
    \ }\r\n    fp &operator/=(const fp &x) {\r\n        if (x.v < 15000000) {\r\n\
    \            return *this *= Inv<fp>(x.v);\r\n        }\r\n        v = ull(v)\
    \ * x.inv() % mod;\r\n        return *this;\r\n    }\r\n    fp operator+(const\
    \ fp &x) const {\r\n        return fp(*this) += x;\r\n    }\r\n    fp operator-(const\
    \ fp &x) const {\r\n        return fp(*this) -= x;\r\n    }\r\n    fp operator*(const\
    \ fp &x) const {\r\n        return fp(*this) *= x;\r\n    }\r\n    fp operator/(const\
    \ fp &x) const {\r\n        return fp(*this) /= x;\r\n    }\r\n    bool operator==(const\
    \ fp &x) const {\r\n        return v == x.v;\r\n    }\r\n    bool operator!=(const\
    \ fp &x) const {\r\n        return v != x.v;\r\n    }\r\n    friend istream &operator>>(istream\
    \ &is, fp &x) {\r\n        return is >> x.v;\r\n    }\r\n    friend ostream &operator<<(ostream\
    \ &os, const fp &x) {\r\n        return os << x.v;\r\n    }\r\n};\r\n\r\ntemplate\
    \ <unsigned mod> void rd(fp<mod> &x) {\r\n    fastio::rd(x.v);\r\n}\r\ntemplate\
    \ <unsigned mod> void wt(fp<mod> x) {\r\n    fastio::wt(x.v);\r\n}\r\n\r\n/**\r\
    \n * @brief Modint\r\n */\n#line 8 \"Verify/LC_point_set_range_sort_range_composite.test.cpp\"\
    \n\r\nusing Fp=fp<998244353>;\r\nusing P=pair<Fp,Fp>;\r\n\r\nP f(P a,P b){\r\n\
    \    return {a.first*b.first,b.first*a.second+b.second};\r\n}\r\nP g(P a,P b){return\
    \ b;}\r\nP m1(){return {1,0};}\r\n\r\nint main(){\r\n    int n,q;\r\n    read(n,q);\r\
    \n    vector<int> ps(n);\r\n    vector<P> vs(n);\r\n    rep(i,0,n)read(ps[i],vs[i].first.v,vs[i].second.v);\r\
    \n    SortableSegmentTree<P,P,f,g,m1> seg(ps,vs);\r\n\r\n    while(q--){\r\n \
    \       int t;\r\n        read(t);\r\n        if(t==0){\r\n            int i,p,a,b;\r\
    \n            read(i,p,a,b);\r\n            seg.update(i,p,P{a,b});\r\n      \
    \  }\r\n        if(t==1){\r\n            int L,R,x;\r\n            read(L,R,x);\r\
    \n            auto ab=seg.query(L,R);\r\n            Fp res=Fp(x)*ab.first+ab.second;\r\
    \n            print(res.v);\r\n        }\r\n        if(t==2){\r\n            int\
    \ L,R;\r\n            read(L,R);\r\n            seg.sort(L,R);\r\n        }\r\n\
    \        if(t==3){\r\n            int L,R;\r\n            read(L,R);\r\n     \
    \       seg.sort(L,R,1);\r\n        }\r\n    }\r\n    return 0;\r\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/point_set_range_sort_range_composite\"\
    \r\n\r\n#include \"Template/template.hpp\"\r\n#include \"Utility/fastio.hpp\"\r\
    \n\r\n#include \"DataStructure/sortablesegtree.hpp\"\r\n#include \"Math/modint.hpp\"\
    \r\n\r\nusing Fp=fp<998244353>;\r\nusing P=pair<Fp,Fp>;\r\n\r\nP f(P a,P b){\r\
    \n    return {a.first*b.first,b.first*a.second+b.second};\r\n}\r\nP g(P a,P b){return\
    \ b;}\r\nP m1(){return {1,0};}\r\n\r\nint main(){\r\n    int n,q;\r\n    read(n,q);\r\
    \n    vector<int> ps(n);\r\n    vector<P> vs(n);\r\n    rep(i,0,n)read(ps[i],vs[i].first.v,vs[i].second.v);\r\
    \n    SortableSegmentTree<P,P,f,g,m1> seg(ps,vs);\r\n\r\n    while(q--){\r\n \
    \       int t;\r\n        read(t);\r\n        if(t==0){\r\n            int i,p,a,b;\r\
    \n            read(i,p,a,b);\r\n            seg.update(i,p,P{a,b});\r\n      \
    \  }\r\n        if(t==1){\r\n            int L,R,x;\r\n            read(L,R,x);\r\
    \n            auto ab=seg.query(L,R);\r\n            Fp res=Fp(x)*ab.first+ab.second;\r\
    \n            print(res.v);\r\n        }\r\n        if(t==2){\r\n            int\
    \ L,R;\r\n            read(L,R);\r\n            seg.sort(L,R);\r\n        }\r\n\
    \        if(t==3){\r\n            int L,R;\r\n            read(L,R);\r\n     \
    \       seg.sort(L,R,1);\r\n        }\r\n    }\r\n    return 0;\r\n}"
  dependsOn:
  - Template/template.hpp
  - Utility/fastio.hpp
  - DataStructure/sortablesegtree.hpp
  - DataStructure/segtree.hpp
  - Math/modint.hpp
  - Math/comb.hpp
  isVerificationFile: true
  path: Verify/LC_point_set_range_sort_range_composite.test.cpp
  requiredBy: []
  timestamp: '2026-12-16 01:10:41+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: Verify/LC_point_set_range_sort_range_composite.test.cpp
layout: document
redirect_from:
- /verify/Verify/LC_point_set_range_sort_range_composite.test.cpp
- /verify/Verify/LC_point_set_range_sort_range_composite.test.cpp.html
title: Verify/LC_point_set_range_sort_range_composite.test.cpp
---
