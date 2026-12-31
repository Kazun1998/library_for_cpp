---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: Data_Structure/Best_Sum.hpp
    title: Best Sum / Worst Sum
  - icon: ':heavy_check_mark:'
    path: Data_Structure/Sliding_Window_Aggregation.hpp
    title: Sliding Window Aggregation
  - icon: ':warning:'
    path: Functional_Graph/Monoid_Functional_Graph.hpp
    title: "Monoid \u91CD\u307F\u4ED8\u304D Functional Graph"
  - icon: ':heavy_check_mark:'
    path: Math/Interval_Product.hpp
    title: "\u533A\u9593\u7A4D"
  - icon: ':warning:'
    path: Sequence/Ordered_Trie.hpp
    title: "\u9806\u5E8F\u4ED8\u304D Trie \u6728"
  - icon: ':heavy_check_mark:'
    path: Sequence/Trie.hpp
    title: "Trie \u6728"
  - icon: ':heavy_check_mark:'
    path: Union_Find/Coloring_Union_Find.hpp
    title: "\u8272\u4ED8\u304D Union Find"
  - icon: ':heavy_check_mark:'
    path: Union_Find/Group_Action_Union_Find.hpp
    title: "\u7FA4\u4F5C\u7528 Union Find"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Best_Sum.test.cpp
    title: verify/original/Best_Sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Coloring_Union_Find.test.cpp
    title: verify/original/Coloring_Union_Find.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Group_Action_Union_Find.test.cpp
    title: verify/original/Group_Action_Union_Find.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Trie.test.cpp
    title: verify/original/Trie.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Deque_Operate_All_Composite.test.cpp
    title: verify/yosupo_library_checker/data_structure/Deque_Operate_All_Composite.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Queue_Operate_All_Composite.test.cpp
    title: verify/yosupo_library_checker/data_structure/Queue_Operate_All_Composite.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Static_Range_Sum-2.test.cpp
    title: verify/yosupo_library_checker/data_structure/Static_Range_Sum-2.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/template/concepts.hpp
  bundledCode: "#line 2 \"template/concepts.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/concepts.hpp\n\
    \n// \u5358\u9805\u6F14\u7B97\u5B50\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate <typename\
    \ Op, typename X>\nconcept Unary_Operator_Concept = requires(Op op, const X &x)\
    \ {\n    { op(x) } -> std::convertible_to<X>;\n};\n\n// \u4E8C\u9805\u6F14\u7B97\
    \u5B50\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate <typename Op, typename X>\nconcept\
    \ Binary_Operator_Concept = requires(Op op,const X &x, const X &y) {\n    { op(x,\
    \ y) } -> std::convertible_to<X>;\n};\n\n// \u30E2\u30CE\u30A4\u30C9\u30B3\u30F3\
    \u30BB\u30D7\u30C8\n// \u4E8C\u9805\u6F14\u7B97 + \u5358\u4F4D\u5143\ntemplate\
    \ <typename M, auto op, auto identity>\nconcept Monoid_Concept = \n    Binary_Operator_Concept<decltype(op),\
    \ M>\n    && std::convertible_to<decltype(identity), M>;\n\n// \u7FA4\u30B3\u30F3\
    \u30BB\u30D7\u30C8\n// \u30E2\u30CE\u30A4\u30C9 + \u9006\u5143\ntemplate <typename\
    \ G, auto op, auto identity, auto inv>\nconcept Group_Concept = \n    Monoid_Concept<G,\
    \ op, identity>\n    && Unary_Operator_Concept<decltype(inv), G>;\n\n// \u9806\
    \u5E8F\u7FA4\u30B3\u30F3\u30BB\u30D7\u30C8\n// \u7FA4 + \u5168\u9806\u5E8F\ntemplate\
    \ <typename G, auto op, auto identity, auto inv>\nconcept Totally_Ordered_Group_Concept\
    \ = \n    Group_Concept<G, op, identity, inv>\n    && totally_ordered<G>;\n\n\
    // \u30CF\u30C3\u30B7\u30E5\u53EF\u80FD\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate<typename\
    \ T>\nconcept Hashable = requires(T x) {\n    { hash<T>{}(x) } -> convertible_to<size_t>;\n\
    };\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/concepts.hpp\n\
    \n// \u5358\u9805\u6F14\u7B97\u5B50\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate <typename\
    \ Op, typename X>\nconcept Unary_Operator_Concept = requires(Op op, const X &x)\
    \ {\n    { op(x) } -> std::convertible_to<X>;\n};\n\n// \u4E8C\u9805\u6F14\u7B97\
    \u5B50\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate <typename Op, typename X>\nconcept\
    \ Binary_Operator_Concept = requires(Op op,const X &x, const X &y) {\n    { op(x,\
    \ y) } -> std::convertible_to<X>;\n};\n\n// \u30E2\u30CE\u30A4\u30C9\u30B3\u30F3\
    \u30BB\u30D7\u30C8\n// \u4E8C\u9805\u6F14\u7B97 + \u5358\u4F4D\u5143\ntemplate\
    \ <typename M, auto op, auto identity>\nconcept Monoid_Concept = \n    Binary_Operator_Concept<decltype(op),\
    \ M>\n    && std::convertible_to<decltype(identity), M>;\n\n// \u7FA4\u30B3\u30F3\
    \u30BB\u30D7\u30C8\n// \u30E2\u30CE\u30A4\u30C9 + \u9006\u5143\ntemplate <typename\
    \ G, auto op, auto identity, auto inv>\nconcept Group_Concept = \n    Monoid_Concept<G,\
    \ op, identity>\n    && Unary_Operator_Concept<decltype(inv), G>;\n\n// \u9806\
    \u5E8F\u7FA4\u30B3\u30F3\u30BB\u30D7\u30C8\n// \u7FA4 + \u5168\u9806\u5E8F\ntemplate\
    \ <typename G, auto op, auto identity, auto inv>\nconcept Totally_Ordered_Group_Concept\
    \ = \n    Group_Concept<G, op, identity, inv>\n    && totally_ordered<G>;\n\n\
    // \u30CF\u30C3\u30B7\u30E5\u53EF\u80FD\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate<typename\
    \ T>\nconcept Hashable = requires(T x) {\n    { hash<T>{}(x) } -> convertible_to<size_t>;\n\
    };\n"
  dependsOn: []
  isVerificationFile: false
  path: template/concepts.hpp
  requiredBy:
  - Sequence/Ordered_Trie.hpp
  - Sequence/Trie.hpp
  - Math/Interval_Product.hpp
  - Functional_Graph/Monoid_Functional_Graph.hpp
  - Union_Find/Group_Action_Union_Find.hpp
  - Union_Find/Coloring_Union_Find.hpp
  - Data_Structure/Best_Sum.hpp
  - Data_Structure/Sliding_Window_Aggregation.hpp
  timestamp: '2026-10-15 23:30:06+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yosupo_library_checker/data_structure/Deque_Operate_All_Composite.test.cpp
  - verify/yosupo_library_checker/data_structure/Queue_Operate_All_Composite.test.cpp
  - verify/yosupo_library_checker/data_structure/Static_Range_Sum-2.test.cpp
  - verify/original/Best_Sum.test.cpp
  - verify/original/Trie.test.cpp
  - verify/original/Group_Action_Union_Find.test.cpp
  - verify/original/Coloring_Union_Find.test.cpp
documentation_of: template/concepts.hpp
layout: document
redirect_from:
- /library/template/concepts.hpp
- /library/template/concepts.hpp.html
title: template/concepts.hpp
---
