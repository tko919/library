---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':warning:'
    path: DataStructure/2dbit.hpp
    title: 2D Binary Indexed Tree
  - icon: ':warning:'
    path: DataStructure/dynamicrectsum.hpp
    title: Dynamic Point Add Rectangle Sum
  - icon: ':heavy_check_mark:'
    path: DataStructure/staticrectaddrectsum.hpp
    title: Static Rectangle Add Rectangle Sum
  - icon: ':heavy_check_mark:'
    path: DataStructure/staticrectsum.hpp
    title: Static Rectangle Sum
  - icon: ':heavy_check_mark:'
    path: String/prefixsubstrlcs.hpp
    title: Prefix Substring LCS
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: Verify/LC_point_add_range_sum.test.cpp
    title: Verify/LC_point_add_range_sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: Verify/LC_prefix_substring_lcs.test.cpp
    title: Verify/LC_prefix_substring_lcs.test.cpp
  - icon: ':heavy_check_mark:'
    path: Verify/LC_static_range_inversions_query.test.cpp
    title: Verify/LC_static_range_inversions_query.test.cpp
  - icon: ':heavy_check_mark:'
    path: Verify/LC_static_range_sum.test.cpp
    title: Verify/LC_static_range_sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: Verify/LC_static_rectangle_add_rectangle_sum.test.cpp
    title: Verify/LC_static_rectangle_add_rectangle_sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: Verify/LC_vertex_add_path_sum.test.cpp
    title: Verify/LC_vertex_add_path_sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: Verify/LC_vertex_add_range_contour_sum_on_tree.test.cpp
    title: Verify/LC_vertex_add_range_contour_sum_on_tree.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: Binary Indexed Tree
    links: []
  bundledCode: "#line 2 \"DataStructure/bit.hpp\"\n\r\ntemplate <typename T> struct\
    \ BIT {\r\n    int n;\r\n    T all = T();\r\n    vector<T> val;\r\n    BIT(int\
    \ _n = 0) : n(_n), val(_n + 10) {}\r\n    void clear() {\r\n        val.assign(n\
    \ + 10, T());\r\n        all = T();\r\n    }\r\n    void add(int i, T x) {\r\n\
    \        for (i++; i <= n; i += (i & -i))\r\n            val[i] = val[i] + x;\r\
    \n        all += x;\r\n    }\r\n    T sum(int i) {\r\n        i = clamp(i, 0,\
    \ n);\r\n        T res = T();\r\n        for (; i; i -= (i & -i))\r\n        \
    \    res += val[i];\r\n        return res;\r\n    }\r\n    // [L,R)\r\n    T sum(int\
    \ L, int R) {\r\n        if (L > R)\r\n            return T();\r\n        return\
    \ sum(R) - sum(L);\r\n    }\r\n    // max index s.t. sum[0,i]<=x\r\n    int lower_bound(T\
    \ x) {\r\n        int ret = 0, len = 1;\r\n        while (2 * len <= n)\r\n  \
    \          len <<= 1;\r\n        for (; len >= 1; len >>= 1) {\r\n           \
    \ if (ret + len <= n and val[ret + len] < x) {\r\n                ret += len;\r\
    \n                x -= val[ret];\r\n            }\r\n        }\r\n        return\
    \ ret;\r\n    }\r\n};\r\n\r\n/**\r\n * @brief Binary Indexed Tree\r\n */\n"
  code: "#pragma once\r\n\r\ntemplate <typename T> struct BIT {\r\n    int n;\r\n\
    \    T all = T();\r\n    vector<T> val;\r\n    BIT(int _n = 0) : n(_n), val(_n\
    \ + 10) {}\r\n    void clear() {\r\n        val.assign(n + 10, T());\r\n     \
    \   all = T();\r\n    }\r\n    void add(int i, T x) {\r\n        for (i++; i <=\
    \ n; i += (i & -i))\r\n            val[i] = val[i] + x;\r\n        all += x;\r\
    \n    }\r\n    T sum(int i) {\r\n        i = clamp(i, 0, n);\r\n        T res\
    \ = T();\r\n        for (; i; i -= (i & -i))\r\n            res += val[i];\r\n\
    \        return res;\r\n    }\r\n    // [L,R)\r\n    T sum(int L, int R) {\r\n\
    \        if (L > R)\r\n            return T();\r\n        return sum(R) - sum(L);\r\
    \n    }\r\n    // max index s.t. sum[0,i]<=x\r\n    int lower_bound(T x) {\r\n\
    \        int ret = 0, len = 1;\r\n        while (2 * len <= n)\r\n           \
    \ len <<= 1;\r\n        for (; len >= 1; len >>= 1) {\r\n            if (ret +\
    \ len <= n and val[ret + len] < x) {\r\n                ret += len;\r\n      \
    \          x -= val[ret];\r\n            }\r\n        }\r\n        return ret;\r\
    \n    }\r\n};\r\n\r\n/**\r\n * @brief Binary Indexed Tree\r\n */"
  dependsOn: []
  isVerificationFile: false
  path: DataStructure/bit.hpp
  requiredBy:
  - DataStructure/staticrectsum.hpp
  - DataStructure/dynamicrectsum.hpp
  - DataStructure/staticrectaddrectsum.hpp
  - DataStructure/2dbit.hpp
  - String/prefixsubstrlcs.hpp
  timestamp: '2026-01-30 05:37:33+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - Verify/LC_static_rectangle_add_rectangle_sum.test.cpp
  - Verify/LC_vertex_add_range_contour_sum_on_tree.test.cpp
  - Verify/LC_point_add_range_sum.test.cpp
  - Verify/LC_vertex_add_path_sum.test.cpp
  - Verify/LC_prefix_substring_lcs.test.cpp
  - Verify/LC_static_range_inversions_query.test.cpp
  - Verify/LC_static_range_sum.test.cpp
documentation_of: DataStructure/bit.hpp
layout: document
redirect_from:
- /library/DataStructure/bit.hpp
- /library/DataStructure/bit.hpp.html
title: Binary Indexed Tree
---
