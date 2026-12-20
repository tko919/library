---
data:
  _extendedDependsOn:
  - icon: ':warning:'
    path: FPS/compinv.hpp
    title: Compositional Inverse
  - icon: ':warning:'
    path: FPS/composition.hpp
    title: Composition of Formal Power Series
  - icon: ':warning:'
    path: FPS/middle-product.hpp
    title: Middle Product
  - icon: ':warning:'
    path: FPS/powenum.hpp
    title: Pow Enumerate
  - icon: ':question:'
    path: Math/comb.hpp
    title: Combination
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    document_title: Derivation Composition
    links:
    - https://noya2ruler.github.io/cp-editorials/yukicoder-3885/?chapter=derivation.html
  bundledCode: "#line 2 \"FPS/composition.hpp\"\n\ntemplate <typename T> Poly<T> Composition(Poly<T>\
    \ f, Poly<T> g) {\n    assert(SZ(f) == SZ(g));\n    f = f.shift(g[0].v);\n   \
    \ g[0] = 0;\n\n    int sz = SZ(f), N = 1;\n    while (N < sz)\n        N <<= 1;\n\
    \    f.resize(N);\n    g.resize(N);\n    reverse(ALL(f));\n\n    static NTT<T>\
    \ trans;\n    const int M = 4 * N;\n    assert(M <= (1 << NTT<T>::rank2));\n\n\
    \    // The NTT is stored in bit-reversed order.  For R(x) = Q(-x), prepare\n\
    \    // the permutation and phase that turn NTT(Q) into NTT(reverse(R)).\n   \
    \ const int h = __builtin_ctzll((unsigned int)M);\n    vector<int> bitrev(M),\
    \ reflect(M);\n    for (int i = 1; i < M; i++)\n        bitrev[i] = (bitrev[i\
    \ >> 1] >> 1) | ((i & 1) << (h - 1));\n\n    Poly<T> twist(M);\n    T pw = 1,\
    \ step = -trans.iroot[h];\n    for (int e = 0; e < M; e++) {\n        int i =\
    \ bitrev[e];\n        reflect[i] = bitrev[((M >> 1) - e) & (M - 1)];\n       \
    \ twist[i] = pw;\n        pw *= step;\n    }\n\n    auto dfs = [&](auto &dfs,\
    \ int n, int k, Poly<T> &Q) -> Poly<T> {\n        if (n == 1) {\n            Poly<T>\
    \ P(k * 2);\n            rep(i, 0, k) P[i * 2] = f[i];\n            return P;\n\
    \        }\n        int n2 = n >> 1, k2 = k << 1;\n        const int L = 2 * n\
    \ * k;\n\n        // NTT(Q(-x))[i] is NTT(Q)[i ^ 1] in this ordering, so Q*R needs\n\
    \        // only one forward transform and one inverse transform.\n        Poly<T>\
    \ qhat = Q;\n        qhat.resize(M);\n        trans.ntt(qhat);\n        {\n  \
    \          Poly<T> QR(M);\n            for (int i = 0; i < M; i++)\n         \
    \       QR[i] = qhat[i] * qhat[i ^ 1];\n            trans.ntt(QR, 1);\n\n    \
    \        // Q(x) + Q(-x) contains only the even coefficients.\n            for\
    \ (int i = 0; i < L; i += 2)\n                QR[L + i] += Q[i] + Q[i];\n\n  \
    \          Poly<T> nQ(L);\n            rep(i, 0, k2) rep(j, 0, n2) nQ[n * i +\
    \ j] = QR[2 * n * i + 2 * j];\n            Q.swap(nQ);\n        }\n\n        //\
    \ Convert qhat in place to NTT(reverse(Q_old(-x))).  The mapping is\n        //\
    \ an involution, so each pair can be updated without another buffer.\n       \
    \ for (int i = 0; i < M; i++) {\n            int j = reflect[i];\n           \
    \ if (i < j) {\n                T x = qhat[i], y = qhat[j];\n                qhat[i]\
    \ = y * twist[i];\n                qhat[j] = x * twist[j];\n            } else\
    \ if (i == j) {\n                qhat[i] *= twist[i];\n            }\n       \
    \ }\n\n        auto nP = dfs(dfs, n2, k2, Q);\n        Poly<T> PR(M);\n      \
    \  rep(i, 0, k2) rep(j, 0, n2) PR[2 * n * i + 2 * j + 1] = nP[n * i + j];\n  \
    \      Poly<T> P(L);\n        rep(i, 0, L) P[i] += PR[L + i];\n        // middle\
    \ product\n        const int offset = L - 1;\n        trans.ntt(PR);\n       \
    \ rep(i, 0, M) PR[i] *= qhat[i];\n        trans.ntt(PR, 1);\n        rep(i, 0,\
    \ L) P[i] += PR[i + offset];\n        return P;\n    };\n\n    int k = 1;\n  \
    \  Poly<T> Q(N * 2);\n    rep(i, 0, sz) Q[i] = -g[i];\n    auto P = dfs(dfs, N,\
    \ k, Q);\n    Poly<T> ret(sz);\n    rep(i, 0, sz) ret[i] = P[N - 1 - i];\n   \
    \ return ret;\n};\n\n/**\n * @brief Composition of Formal Power Series\n */\n\
    #line 2 \"FPS/powenum.hpp\"\n\ntemplate <typename T>\nvector<T> PowEnumerate(Poly<T>\
    \ f, Poly<T> g,\n                       int m) { // sum_j g_j [x^j] f^i (i=0..m)\n\
    \    if (f.empty())\n        return vector<T>(m + 1, 0);\n    if (f[0] != 0) {\n\
    \        Poly<T> f0 = f;\n        T c = f[0];\n        f0[0] = 0;\n        Poly<T>\
    \ ret = PowEnumerate(f0, g, m);\n        Poly<T> coe(m + 1);\n        T pw = 1;\n\
    \        rep(i, 0, m + 1) {\n            ret[i] *= Fact<Fp>(i, 1);\n         \
    \   coe[i] = Fact<Fp>(i, 1) * pw;\n            pw *= c;\n        }\n        ret\
    \ *= coe;\n        ret.resize(m + 1);\n        rep(i, 0, m + 1) ret[i] *= Fact<Fp>(i);\n\
    \        return ret;\n    }\n    f.resize(SZ(g));\n    int n = 1;\n    while (n\
    \ < SZ(f))\n        n <<= 1;\n    int k = 1;\n    Poly<T> P(n * 2), Q(n * 2);\n\
    \    f.resize(n);\n    g.resize(n);\n    reverse(ALL(g));\n    rep(i, 0, n) P[i]\
    \ = g[i];\n    rep(i, 1, n) Q[i] = -f[i];\n\n    while (n > 1) {\n        auto\
    \ R = Q;\n        rep(i, 0, SZ(R)) if (i & 1) R[i] = -R[i];\n        auto PR =\
    \ P * R;\n        auto QR = Q * R;\n        PR.resize(4 * n * k);\n        QR.resize(4\
    \ * n * k);\n        rep(i, 0, n * k * 2) {\n            PR[2 * n * k + i] +=\
    \ P[i];\n            QR[2 * n * k + i] += Q[i] + R[i];\n        }\n        P.assign(n\
    \ * 2 * k, 0);\n        Q.assign(n * 2 * k, 0);\n        rep(j, 0, k * 2) rep(i,\
    \ 0, n / 2) {\n            P[j * n + i] = PR[j * 2 * n + i * 2 + 1];\n       \
    \     Q[j * n + i] = QR[j * 2 * n + i * 2];\n        }\n        n >>= 1;\n   \
    \     k <<= 1;\n    }\n    vector<T> ret(k);\n    rep(i, 0, k) ret[i] = P[i *\
    \ 2];\n    reverse(ALL(ret));\n    ret.resize(m + 1);\n    return ret;\n}\n\n\
    /**\n * @brief Pow Enumerate\n */\n#line 2 \"Math/comb.hpp\"\n\ntemplate <typename\
    \ T> T Inv(ll n) {\n    static unsigned md;\n    static vector<T> buf({0, 1});\n\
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
    \ Combination\n */\n#line 4 \"FPS/compinv.hpp\"\n\ntemplate <typename T> Poly<T>\
    \ CompositionInv(Poly<T> &f) {\n    assert(SZ(f) >= 2 and f[0] == 0 and f[1] !=\
    \ 0);\n    const int n = f.deg();\n    const T c = f[1];\n    const T invc = c.inv();\n\
    \    for (auto &x : f)\n        x *= invc;\n    Poly<T> g(n + 1);\n    g[n] =\
    \ 1;\n    auto ret = Poly<Fp>{PowEnumerate(f, g, n)};\n    rep(i, 1, n + 1) ret[i]\
    \ *= T(n) * Inv<T>(i);\n    reverse(ALL(ret));\n    ret[0] = 1;\n    ret = ret.log();\n\
    \    const T invn = T(1) / -n;\n    for (auto &x : ret)\n        x *= invn;\n\
    \    ret = (ret.exp()) << 1;\n    ret.resize(n + 1);\n    T buf = 1;\n    for\
    \ (auto &x : ret) {\n        x *= buf;\n        buf *= invc;\n    }\n    return\
    \ ret;\n}\n\n/**\n * @brief Compositional Inverse\n */\n#line 2 \"FPS/middle-product.hpp\"\
    \n\n// b[i] = sum_k a[k] * c[k+i]\ntemplate <typename T> Poly<T> middle_product(Poly<T>\
    \ a, Poly<T> c) {\n    int s = SZ(a), t = SZ(c);\n    assert(0 < s and s <= t);\n\
    \    int B = 1;\n    while (B < t)\n        B *= 2;\n    reverse(ALL(a));\n  \
    \  a.resize(B), c.resize(B);\n    a.NTT(0), c.NTT(0);\n    rep(i, 0, B) a[i] *=\
    \ c[i];\n    a.NTT(1);\n    Poly<T> ret(t - s + 1);\n    rep(i, 0, t - s + 1)\
    \ ret[i] = a[i + s - 1];\n    return ret;\n}\n\n/**\n * @brief Middle Product\n\
    \ */\n#line 5 \"FPS/derivation-comp.hpp\"\n\n// F(eta d/dx)A\ntemplate <typename\
    \ T>\nPoly<T> DerivationComposition(Poly<T> f, Poly<T> eta, Poly<T> A, int n)\
    \ {\n    assert(n >= 2 and SZ(f) == n and SZ(eta) == n and SZ(A) == n);\n    assert(eta[0]\
    \ == 0 and eta[1] == 0); // O(x^2)\n    T c;\n    int g = -1;\n    rep(i, 0, SZ(eta))\
    \ if (eta[i] != 0) {\n        g = i - 1, c = eta[i];\n        break;\n    }\n\
    \    if (g == -1)\n        return A * f[0];\n    int m = n - g - 1;\n    Poly<T>\
    \ V = (eta >> (g + 1)).inv();\n    T rho = (g < m ? V[g] : T(0));\n    Poly<T>\
    \ U(m), W = {1};\n    rep(i, 0, m) if (i != g) {\n        U[i] = c * g * V[i]\
    \ / T(g - i);\n    }\n    for (int l = 1; l < m; l *= 2) {\n        W.resize(l\
    \ * 2);\n        Poly<T> sub = (W + (W.log() << g) * c * rho - U),\n         \
    \       den = ((W.inv() << g) * c * rho);\n        sub.resize(l * 2), den.resize(l\
    \ * 2);\n        den[0] += 1;\n        sub *= den.inv();\n        sub.resize(l\
    \ * 2);\n        W -= sub;\n    }\n    W.resize(n - 1);\n    Poly<T> H = (-W.log()\
    \ / T(g)).exp() << 1;\n    Poly<T> w = Composition(A, CompositionInv(H)), ret(n);\n\
    \    {\n        // D*={cx^{g+1}/{1+c*rho*x^g}}d/dx, ret=F(D*)(w)\n        rep(s,\
    \ 0, g) {\n            auto dfs = [&](auto &dfs, int L, int R,\n             \
    \              const Poly<T> &p) -> pair<Poly<T>, Poly<T>> {\n               \
    \ if (R - L == 1) {\n                    int d = s + g * L;\n                \
    \    ret[d] = p[0];\n                    if (d + g >= n)\n                   \
    \     return {};\n                    return {Poly<T>{-rho * c, c * d},\n    \
    \                        Poly<T>{w[d + g] + c * rho * w[d]}};\n              \
    \  }\n                int mid = (L + R) / 2;\n                auto np1 = p;\n\
    \                np1.resize(mid - L);\n                auto [P, Q] = dfs(dfs,\
    \ L, mid, np1);\n                Poly<T> q(R - L - 1);\n                rep(i,\
    \ 0, R - L - 1) q[i] = f[i];\n                Poly<T> np = middle_product(P, p)\
    \ + middle_product(Q, q);\n                auto [U, V] = dfs(dfs, mid, R, np);\n\
    \                return {U * P, U * Q + V};\n            };\n            int L\
    \ = (n - 1 - s) / g + 1;\n            Poly<T> init(L);\n            rep(i, 0,\
    \ L) init[i] = f[i] * w[s];\n            dfs(dfs, 0, L, init);\n        }\n  \
    \  }\n    return Composition(ret, H);\n}\n\n/**\n * @brief Derivation Composition\n\
    \ * @cite\n * https://noya2ruler.github.io/cp-editorials/yukicoder-3885/?chapter=derivation.html\n\
    \ */\n"
  code: "#pragma once\n#include \"FPS/composition.hpp\"\n#include \"FPS/compinv.hpp\"\
    \n#include \"FPS/middle-product.hpp\"\n\n// F(eta d/dx)A\ntemplate <typename T>\n\
    Poly<T> DerivationComposition(Poly<T> f, Poly<T> eta, Poly<T> A, int n) {\n  \
    \  assert(n >= 2 and SZ(f) == n and SZ(eta) == n and SZ(A) == n);\n    assert(eta[0]\
    \ == 0 and eta[1] == 0); // O(x^2)\n    T c;\n    int g = -1;\n    rep(i, 0, SZ(eta))\
    \ if (eta[i] != 0) {\n        g = i - 1, c = eta[i];\n        break;\n    }\n\
    \    if (g == -1)\n        return A * f[0];\n    int m = n - g - 1;\n    Poly<T>\
    \ V = (eta >> (g + 1)).inv();\n    T rho = (g < m ? V[g] : T(0));\n    Poly<T>\
    \ U(m), W = {1};\n    rep(i, 0, m) if (i != g) {\n        U[i] = c * g * V[i]\
    \ / T(g - i);\n    }\n    for (int l = 1; l < m; l *= 2) {\n        W.resize(l\
    \ * 2);\n        Poly<T> sub = (W + (W.log() << g) * c * rho - U),\n         \
    \       den = ((W.inv() << g) * c * rho);\n        sub.resize(l * 2), den.resize(l\
    \ * 2);\n        den[0] += 1;\n        sub *= den.inv();\n        sub.resize(l\
    \ * 2);\n        W -= sub;\n    }\n    W.resize(n - 1);\n    Poly<T> H = (-W.log()\
    \ / T(g)).exp() << 1;\n    Poly<T> w = Composition(A, CompositionInv(H)), ret(n);\n\
    \    {\n        // D*={cx^{g+1}/{1+c*rho*x^g}}d/dx, ret=F(D*)(w)\n        rep(s,\
    \ 0, g) {\n            auto dfs = [&](auto &dfs, int L, int R,\n             \
    \              const Poly<T> &p) -> pair<Poly<T>, Poly<T>> {\n               \
    \ if (R - L == 1) {\n                    int d = s + g * L;\n                \
    \    ret[d] = p[0];\n                    if (d + g >= n)\n                   \
    \     return {};\n                    return {Poly<T>{-rho * c, c * d},\n    \
    \                        Poly<T>{w[d + g] + c * rho * w[d]}};\n              \
    \  }\n                int mid = (L + R) / 2;\n                auto np1 = p;\n\
    \                np1.resize(mid - L);\n                auto [P, Q] = dfs(dfs,\
    \ L, mid, np1);\n                Poly<T> q(R - L - 1);\n                rep(i,\
    \ 0, R - L - 1) q[i] = f[i];\n                Poly<T> np = middle_product(P, p)\
    \ + middle_product(Q, q);\n                auto [U, V] = dfs(dfs, mid, R, np);\n\
    \                return {U * P, U * Q + V};\n            };\n            int L\
    \ = (n - 1 - s) / g + 1;\n            Poly<T> init(L);\n            rep(i, 0,\
    \ L) init[i] = f[i] * w[s];\n            dfs(dfs, 0, L, init);\n        }\n  \
    \  }\n    return Composition(ret, H);\n}\n\n/**\n * @brief Derivation Composition\n\
    \ * @cite\n * https://noya2ruler.github.io/cp-editorials/yukicoder-3885/?chapter=derivation.html\n\
    \ */"
  dependsOn:
  - FPS/composition.hpp
  - FPS/compinv.hpp
  - FPS/powenum.hpp
  - Math/comb.hpp
  - FPS/middle-product.hpp
  isVerificationFile: false
  path: FPS/derivation-comp.hpp
  requiredBy: []
  timestamp: '2026-12-20 09:01:57+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: FPS/derivation-comp.hpp
layout: document
redirect_from:
- /library/FPS/derivation-comp.hpp
- /library/FPS/derivation-comp.hpp.html
title: Derivation Composition
---
