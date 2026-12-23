---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Math/comb.hpp
    title: Combination
  - icon: ':heavy_check_mark:'
    path: Math/fastdiv.hpp
    title: Fast Division
  _extendedRequiredBy:
  - icon: ':warning:'
    path: Math/pisano.hpp
    title: Pisano Period
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: Verify/LC_multivariate_convolution_cyclic.test.cpp
    title: Verify/LC_multivariate_convolution_cyclic.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: Dynamic Modint
    links: []
  bundledCode: "#line 2 \"Math/fastdiv.hpp\"\n\nstruct FastDiv {\n    using u64 =\
    \ uint64_t;\n    using u128 = __uint128_t;\n    constexpr FastDiv() : m(), s(),\
    \ x() {}\n    constexpr FastDiv(int _m)\n        : m(_m), s(__lg(m - 1)), x(((u128(1)\
    \ << (s + 64)) + m - 1) / m) {}\n    constexpr int get() {\n        return m;\n\
    \    }\n    constexpr friend u64 operator/(u64 n, const FastDiv &d) {\n      \
    \  return (u128(n) * d.x >> d.s) >> 64;\n    }\n    constexpr friend int operator%(u64\
    \ n, const FastDiv &d) {\n        return n - n / d * d.m;\n    }\n    constexpr\
    \ pair<u64, int> divmod(u64 n) const {\n        u64 q = n / (*this);\n       \
    \ return {q, n - q * m};\n    }\n    int m, s;\n    u64 x;\n};\n\nstruct FastDiv64\
    \ {\n    using u64 = uint64_t;\n    using u128 = __uint128_t;\n    u128 mod, mh,\
    \ ml;\n    explicit FastDiv64(u64 mod = 1) : mod(mod) {\n        u128 m = u128(-1)\
    \ / mod;\n        if (m * mod + mod == u128(0))\n            ++m;\n        mh\
    \ = m >> 64;\n        ml = m & u64(-1);\n    }\n    u64 umod() const {\n     \
    \   return mod;\n    }\n    u64 modulo(u128 x) {\n        u128 z = (x & u64(-1))\
    \ * ml;\n        z = (x & u64(-1)) * mh + (x >> 64) * ml + (z >> 64);\n      \
    \  z = (x >> 64) * mh + (z >> 64);\n        x -= z * mod;\n        return x <\
    \ mod ? x : x - mod;\n    }\n    u64 mul(u64 a, u64 b) {\n        return modulo(u128(a)\
    \ * b);\n    }\n};\n\n/**\n * @brief Fast Division\n */\n#line 2 \"Math/comb.hpp\"\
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
    \ + b - 1, a + b - 1);\n}\n\n/**\n * @brief Combination\n */\n#line 4 \"Math/dynamic.hpp\"\
    \n\r\nstruct Fp {\r\n    using u64 = uint64_t;\r\n    uint v;\r\n    static uint\
    \ get_mod() {\r\n        return _getmod();\r\n    }\r\n    static void set_mod(uint\
    \ _m) {\r\n        bar = FastDiv(_m);\r\n    }\r\n    Fp inv() const {\r\n   \
    \     int tmp, a = v, b = get_mod(), x = 1, y = 0;\r\n        while (b) {\r\n\
    \            tmp = a / b, a -= tmp * b;\r\n            swap(a, b);\r\n       \
    \     x -= tmp * y;\r\n            swap(x, y);\r\n        }\r\n        if (x <\
    \ 0) {\r\n            x += get_mod();\r\n        }\r\n        return x;\r\n  \
    \  }\r\n    Fp() : v(0) {}\r\n    Fp(ll x) {\r\n        v = (x % get_mod() + get_mod())\
    \ % get_mod();\r\n    }\r\n    Fp operator-() const {\r\n        return Fp() -\
    \ *this;\r\n    }\r\n    Fp pow(ll t) {\r\n        assert(t >= 0);\r\n       \
    \ Fp res = 1, b = *this;\r\n        while (t) {\r\n            if (t & 1)\r\n\
    \                res *= b;\r\n            b *= b;\r\n            t >>= 1;\r\n\
    \        }\r\n        return res;\r\n    }\r\n    Fp &operator+=(const Fp &x)\
    \ {\r\n        v += x.v;\r\n        if (v >= get_mod())\r\n            v -= get_mod();\r\
    \n        return *this;\r\n    }\r\n    Fp &operator-=(const Fp &x) {\r\n    \
    \    v += get_mod() - x.v;\r\n        if (v >= get_mod())\r\n            v -=\
    \ get_mod();\r\n        return *this;\r\n    }\r\n    Fp &operator*=(const Fp\
    \ &x) {\r\n        v = (u64(v) * x.v) % bar;\r\n        return *this;\r\n    }\r\
    \n    Fp &operator/=(const Fp &x) {\r\n        (*this) *= x.inv();\r\n       \
    \ return *this;\r\n    }\r\n    Fp operator+(const Fp &x) const {\r\n        return\
    \ Fp(*this) += x;\r\n    }\r\n    Fp operator-(const Fp &x) const {\r\n      \
    \  return Fp(*this) -= x;\r\n    }\r\n    Fp operator*(const Fp &x) const {\r\n\
    \        return Fp(*this) *= x;\r\n    }\r\n    Fp operator/(const Fp &x) const\
    \ {\r\n        return Fp(*this) /= x;\r\n    }\r\n    bool operator==(const Fp\
    \ &x) const {\r\n        return v == x.v;\r\n    }\r\n    bool operator!=(const\
    \ Fp &x) const {\r\n        return v != x.v;\r\n    }\r\n    bool operator<(const\
    \ Fp &x) const {\r\n        return v < x.v;\r\n    }\r\n    friend istream &operator>>(istream\
    \ &is, Fp &x) {\r\n        return is >> x.v;\r\n    }\r\n    friend ostream &operator<<(ostream\
    \ &os, const Fp &x) {\r\n        return os << x.v;\r\n    }\r\n\r\n  private:\r\
    \n    static FastDiv bar;\r\n    static uint _getmod() {\r\n        return bar.get();\r\
    \n    }\r\n};\r\nFastDiv Fp::bar(998244353);\r\n\r\nvoid rd(Fp &x) {\r\n    fastio::rd(x.v);\r\
    \n}\r\nvoid wt(Fp x) {\r\n    fastio::wt(x.v);\r\n}\r\n\r\n/**\r\n * @brief Dynamic\
    \ Modint\r\n */\n"
  code: "#pragma once\r\n#include \"Math/fastdiv.hpp\"\r\n#include \"Math/comb.hpp\"\
    \r\n\r\nstruct Fp {\r\n    using u64 = uint64_t;\r\n    uint v;\r\n    static\
    \ uint get_mod() {\r\n        return _getmod();\r\n    }\r\n    static void set_mod(uint\
    \ _m) {\r\n        bar = FastDiv(_m);\r\n    }\r\n    Fp inv() const {\r\n   \
    \     int tmp, a = v, b = get_mod(), x = 1, y = 0;\r\n        while (b) {\r\n\
    \            tmp = a / b, a -= tmp * b;\r\n            swap(a, b);\r\n       \
    \     x -= tmp * y;\r\n            swap(x, y);\r\n        }\r\n        if (x <\
    \ 0) {\r\n            x += get_mod();\r\n        }\r\n        return x;\r\n  \
    \  }\r\n    Fp() : v(0) {}\r\n    Fp(ll x) {\r\n        v = (x % get_mod() + get_mod())\
    \ % get_mod();\r\n    }\r\n    Fp operator-() const {\r\n        return Fp() -\
    \ *this;\r\n    }\r\n    Fp pow(ll t) {\r\n        assert(t >= 0);\r\n       \
    \ Fp res = 1, b = *this;\r\n        while (t) {\r\n            if (t & 1)\r\n\
    \                res *= b;\r\n            b *= b;\r\n            t >>= 1;\r\n\
    \        }\r\n        return res;\r\n    }\r\n    Fp &operator+=(const Fp &x)\
    \ {\r\n        v += x.v;\r\n        if (v >= get_mod())\r\n            v -= get_mod();\r\
    \n        return *this;\r\n    }\r\n    Fp &operator-=(const Fp &x) {\r\n    \
    \    v += get_mod() - x.v;\r\n        if (v >= get_mod())\r\n            v -=\
    \ get_mod();\r\n        return *this;\r\n    }\r\n    Fp &operator*=(const Fp\
    \ &x) {\r\n        v = (u64(v) * x.v) % bar;\r\n        return *this;\r\n    }\r\
    \n    Fp &operator/=(const Fp &x) {\r\n        (*this) *= x.inv();\r\n       \
    \ return *this;\r\n    }\r\n    Fp operator+(const Fp &x) const {\r\n        return\
    \ Fp(*this) += x;\r\n    }\r\n    Fp operator-(const Fp &x) const {\r\n      \
    \  return Fp(*this) -= x;\r\n    }\r\n    Fp operator*(const Fp &x) const {\r\n\
    \        return Fp(*this) *= x;\r\n    }\r\n    Fp operator/(const Fp &x) const\
    \ {\r\n        return Fp(*this) /= x;\r\n    }\r\n    bool operator==(const Fp\
    \ &x) const {\r\n        return v == x.v;\r\n    }\r\n    bool operator!=(const\
    \ Fp &x) const {\r\n        return v != x.v;\r\n    }\r\n    bool operator<(const\
    \ Fp &x) const {\r\n        return v < x.v;\r\n    }\r\n    friend istream &operator>>(istream\
    \ &is, Fp &x) {\r\n        return is >> x.v;\r\n    }\r\n    friend ostream &operator<<(ostream\
    \ &os, const Fp &x) {\r\n        return os << x.v;\r\n    }\r\n\r\n  private:\r\
    \n    static FastDiv bar;\r\n    static uint _getmod() {\r\n        return bar.get();\r\
    \n    }\r\n};\r\nFastDiv Fp::bar(998244353);\r\n\r\nvoid rd(Fp &x) {\r\n    fastio::rd(x.v);\r\
    \n}\r\nvoid wt(Fp x) {\r\n    fastio::wt(x.v);\r\n}\r\n\r\n/**\r\n * @brief Dynamic\
    \ Modint\r\n */"
  dependsOn:
  - Math/fastdiv.hpp
  - Math/comb.hpp
  isVerificationFile: false
  path: Math/dynamic.hpp
  requiredBy:
  - Math/pisano.hpp
  timestamp: '2026-10-15 23:15:41+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - Verify/LC_multivariate_convolution_cyclic.test.cpp
documentation_of: Math/dynamic.hpp
layout: document
redirect_from:
- /library/Math/dynamic.hpp
- /library/Math/dynamic.hpp.html
title: Dynamic Modint
---
