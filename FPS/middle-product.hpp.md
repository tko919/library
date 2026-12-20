---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':warning:'
    path: FPS/derivation-comp.hpp
    title: Derivation Composition
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    document_title: Middle Product
    links: []
  bundledCode: "#line 2 \"FPS/middle-product.hpp\"\n\n// b[i] = sum_k a[k] * c[k+i]\n\
    template <typename T> Poly<T> middle_product(Poly<T> a, Poly<T> c) {\n    int\
    \ s = SZ(a), t = SZ(c);\n    assert(0 < s and s <= t);\n    int B = 1;\n    while\
    \ (B < t)\n        B *= 2;\n    reverse(ALL(a));\n    a.resize(B), c.resize(B);\n\
    \    a.NTT(0), c.NTT(0);\n    rep(i, 0, B) a[i] *= c[i];\n    a.NTT(1);\n    Poly<T>\
    \ ret(t - s + 1);\n    rep(i, 0, t - s + 1) ret[i] = a[i + s - 1];\n    return\
    \ ret;\n}\n\n/**\n * @brief Middle Product\n */\n"
  code: "#pragma once\n\n// b[i] = sum_k a[k] * c[k+i]\ntemplate <typename T> Poly<T>\
    \ middle_product(Poly<T> a, Poly<T> c) {\n    int s = SZ(a), t = SZ(c);\n    assert(0\
    \ < s and s <= t);\n    int B = 1;\n    while (B < t)\n        B *= 2;\n    reverse(ALL(a));\n\
    \    a.resize(B), c.resize(B);\n    a.NTT(0), c.NTT(0);\n    rep(i, 0, B) a[i]\
    \ *= c[i];\n    a.NTT(1);\n    Poly<T> ret(t - s + 1);\n    rep(i, 0, t - s +\
    \ 1) ret[i] = a[i + s - 1];\n    return ret;\n}\n\n/**\n * @brief Middle Product\n\
    \ */"
  dependsOn: []
  isVerificationFile: false
  path: FPS/middle-product.hpp
  requiredBy:
  - FPS/derivation-comp.hpp
  timestamp: '2026-12-20 09:01:57+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: FPS/middle-product.hpp
layout: document
redirect_from:
- /library/FPS/middle-product.hpp
- /library/FPS/middle-product.hpp.html
title: Middle Product
---
