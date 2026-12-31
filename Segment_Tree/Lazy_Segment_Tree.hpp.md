---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: template/bitop.hpp
    title: template/bitop.hpp
  - icon: ':question:'
    path: template/exception.hpp
    title: template/exception.hpp
  - icon: ':question:'
    path: template/inout.hpp
    title: template/inout.hpp
  - icon: ':question:'
    path: template/macro.hpp
    title: template/macro.hpp
  - icon: ':question:'
    path: template/math.hpp
    title: template/math.hpp
  - icon: ':question:'
    path: template/template.hpp
    title: template/template.hpp
  - icon: ':question:'
    path: template/utility.hpp
    title: template/utility.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: Segment_Tree/preset/Range_Add_Range_Min.hpp
    title: Segment_Tree/preset/Range_Add_Range_Min.hpp
  - icon: ':heavy_check_mark:'
    path: Segment_Tree/preset/Range_Add_Range_Sum.hpp
    title: Segment_Tree/preset/Range_Add_Range_Sum.hpp
  - icon: ':heavy_check_mark:'
    path: Segment_Tree/preset/Range_Composite_Range_Sum.hpp
    title: "\u533A\u9593\u30A2\u30D5\u30A3\u30F3\u5909\u63DB, \u533A\u9593\u548C\u306B\
      \u95A2\u3059\u308B\u9045\u5EF6\u30BB\u30B0\u30E1\u30F3\u30C8\u6728"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/dsl/2G_2.test.cpp
    title: verify/aizu_online_judge/dsl/2G_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/dsl/2H.test.cpp
    title: verify/aizu_online_judge/dsl/2H.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Lazy_Segment_Tree_Binary_Search.test.cpp
    title: verify/original/Lazy_Segment_Tree_Binary_Search.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Range_Affine_Range_Sum.test.cpp
    title: verify/yosupo_library_checker/data_structure/Range_Affine_Range_Sum.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u30BB\u30B0\u30E1\u30F3\u30C8\u30C4\u30EA\u30FC\u306E\u7B2C\
      \ m \u8981\u7D20\u3092\u66F4\u65B0\u3057, \u9045\u5EF6\u3057\u3066\u3044\u305F\
      \u4F5C\u7528\u3092\u5B50\u306B\u4F1D\u642C\u3055\u305B\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Segment_Tree/Lazy_Segment_Tree.hpp
  bundledCode: "#line 2 \"Segment_Tree/Lazy_Segment_Tree.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Segment_Tree/Lazy_Segment_Tree.hpp\n\
    \n/* \u9045\u5EF6\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\nM \u3092 Monoid \u3068\u3059\
    \u308B. M \u4E0A\u306E\u5217\u306B\u5BFE\u3057\u3066, Monid F \u304B\u3089\u306E\
    \u533A\u9593\u4F5C\u7528\u3068, \u9023\u7D9A\u90E8\u5206\u5217\u306B\u5BFE\u3059\
    \u308B\u533A\u9593\u7A4D\u306E\u8A08\u7B97\u306E\u51E6\u7406\u3092\u9AD8\u901F\
    \u306B\u884C\u3046.\n\n* M: Monoid\n* F: Monoid\n* op: M x M \u2192 M: M \u4E0A\
    \u306E\u6F14\u7B97\n* unit: M \u306E\u5358\u4F4D\u5143\n* act: F x M \u2192 M:\
    \ F \u304B\u3089\u306E M \u306E\u6F14\u7B97\n* comp: F x F \u2192 F: F \u540C\u58EB\
    \u306E\u5408\u6210 (\u5DE6\u306E\u8981\u7D20\u304C\u65B0\u3057\u3044)\n* id: F\
    \ \u306E\u5358\u4F4D\u5143\n\n(\u6761\u4EF6)\nM: Monoid, F = {f: F x M \u2192\
    \ M: \u4F5C\u7528\u7D20} \u306B\u5BFE\u3057\u3066, \u4EE5\u4E0B\u304C\u6210\u7ACB\
    \u3059\u308B.\n* F \u306F\u5199\u50CF\u306E\u5408\u6210\u306B\u9589\u3058\u3066\
    \u3044\u308B. \u3064\u307E\u308A, \u4EFB\u610F\u306E f,g in F \u306B\u5BFE\u3057\
    \u3066, comp(f,g) in F\n* F \u306F M \u306B\u4F5C\u7528\u3059\u308B. \u3064\u307E\
    \u308A, \u4EE5\u4E0B\u304C\u6210\u308A\u7ACB\u3064.\n    * F \u306E\u5358\u4F4D\
    \u5143 id \u306F\u6052\u7B49\u7684\u306B\u4F5C\u7528\u3059\u308B. \u3064\u307E\
    \u308A, \u4EFB\u610F\u306E x in M \u306B\u5BFE\u3057\u3066 id(x) = x \u3068\u306A\
    \u308B.\n    * \u4EFB\u610F\u306E f in F, x,y in M \u306B\u5BFE\u3057\u3066, f(xy)\
    \ = f(x) f(y) \u3067\u3042\u308B.\n\n\n(\u6CE8\u610F)\n\u4F5C\u7528\u7D20\u306F\
    \u5DE6\u304B\u3089\u639B\u3051\u308B. \u66F4\u65B0\u3082\u5DE6\u304B\u3089\u884C\
    \u3046.\n*/\n\n#line 2 \"template/template.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/template.hpp\n\
    \nusing namespace std;\n\n// intrinstic\n#include <immintrin.h>\n\n#include <algorithm>\n\
    #include <array>\n#include <bitset>\n#include <cassert>\n#include <cctype>\n#include\
    \ <cfenv>\n#include <cfloat>\n#include <chrono>\n#include <cinttypes>\n#include\
    \ <climits>\n#include <cmath>\n#include <complex>\n#include <concepts>\n#include\
    \ <cstdarg>\n#include <cstddef>\n#include <cstdint>\n#include <cstdio>\n#include\
    \ <cstdlib>\n#include <cstring>\n#include <deque>\n#include <fstream>\n#include\
    \ <functional>\n#include <initializer_list>\n#include <iomanip>\n#include <ios>\n\
    #include <iostream>\n#include <istream>\n#include <iterator>\n#include <limits>\n\
    #include <list>\n#include <map>\n#include <memory>\n#include <new>\n#include <numeric>\n\
    #include <ostream>\n#include <optional>\n#include <queue>\n#include <random>\n\
    #include <set>\n#include <sstream>\n#include <stack>\n#include <streambuf>\n#include\
    \ <string>\n#include <tuple>\n#include <type_traits>\n#include <typeinfo>\n#include\
    \ <unordered_map>\n#include <unordered_set>\n#include <utility>\n#include <vector>\n\
    \n// utility\n#line 2 \"template/utility.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/utility.hpp\n\
    \nusing ll = long long;\n\n// a \u2190 max(a, b) \u3092\u5B9F\u884C\u3059\u308B\
    . a \u304C\u66F4\u65B0\u3055\u308C\u305F\u3089, \u8FD4\u308A\u5024\u304C true.\n\
    template<typename T, typename U>\ninline bool chmax(T &a, const U b){\n    return\
    \ (a < b ? a = b, 1: 0);\n}\n\n// a \u2190 min(a, b) \u3092\u5B9F\u884C\u3059\u308B\
    . a \u304C\u66F4\u65B0\u3055\u308C\u305F\u3089, \u8FD4\u308A\u5024\u304C true.\n\
    template<typename T, typename U>\ninline bool chmin(T &a, const U b){\n    return\
    \ (a > b ? a = b, 1: 0);\n}\n\n// a \u306E\u6700\u5927\u5024\u3092\u53D6\u5F97\
    \u3059\u308B.\ntemplate<typename T>\ninline T max(const vector<T> &a){\n    if\
    \ (a.empty()) throw invalid_argument(\"vector is empty.\");\n\n    return *max_element(a.begin(),\
    \ a.end());\n}\n\n// vector<T> a \u306E\u6700\u5C0F\u5024\u3092\u53D6\u5F97\u3059\
    \u308B.\ntemplate<typename T>\ninline T min(const vector<T> &a){\n    if (a.empty())\
    \ throw invalid_argument(\"vector is empty.\");\n\n    return *min_element(a.begin(),\
    \ a.end());\n}\n\n// vector<T> a \u306E\u6700\u5927\u5024\u306E\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\u3092\u53D6\u5F97\u3059\u308B.\ntemplate<typename T>\ninline\
    \ size_t argmax(const vector<T> &a){\n    if (a.empty()) throw std::invalid_argument(\"\
    vector is empty.\");\n\n    return distance(a.begin(), max_element(a.begin(),\
    \ a.end()));\n}\n\n// vector<T> a \u306E\u6700\u5C0F\u5024\u306E\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\u3092\u53D6\u5F97\u3059\u308B.\ntemplate<typename T>\ninline\
    \ size_t argmin(const vector<T> &a){\n    if (a.empty()) throw invalid_argument(\"\
    vector is empty.\");\n\n    return distance(a.begin(), min_element(a.begin(),\
    \ a.end()));\n}\n#line 63 \"template/template.hpp\"\n\n// math\n#line 2 \"template/math.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/math.hpp\n\
    \n// \u6F14\u7B97\u5B50\ntemplate<typename T>\nT add(const T &x, const T &y) {\
    \ return x + y; }\n\ntemplate<typename T>\nT sub(const T &x, const T &y) { return\
    \ x - y; }\n\ntemplate<typename T>\nT mul(const T &x, const T &y) { return x *\
    \ y; }\n\ntemplate<typename T>\nT neg(const T &x) { return -x; }\n\ntemplate<integral\
    \ T>\nT bitwise_and(const T &x, const T &y) { return x & y; }\n\ntemplate<integral\
    \ T>\nT bitwise_or(const T &x, const T &y) { return x | y; }\n\ntemplate<integral\
    \ T>\nT bitwise_xor(const T &x, const T &y) { return x ^ y; }\n\n// \u9664\u7B97\
    \u306B\u95A2\u3059\u308B\u95A2\u6570\n\n// floor(x / y) \u3092\u6C42\u3081\u308B\
    .\ntemplate<integral T, integral U>\nauto div_floor(T x, U y){\n    return x /\
    \ y - ((x % y != 0) && ((x < 0) != (y < 0)));\n}\n\n// ceil(x / y) \u3092\u6C42\
    \u3081\u308B.\ntemplate<integral T, integral U>\nauto div_ceil(T x, U y){\n  \
    \  return x / y + ((x % y != 0) && ((x < 0) == (y < 0)));\n}\n\n// x \u3092 y\
    \ \u3067\u5272\u3063\u305F\u4F59\u308A\u3092\u6C42\u3081\u308B.\ntemplate<integral\
    \ T, integral U>\nauto safe_mod(T x, U y){\n    auto q = div_floor(x, y);\n  \
    \  return x - q * y ;\n}\n\n// x \u3092 y \u3067\u5272\u3063\u305F\u5546\u3068\
    \u4F59\u308A\u3092\u6C42\u3081\u308B.\ntemplate<integral T, integral U>\nauto\
    \ divmod(T x, U y){\n    auto q = div_floor(x, y);\n    return make_pair(q, x\
    \ - q * y);\n}\n\n// \u56DB\u6368\u4E94\u5165\u3092\u6C42\u3081\u308B.\ntemplate<integral\
    \ T, integral U>\nauto round(T x, U y){\n    auto [q, r] = divmod(x, y);\n   \
    \ if (y < 0) return (r <= div_floor(y, 2)) ? q + 1 : q;\n    return (r >= div_ceil(y,\
    \ 2)) ? q + 1 : q;\n}\n\n// \u5947\u6570\u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\
    \u308B.\ntemplate<integral T>\nbool is_odd(const T &x) { return x % 2 != 0; }\n\
    \n// \u5076\u6570\u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<integral\
    \ T>\nbool is_even(const T &x) { return x % 2 == 0; }\n\n// m \u306E\u500D\u6570\
    \u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<integral T, integral\
    \ U>\nbool is_multiple(const T &x, const U &m) { return x % m == 0; }\n\n// \u6B63\
    \u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<typename T>\nbool\
    \ is_positive(const T &x) { return x > 0; }\n\n// \u8CA0\u304B\u3069\u3046\u304B\
    \u5224\u5B9A\u3059\u308B.\ntemplate<typename T>\nbool is_negative(const T &x)\
    \ { return x < 0; }\n\n// \u30BC\u30ED\u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\
    \u308B.\ntemplate<typename T>\nbool is_zero(const T &x) { return x == 0; }\n\n\
    // \u975E\u8CA0\u304B\u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<typename\
    \ T>\nbool is_non_negative(const T &x) { return x >= 0; }\n\n// \u975E\u6B63\u304B\
    \u3069\u3046\u304B\u5224\u5B9A\u3059\u308B.\ntemplate<typename T>\nbool is_non_positive(const\
    \ T &x) { return x <= 0; }\n\n// \u7A4D\u306E\u6BD4\u8F03\u306B\u95A2\u3059\u308B\
    \u95A2\u6570\n\n// a * b \u3068 N \u3092, \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\
    \u30FC\u3092\u8D77\u3053\u3055\u305A\u306B\u6BD4\u8F03\u3059\u308B (a, b, N \u306F\
    \ 64 bit \u4EE5\u4E0B\u306E\u6574\u6570\u578B. \u7B26\u53F7\u306E\u6709\u7121\u304C\
    \u6DF7\u5728\u3057\u3066\u3082\u3088\u3044).\ntemplate<integral T, integral U,\
    \ integral V>\nconstexpr strong_ordering compare_product(const T a, const U b,\
    \ const V N) {\n    static_assert(sizeof(T) <= 8 && sizeof(U) <= 8 && sizeof(V)\
    \ <= 8);\n\n    // \u7B26\u53F7\u306A\u3057 64 bit \u6574\u6570\u3092\u542B\u307E\
    \u306A\u3051\u308C\u3070, \u5168\u3066 ll \u3067\u8868\u305B\u308B\u306E\u3067\
    \ ll \u3067\u8A08\u7B97\u3059\u308B. \u542B\u3080\u3068\u304D\u3060\u3051 __int128_t\
    \ \u3092\u4F7F\u3046.\n    constexpr bool fits_in_ll = in_range<ll>(numeric_limits<T>::max())\
    \ && in_range<ll>(numeric_limits<U>::max()) && in_range<ll>(numeric_limits<V>::max());\n\
    \    using Wide = conditional_t<fits_in_ll, ll, __int128_t>;\n\n    Wide product;\n\
    \    if (__builtin_mul_overflow(static_cast<Wide>(a), static_cast<Wide>(b), &product))\
    \ {\n        // \u771F\u306E\u7A4D\u306F Wide \u306E\u7BC4\u56F2\u5916\u306A\u306E\
    \u3067, N \u3068\u306E\u5927\u5C0F\u306F\u7A4D\u306E\u7B26\u53F7\u3060\u3051\u3067\
    \u6C7A\u307E\u308B.\n        return (a < 0) == (b < 0) ? strong_ordering::greater\
    \ : strong_ordering::less;\n    }\n\n    return product <=> static_cast<Wide>(N);\n\
    }\n\n// a * b <= N \u304B\u3069\u3046\u304B\u3092, \u30AA\u30FC\u30D0\u30FC\u30D5\
    \u30ED\u30FC\u3092\u8D77\u3053\u3055\u305A\u306B\u5224\u5B9A\u3059\u308B.\ntemplate<integral\
    \ T, integral U, integral V>\nconstexpr bool product_le(const T a, const U b,\
    \ const V N) { return compare_product(a, b, N) <= 0; }\n\n// a * b < N \u304B\u3069\
    \u3046\u304B\u3092, \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3092\u8D77\u3053\
    \u3055\u305A\u306B\u5224\u5B9A\u3059\u308B.\ntemplate<integral T, integral U,\
    \ integral V>\nconstexpr bool product_lt(const T a, const U b, const V N) { return\
    \ compare_product(a, b, N) < 0; }\n\n// a * b >= N \u304B\u3069\u3046\u304B\u3092\
    , \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3092\u8D77\u3053\u3055\u305A\u306B\
    \u5224\u5B9A\u3059\u308B.\ntemplate<integral T, integral U, integral V>\nconstexpr\
    \ bool product_ge(const T a, const U b, const V N) { return compare_product(a,\
    \ b, N) >= 0; }\n\n// a * b > N \u304B\u3069\u3046\u304B\u3092, \u30AA\u30FC\u30D0\
    \u30FC\u30D5\u30ED\u30FC\u3092\u8D77\u3053\u3055\u305A\u306B\u5224\u5B9A\u3059\
    \u308B.\ntemplate<integral T, integral U, integral V>\nconstexpr bool product_gt(const\
    \ T a, const U b, const V N) { return compare_product(a, b, N) > 0; }\n\n// \u6307\
    \u6570\u306B\u95A2\u3059\u308B\u95A2\u6570\n\n// \u7E70\u308A\u8FD4\u3057\u4E8C\
    \u4E57\u6CD5\u306B\u3088\u308A, res \u306B x \u306E n \u4E57\u3092\u639B\u3051\
    \u305F\u5024\u3092\u6C42\u3081\u308B (n <= 0 \u306E\u3068\u304D\u306F res).\n\
    // mul \u306F\u7A4D, square \u306F\u4E8C\u4E57\u3092\u6C42\u3081\u308B\u95A2\u6570\
    .\ntemplate<typename T, std::integral U, typename Mul, typename Square>\nconstexpr\
    \ T binary_power(T x, U n, T res, Mul mul, Square square) {\n    while (n > 0)\
    \ {\n        if (n & 1) { res = mul(res, x); }\n        n >>= 1;\n        // \u4F7F\
    \u308F\u306A\u3044\u4E8C\u4E57\u306F\u8A08\u7B97\u3057\u306A\u3044 (\u30AA\u30FC\
    \u30D0\u30FC\u30D5\u30ED\u30FC\u3092\u907F\u3051\u308B).\n        if (n > 0) {\
    \ x = square(x); }\n    }\n    return res;\n}\n\n// \u4E8C\u4E57\u3092 mul(x,\
    \ x) \u3067\u6C42\u3081\u308B\u7248.\ntemplate<typename T, std::integral U, typename\
    \ Mul = std::multiplies<>>\nconstexpr T binary_power(T x, U n, T res, Mul mul\
    \ = {}) {\n    return binary_power(x, n, res, mul, [&mul](const T &a) -> T { return\
    \ mul(a, a); });\n}\n\n// x \u306E y \u4E57\u3092\u6C42\u3081\u308B.\nconstexpr\
    \ ll intpow(ll x, ll y) { return binary_power(x, y, 1ll); }\n\n// \u6574\u6570\
    \u3069\u3046\u3057\u306E pow(3, 2) \u306A\u3069\u3067 std::pow (\u6D6E\u52D5\u5C0F\
    \u6570\u70B9) \u304C\u9078\u3070\u308C\u306A\u3044\u3088\u3046\u306B, \u4EFB\u610F\
    \u306E\u6574\u6570\u578B\u3092\u53D7\u3051\u53D6\u308B.\ntemplate<std::integral\
    \ X, std::integral Y>\nconstexpr ll pow(X x, Y y) { return intpow(x, y); }\n\n\
    // x \u306E y \u4E57\u3092 z \u3067\u5272\u3063\u305F\u4F59\u308A (0 \u4EE5\u4E0A\
    \ z \u672A\u6E80) \u3092\u6C42\u3081\u308B (y >= 0, 1 <= z < 2^64).\ntemplate<std::integral\
    \ X, std::integral Y, std::integral Z>\nconstexpr std::common_type_t<X, Z> modpow(X\
    \ x, Y y, Z z) {\n    assert(z > 0);\n\n    const uint64_t m = z;\n    // \u7B26\
    \u53F7\u306E\u6709\u7121\u304C\u6DF7\u5728\u3057\u3066\u3082\u6B63\u3057\u304F\
    \u8A08\u7B97\u3067\u304D\u308B\u3088\u3046\u306B, __int128_t \u3067\u4F59\u308A\
    \u3092\u53D6\u308B.\n    __int128_t r = static_cast<__int128_t>(x) % static_cast<__int128_t>(m);\n\
    \    if (r < 0) { r += m; }\n\n    const uint64_t a = r, one = uint64_t(1) % m;\n\
    \n    // m <= 2^32 \u306A\u3089\u3070\u7A4D\u304C 64 bit \u306B\u53CE\u307E\u308B\
    \u306E\u3067, \u9045\u3044 128 bit \u306E\u5270\u4F59\u3092\u907F\u3051\u308B\
    .\n    if (m <= (uint64_t(1) << 32)) {\n        return binary_power(a, y, one,\
    \ [m](uint64_t s, uint64_t t) -> uint64_t { return s * t % m; });\n    }\n\n \
    \   return binary_power(a, y, one, [m](uint64_t s, uint64_t t) -> uint64_t { return\
    \ static_cast<__uint128_t>(s) * t % m; });\n}\n\ntemplate<typename T>\nT sum(const\
    \ vector<T> &X) {\n    T y = T(0);\n    for (auto &&x: X) { y += x; }\n    return\
    \ y;\n}\n\ntemplate<typename T>\nT gcd(const T x, const T y) {\n    return y ==\
    \ 0 ? x : gcd(y, x % y);\n}\n\n// a x + b y = gcd(a, b) \u3092\u6E80\u305F\u3059\
    \u6574\u6570\u306E\u7D44 (a, b) \u306B\u5BFE\u3057\u3066, (x, y, gcd(a, b)) \u3092\
    \u6C42\u3081\u308B.\ntemplate<integral T>\ntuple<T, T, T> Extended_Euclid(T a,\
    \ T b) {\n    T s = 1, t = 0, u = 0, v = 1;\n    while (b) {\n        auto [q,\
    \ r] = divmod(a, b);\n        a = b;\n        b = r;\n        tie(s, t) = make_pair(t,\
    \ s - q * t);\n        tie(u, v) = make_pair(v, u - q * v);\n    }\n\n    return\
    \ make_tuple(s, u, a);\n}\n\n// floor(sqrt(N)) \u3092\u6C42\u3081\u308B (N < 0\
    \ \u306E\u3068\u304D\u306F, 0 \u3068\u3059\u308B).\nll isqrt(const ll &N) {\n\
    \    if (N <= 0) { return 0; }\n\n    ll x = sqrtl(N);\n    while (product_le(x\
    \ + 1, x + 1, N)) { x++; }\n    while (product_gt(x, x, N)) { x--; }\n\n    return\
    \ x;\n}\n\n// floor(sqrt(N)) \u3092\u6C42\u3081\u308B (N < 0 \u306E\u3068\u304D\
    \u306F, 0 \u3068\u3059\u308B).\nll floor_sqrt(const ll &N) { return isqrt(N);\
    \ }\n\n// ceil(sqrt(N)) \u3092\u6C42\u3081\u308B (N < 0 \u306E\u3068\u304D\u306F\
    , 0 \u3068\u3059\u308B).\nll ceil_sqrt(const ll &N) {\n    if (N <= 0) { return\
    \ 0; }\n\n    ll x = isqrt(N);\n    return x * x == N ? x : x + 1;\n}\n#line 66\
    \ \"template/template.hpp\"\n\n// inout\n#line 2 \"template/inout.hpp\"\n\n//\
    \ Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/inout.hpp\n\
    \n// \u5165\u51FA\u529B\n#line 8 \"template/inout.hpp\"\n\ntemplate<class... T>\n\
    void input(T&... a){ (cin >> ... >> a); }\n\nvoid print(){ cout << \"\\n\"; }\n\
    \ntemplate<class T, class... Ts>\nvoid print(const T& a, const Ts&... b){\n  \
    \  cout << a;\n    (cout << ... << (cout << \" \", b));\n    cout << \"\\n\";\n\
    }\n\ntemplate<typename T, typename U>\nistream &operator>>(istream &is, pair<T,\
    \ U> &P){\n    is >> P.first >> P.second;\n    return is;\n}\n\ntemplate<typename\
    \ T, typename U>\nostream &operator<<(ostream &os, const pair<T, U> &P){\n   \
    \ os << P.first << \" \" << P.second;\n    return os;\n}\n\ntemplate<typename\
    \ T>\nistream &operator>>(istream &is, vector<T> &X){\n    for (auto &x: X) {\
    \ is >> x; }\n    return is;\n}\n\ntemplate<typename T, typename U = typename\
    \ T::iterator>\ntypename std::enable_if<!std::is_same<T, std::string>::value,\
    \ ostream&>::type\noperator<<(ostream &os, const T &container){\n    bool is_first\
    \ = true;\n    for (const auto &x : container) {\n        os << (is_first ? \"\
    \" : \" \") << x;\n        is_first = false;\n    }\n    return os;\n}\n\ntemplate<typename\
    \ T>\nstd::vector<T> input_vector(int n, int offset = 0) {\n    std::vector<T>\
    \ res;\n    // \u6700\u521D\u306B\u5FC5\u8981\u306A\u5168\u5BB9\u91CF\u3092\u78BA\
    \u4FDD\uFF08\u518D\u78BA\u4FDD\u3092\u9632\u3050\uFF09\n    res.reserve(n + offset);\n\
    \    // offset \u5206\u3092\u30C7\u30D5\u30A9\u30EB\u30C8\u5024\u3067\u57CB\u3081\
    \u308B\uFF08\u7279\u5225 indexed \u7528\uFF09\n    res.assign(offset, T());\n\n\
    \    for (int i = 0; i < n; ++i) {\n        T el;\n        if (!(std::cin >> el))\
    \ break;\n        res.push_back(std::move(el));\n    }\n    return res;\n}\n\n\
    #line 67 \"template/inout.hpp\"\n\n// 1. \u7D42\u7AEF\uFF1A\u30B5\u30A4\u30BA\
    \ n \u306E 1 \u6B21\u5143 vector \u3092\u4F5C\u308B\ntemplate<typename T>\nauto\
    \ make_multi_dimensional_vector(int n) {\n    return std::vector<T>(n);\n}\n\n\
    // 2. \u7D42\u7AEF\uFF1A\u30B5\u30A4\u30BA n \u3067\u521D\u671F\u5024 val \u3092\
    \u6301\u3064 1 \u6B21\u5143 vector \u3092\u4F5C\u308B\uFF08\u30AA\u30FC\u30D0\u30FC\
    \u30ED\u30FC\u30C9\uFF09\ntemplate<typename T>\nauto make_multi_dimensional_vector(int\
    \ n, T val) {\n    return std::vector<T>(n, val);\n}\n\n// 3. \u518D\u5E30\uFF1A\
    \u6B21\u5143\u3092\u524A\u308B\ntemplate<typename T, typename... Args>\nauto make_multi_dimensional_vector(int\
    \ n, Args... args) {\n    auto inner = make_multi_dimensional_vector<T>(args...);\n\
    \    return std::vector<decltype(inner)>(n, inner);\n}\n#line 69 \"template/template.hpp\"\
    \n\n// macro\n#line 2 \"template/macro.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/macro.hpp\n\
    \n// \u30DE\u30AF\u30ED\u306E\u5B9A\u7FA9\n#define all(x) x.begin(), x.end()\n\
    #define len(x) ll(x.size())\n#define elif else if\n#define unless(cond) if (!(cond))\n\
    #define until(cond) while (!(cond))\n#define loop while (true)\n\n// \u30AA\u30FC\
    \u30D0\u30FC\u30ED\u30FC\u30C9\u30DE\u30AF\u30ED\n#define overload2(_1, _2, name,\
    \ ...) name\n#define overload3(_1, _2, _3, name, ...) name\n#define overload4(_1,\
    \ _2, _3, _4, name, ...) name\n#define overload5(_1, _2, _3, _4, _5, name, ...)\
    \ name\n\n// \u7E70\u308A\u8FD4\u3057\u7CFB\n#define rep1(n) for (ll i = 0; i\
    \ < n; i++)\n#define rep2(i, n) for (ll i = 0; i < n; i++)\n#define rep3(i, a,\
    \ b) for (ll i = a; i < b; i++)\n#define rep4(i, a, b, c) for (ll i = a; i < b;\
    \ i += c)\n#define rep(...) overload4(__VA_ARGS__, rep4, rep3, rep2, rep1)(__VA_ARGS__)\n\
    \n#define foreach1(x, a) for (auto &&x: a)\n#define foreach2(x, y, a) for (auto\
    \ &&[x, y]: a)\n#define foreach3(x, y, z, a) for (auto &&[x, y, z]: a)\n#define\
    \ foreach4(x, y, z, w, a) for (auto &&[x, y, z, w]: a)\n#define foreach(...) overload5(__VA_ARGS__,\
    \ foreach4, foreach3, foreach2, foreach1)(__VA_ARGS__)\n#line 72 \"template/template.hpp\"\
    \n\n// bitop\n#line 2 \"template/bitop.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/bitop.hpp\n\
    \n// \u975E\u8CA0\u6574\u6570 x \u306E bit legnth \u3092\u6C42\u3081\u308B.\n\
    ll bit_length(ll x) {\n    if (x == 0) { return 0; }\n    return (sizeof(long)\
    \ * CHAR_BIT) - __builtin_clzll(x);\n}\n\n// \u975E\u8CA0\u6574\u6570 x \u306E\
    \ popcount \u3092\u6C42\u3081\u308B.\nll popcount(ll x) { return __builtin_popcountll(x);\
    \ }\n\n// \u6B63\u306E\u6574\u6570 x \u306B\u5BFE\u3057\u3066, floor(log2(x))\
    \ \u3092\u6C42\u3081\u308B.\nll floor_log2(ll x) { return bit_length(x) - 1; }\n\
    \n// \u6B63\u306E\u6574\u6570 x \u306B\u5BFE\u3057\u3066, ceil(log2(x)) \u3092\
    \u6C42\u3081\u308B.\nll ceil_log2(ll x) { return bit_length(x - 1); }\n\n// x\
    \ \u306E\u7B2C k \u30D3\u30C3\u30C8\u3092\u53D6\u5F97\u3059\u308B\nint get_bit(ll\
    \ x, int k) { return (x >> k) & 1; }\n\n// x \u306E\u30D3\u30C3\u30C8\u5217\u3092\
    \u53D6\u5F97\u3059\u308B.\n// k \u306F\u30D3\u30C3\u30C8\u5217\u306E\u9577\u3055\
    \u3068\u3059\u308B.\nvector<int> get_bits(ll x, int k) {\n    vector<int> bits(k);\n\
    \    rep(i, k) {\n        bits[i] = x & 1;\n        x >>= 1;\n    }\n\n    return\
    \ bits;\n}\n\n// x \u306E\u30D3\u30C3\u30C8\u5217\u3092\u53D6\u5F97\u3059\u308B\
    .\nvector<int> get_bits(ll x) { return get_bits(x, bit_length(x)); }\n\n// x \u306B\
    \u7ACB\u3063\u3066\u3044\u308B\u306A\u3093\u304B\u3057\u3089\u306E\u30D3\u30C3\
    \u30C8\u306E\u756A\u53F7\u3092\u51FA\u529B\u3059\u308B.\nll lowest_bit(const ll\
    \ x) { return floor_log2(x & (-x)); }\n#line 75 \"template/template.hpp\"\n\n\
    // exception\n#line 2 \"template/exception.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/exception.hpp\n\
    \nclass NotExist: public exception {\n    private:\n    string message;\n\n  \
    \  public:\n    NotExist() : message(\"\u6C42\u3081\u3088\u3046\u3068\u3057\u3066\
    \u3044\u305F\u3082\u306E\u306F\u5B58\u5728\u3057\u307E\u305B\u3093.\") {}\n\n\
    \    const char* what() const noexcept override {\n        return message.c_str();\n\
    \    }\n};\n#line 29 \"Segment_Tree/Lazy_Segment_Tree.hpp\"\n\ntemplate<typename\
    \ M, typename F>\nclass Lazy_Segment_Tree {\n    public:\n    int n, depth, size;\n\
    \    const function<M(M, M)> op;\n    const function<M(F, M)> act;\n    const\
    \ function<F(F, F)> comp;\n    vector<M> data; const M unit;\n    vector<F> lazy;\
    \ const F id;\n\n    public:\n    Lazy_Segment_Tree(int size, const function<M(M,\
    \ M)> op, const M unit, const function<M(F, M)> act, const function<F(F, F)> comp,\
    \ const F id):\n        n(), op(op), unit(unit), act(act), comp(comp), id(id),\
    \ depth(0), size(size) {\n            int m = 1;\n            while (size > m)\
    \ { depth++, m *= 2; }\n            n = m;\n            data.assign(2 * m, unit);\n\
    \            lazy.assign(2 * m, id);\n        }\n\n    Lazy_Segment_Tree(const\
    \ vector<M> &vec, const function<M(M, M)> op, const M unit, const function<M(F,\
    \ M)> act, const function<F(F, F)> comp, const F id):\n        Lazy_Segment_Tree(vec.size(),\
    \ op, unit, act, comp, id){\n            for (int k = 0; k < vec.size(); k++)\
    \ { data[k+n] = vec[k]; }\n            for (int k = n - 1; k > 0; k--) { data[k]\
    \ = op(data[k << 1], data[k << 1 | 1]); }\n        }\n\n    private:\n    inline\
    \ M evaluate_at(int m){ return lazy[m] == id ? data[m] : act(lazy[m], data[m]);\
    \ }\n\n    /// @brief \u30BB\u30B0\u30E1\u30F3\u30C8\u30C4\u30EA\u30FC\u306E\u7B2C\
    \ m \u8981\u7D20\u3092\u66F4\u65B0\u3057, \u9045\u5EF6\u3057\u3066\u3044\u305F\
    \u4F5C\u7528\u3092\u5B50\u306B\u4F1D\u642C\u3055\u305B\u308B.\n    /// @param\
    \ m \n    void push(int m){\n        data[m] = evaluate_at(m);\n\n        if ((m\
    \ < n) && (lazy[m] != id)){\n            int left = m << 1;\n            lazy[left]\
    \ = (lazy[left] == id) ? lazy[m] : comp(lazy[m], lazy[left]);\n\n            int\
    \ right = m << 1 | 1;\n            lazy[right] = (lazy[right] == id) ? lazy[m]\
    \ : comp(lazy[m], lazy[right]); \n        }\n\n        lazy[m] = id;\n    }\n\n\
    \    /// @brief \u30BB\u30B0\u30E1\u30F3\u30C8\u30C4\u30EA\u30FC\u306E\u7B2C m\
    \ \u8981\u7D20\u3092\u542B\u3080\u533A\u9593\u306B\u3064\u3044\u3066\u306E lazy\
    \ \u306E\u8981\u7D20\u306B\u3064\u3044\u3066, \u5B50\u3078\u306E\u66F4\u65B0\u3092\
    \u884C\u3046.\n    /// @param m \n    inline void propagate_above(int m){\n  \
    \      int h = 0, mm = m;\n        for (mm; mm; mm >>= 1, h++){}\n\n        for\
    \ (h--; h >= 0; h--) { push(m >> h); }\n    }\n\n    /// @brief \u30BB\u30B0\u30E1\
    \u30F3\u30C8\u30C4\u30EA\u30FC\u306E\u7B2C m \u8981\u7D20\u3092\u542B\u3080\u533A\
    \u9593\u306B\u3064\u3044\u3066\u306E data \u306E\u8981\u7D20\u3092\u66F4\u65B0\
    \u3059\u308B.\n    /// @param m \n    inline void recalc_above(int m){\n     \
    \   while (m > 1){\n            m >>= 1;\n            data[m] = op(evaluate_at(m\
    \ << 1), evaluate_at(m << 1 | 1));\n        }\n    }\n\n    pair<int, int> range_propagate(int\
    \ l, int r){\n        int X = l + n, Y = r + n - 1, L0 = -1, R0 = -1;\n    \n\
    \        while (X < Y){\n            if (X & 1) { L0 = max(L0, X++); }\n     \
    \       if ((Y & 1) ==0 ) { R0 = max(R0, Y--); }\n\n            X >>= 1; Y >>=\
    \ 1;\n        }\n\n        L0 = max(L0, X); R0 = max(R0, Y);\n        propagate_above(L0);\
    \ propagate_above(R0);\n        return make_pair(L0, R0);\n    }\n\n    public:\n\
    \    /// @brief \u7B2C k \u9805\u3092\u53D6\u5F97\u3059\u308B.\n    /// @param\
    \ k \n    /// @return \u7B2C k \u9805\n    inline M operator[](int k){\n     \
    \   int m = k + n;\n        propagate_above(m);\n        lazy[m] = id;\n     \
    \   return data[m] = evaluate_at(m);\n    }\n\n    /// @brief i = l, l + 1, ...,\
    \ r \u306B\u5BFE\u3057\u3066, \u7B2C i \u9805\u306B\u5BFE\u3057\u3066 alpha \u3092\
    \u4F5C\u7528\u3055\u305B\u308B.\n    /// @param l \u533A\u9593\u306E\u5DE6\u7AEF\
    \n    /// @param r \u533A\u9593\u306E\u53F3\u7AEF\n    /// @param alpha \u4F5C\
    \u7528\n    void action(int l, int r, F alpha){\n        int L0, R0;\n       \
    \ tie(L0, R0) = range_propagate(l, r + 1);\n\n        int L = l + n, R = r + n\
    \ + 1;\n        while (L < R){\n            if (L & 1){\n                lazy[L]\
    \ = (lazy[L] == id) ? alpha : comp(alpha, lazy[L]); \n                L++;\n \
    \           }\n\n            if (R & 1){\n                R--;\n             \
    \   lazy[R] = (lazy[R] == id) ? alpha : comp(alpha, lazy[R]);\n            }\n\
    \n            L >>= 1; R >>= 1;\n        }\n\n        recalc_above(L0); recalc_above(R0);\n\
    \    }\n\n    /// @brief \u7B2C k \u9805\u3092 x \u306B\u66F4\u65B0\u3059\u308B\
    .\n    /// @param k \u66F4\u65B0\u5834\u6240\n    /// @param x \u66F4\u65B0\u5F8C\
    \u306E\u8981\u7D20\n    inline void update(int k, M x){\n        int m = k + n;\n\
    \        propagate_above(m);\n        data[m] = x; lazy[m] = id;\n        recalc_above(m);\n\
    \    }\n\n\n    /// @brief \u7A4D x[l] * x[l + 1] * ... * x[r] \u3092\u6C42\u3081\
    \u308B.\n    /// @param l \u533A\u9593\u306E\u5DE6\u7AEF\n    /// @param r \u533A\
    \u9593\u306E\u53F3\u7AEF\n    /// @return \u7A4D\n    M product(int l, int r){\n\
    \        int L0, R0;\n        tie(L0, R0) = range_propagate(l, r + 1);\n\n   \
    \     int L = l + n, R = r + n + 1;\n        M vL = unit, vR = unit;\n       \
    \ while (L < R){\n            if (L & 1) { vL = op(vL, evaluate_at(L)); L++; }\n\
    \            if (R & 1) { R--; vR=op(evaluate_at(R), vR); }\n\n            L >>=\
    \ 1; R >>= 1;\n        }\n\n        return op(vL, vR);\n    }\n\n    /// @brief\
    \ \u5168\u8981\u7D20\u306B\u304A\u3051\u308B\u533A\u9593\u7A4D\u3092\u6C42\u3081\
    \u308B.\n    /// @return \u6B8B\u8981\u7D20\u306B\u304A\u3051\u308B\u533A\u9593\
    \u7A4D\n    inline M all_product() {return product(0, n - 1);}\n\n    /// @brief\
    \ cond(x[l] * ... * x[r - 1]) \u304C\u771F\u3068\u306A\u308B\u6700\u5927\u306E\
    \ r \u3092 (cond \u304C\u5358\u8ABF\u306A\u5834\u5408\u306B) \u6C42\u3081\u308B\
    .\n    /// @param l \u533A\u9593\u306E\u5DE6\u7AEF\n    /// @param cond M \u4E0A\
    \u306E\u8FF0\u8A9E. cond(unit) \u306F\u771F\u3067\u306A\u304F\u3066\u306F\u306A\
    \u3089\u306A\u3044.\n    /// @return r = l \u307E\u305F\u306F cond(x[l] * ...\
    \ * x[r - 1]) \u304C\u771F, \u304B\u3064 r = size \u307E\u305F\u306F cond(x[l]\
    \ * ... * x[r]) \u304C\u507D \u3068\u306A\u308B r\n    template<typename Func>\n\
    \    int max_right(int l, const Func &cond) {\n        assert(0 <= l && l <= size);\n\
    \        assert(cond(unit));\n        if (l == size) { return size; }\n\n    \
    \    l += n;\n        propagate_above(l);\n        M sm = unit;\n        do {\n\
    \            while (is_even(l)) { l >>= 1; }\n\n            M next = op(sm, evaluate_at(l));\n\
    \            if (cond(next)) {\n                sm = next;\n                l++;\n\
    \                continue;\n            }\n\n            while (l < n) {\n   \
    \             push(l);\n                l <<= 1;\n                next = op(sm,\
    \ evaluate_at(l));\n                if (cond(next)) {\n                    sm\
    \ = next;\n                    l++;\n                }\n            }\n      \
    \      return l - n;\n        } while ((l & -l) != l);\n\n        return size;\n\
    \    }\n\n    /// @brief cond(x[l] * ... * x[r - 1]) \u304C\u771F\u3068\u306A\u308B\
    \u6700\u5C0F\u306E l \u3092 (cond \u304C\u5358\u8ABF\u306A\u5834\u5408\u306B)\
    \ \u6C42\u3081\u308B.\n    /// @param r \u533A\u9593\u306E\u53F3\u7AEF (r \u81EA\
    \u8EAB\u306F\u542B\u307E\u306A\u3044)\n    /// @param cond M \u4E0A\u306E\u8FF0\
    \u8A9E. cond(unit) \u306F\u771F\u3067\u306A\u304F\u3066\u306F\u306A\u3089\u306A\
    \u3044.\n    /// @return l = r \u307E\u305F\u306F cond(x[l] * ... * x[r - 1])\
    \ \u304C\u771F, \u304B\u3064 l = 0 \u307E\u305F\u306F cond(x[l - 1] * ... * x[r\
    \ - 1]) \u304C\u507D \u3068\u306A\u308B l\n    template<typename Func>\n    int\
    \ min_left(int r, const Func &cond) {\n        assert(0 <= r && r <= size);\n\
    \        assert(cond(unit));\n        if (r == 0) { return 0; }\n\n        r +=\
    \ n;\n        propagate_above(r - 1);\n        M sm = unit;\n        do {\n  \
    \          r--;\n            while (r > 1 && is_odd(r)) { r >>= 1; }\n\n     \
    \       M next = op(evaluate_at(r), sm);\n            if (cond(next)) {\n    \
    \            sm = next;\n                continue;\n            }\n\n        \
    \    while (r < n) {\n                push(r);\n                r = r << 1 | 1;\n\
    \                next = op(evaluate_at(r), sm);\n                if (cond(next))\
    \ {\n                    sm = next;\n                    r--;\n              \
    \  }\n            }\n            return r + 1 - n;\n        } while ((r & -r)\
    \ != r);\n\n        return 0;\n    }\n\n    void refresh() {\n        for (int\
    \ m = 1; m < 2 * n; m++){\n            data[m] = evaluate_at(m);\n           \
    \ if ((m < n) && (lazy[m] != id)){\n                int left = m << 1;\n     \
    \           lazy[left] = (lazy[left] == id) ? lazy[m] : comp(lazy[m], lazy[left]);\n\
    \n                int right = m << 1 | 1;\n                lazy[right] = (lazy[right]\
    \ == id) ? lazy[m] : comp(lazy[m], lazy[m << 1 | 1]);\n            }\n       \
    \     lazy[m] = id;\n        }\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Segment_Tree/Lazy_Segment_Tree.hpp\n\
    \n/* \u9045\u5EF6\u30BB\u30B0\u30E1\u30F3\u30C8\u6728\nM \u3092 Monoid \u3068\u3059\
    \u308B. M \u4E0A\u306E\u5217\u306B\u5BFE\u3057\u3066, Monid F \u304B\u3089\u306E\
    \u533A\u9593\u4F5C\u7528\u3068, \u9023\u7D9A\u90E8\u5206\u5217\u306B\u5BFE\u3059\
    \u308B\u533A\u9593\u7A4D\u306E\u8A08\u7B97\u306E\u51E6\u7406\u3092\u9AD8\u901F\
    \u306B\u884C\u3046.\n\n* M: Monoid\n* F: Monoid\n* op: M x M \u2192 M: M \u4E0A\
    \u306E\u6F14\u7B97\n* unit: M \u306E\u5358\u4F4D\u5143\n* act: F x M \u2192 M:\
    \ F \u304B\u3089\u306E M \u306E\u6F14\u7B97\n* comp: F x F \u2192 F: F \u540C\u58EB\
    \u306E\u5408\u6210 (\u5DE6\u306E\u8981\u7D20\u304C\u65B0\u3057\u3044)\n* id: F\
    \ \u306E\u5358\u4F4D\u5143\n\n(\u6761\u4EF6)\nM: Monoid, F = {f: F x M \u2192\
    \ M: \u4F5C\u7528\u7D20} \u306B\u5BFE\u3057\u3066, \u4EE5\u4E0B\u304C\u6210\u7ACB\
    \u3059\u308B.\n* F \u306F\u5199\u50CF\u306E\u5408\u6210\u306B\u9589\u3058\u3066\
    \u3044\u308B. \u3064\u307E\u308A, \u4EFB\u610F\u306E f,g in F \u306B\u5BFE\u3057\
    \u3066, comp(f,g) in F\n* F \u306F M \u306B\u4F5C\u7528\u3059\u308B. \u3064\u307E\
    \u308A, \u4EE5\u4E0B\u304C\u6210\u308A\u7ACB\u3064.\n    * F \u306E\u5358\u4F4D\
    \u5143 id \u306F\u6052\u7B49\u7684\u306B\u4F5C\u7528\u3059\u308B. \u3064\u307E\
    \u308A, \u4EFB\u610F\u306E x in M \u306B\u5BFE\u3057\u3066 id(x) = x \u3068\u306A\
    \u308B.\n    * \u4EFB\u610F\u306E f in F, x,y in M \u306B\u5BFE\u3057\u3066, f(xy)\
    \ = f(x) f(y) \u3067\u3042\u308B.\n\n\n(\u6CE8\u610F)\n\u4F5C\u7528\u7D20\u306F\
    \u5DE6\u304B\u3089\u639B\u3051\u308B. \u66F4\u65B0\u3082\u5DE6\u304B\u3089\u884C\
    \u3046.\n*/\n\n#include\"../template/template.hpp\"\n\ntemplate<typename M, typename\
    \ F>\nclass Lazy_Segment_Tree {\n    public:\n    int n, depth, size;\n    const\
    \ function<M(M, M)> op;\n    const function<M(F, M)> act;\n    const function<F(F,\
    \ F)> comp;\n    vector<M> data; const M unit;\n    vector<F> lazy; const F id;\n\
    \n    public:\n    Lazy_Segment_Tree(int size, const function<M(M, M)> op, const\
    \ M unit, const function<M(F, M)> act, const function<F(F, F)> comp, const F id):\n\
    \        n(), op(op), unit(unit), act(act), comp(comp), id(id), depth(0), size(size)\
    \ {\n            int m = 1;\n            while (size > m) { depth++, m *= 2; }\n\
    \            n = m;\n            data.assign(2 * m, unit);\n            lazy.assign(2\
    \ * m, id);\n        }\n\n    Lazy_Segment_Tree(const vector<M> &vec, const function<M(M,\
    \ M)> op, const M unit, const function<M(F, M)> act, const function<F(F, F)> comp,\
    \ const F id):\n        Lazy_Segment_Tree(vec.size(), op, unit, act, comp, id){\n\
    \            for (int k = 0; k < vec.size(); k++) { data[k+n] = vec[k]; }\n  \
    \          for (int k = n - 1; k > 0; k--) { data[k] = op(data[k << 1], data[k\
    \ << 1 | 1]); }\n        }\n\n    private:\n    inline M evaluate_at(int m){ return\
    \ lazy[m] == id ? data[m] : act(lazy[m], data[m]); }\n\n    /// @brief \u30BB\u30B0\
    \u30E1\u30F3\u30C8\u30C4\u30EA\u30FC\u306E\u7B2C m \u8981\u7D20\u3092\u66F4\u65B0\
    \u3057, \u9045\u5EF6\u3057\u3066\u3044\u305F\u4F5C\u7528\u3092\u5B50\u306B\u4F1D\
    \u642C\u3055\u305B\u308B.\n    /// @param m \n    void push(int m){\n        data[m]\
    \ = evaluate_at(m);\n\n        if ((m < n) && (lazy[m] != id)){\n            int\
    \ left = m << 1;\n            lazy[left] = (lazy[left] == id) ? lazy[m] : comp(lazy[m],\
    \ lazy[left]);\n\n            int right = m << 1 | 1;\n            lazy[right]\
    \ = (lazy[right] == id) ? lazy[m] : comp(lazy[m], lazy[right]); \n        }\n\n\
    \        lazy[m] = id;\n    }\n\n    /// @brief \u30BB\u30B0\u30E1\u30F3\u30C8\
    \u30C4\u30EA\u30FC\u306E\u7B2C m \u8981\u7D20\u3092\u542B\u3080\u533A\u9593\u306B\
    \u3064\u3044\u3066\u306E lazy \u306E\u8981\u7D20\u306B\u3064\u3044\u3066, \u5B50\
    \u3078\u306E\u66F4\u65B0\u3092\u884C\u3046.\n    /// @param m \n    inline void\
    \ propagate_above(int m){\n        int h = 0, mm = m;\n        for (mm; mm; mm\
    \ >>= 1, h++){}\n\n        for (h--; h >= 0; h--) { push(m >> h); }\n    }\n\n\
    \    /// @brief \u30BB\u30B0\u30E1\u30F3\u30C8\u30C4\u30EA\u30FC\u306E\u7B2C m\
    \ \u8981\u7D20\u3092\u542B\u3080\u533A\u9593\u306B\u3064\u3044\u3066\u306E data\
    \ \u306E\u8981\u7D20\u3092\u66F4\u65B0\u3059\u308B.\n    /// @param m \n    inline\
    \ void recalc_above(int m){\n        while (m > 1){\n            m >>= 1;\n  \
    \          data[m] = op(evaluate_at(m << 1), evaluate_at(m << 1 | 1));\n     \
    \   }\n    }\n\n    pair<int, int> range_propagate(int l, int r){\n        int\
    \ X = l + n, Y = r + n - 1, L0 = -1, R0 = -1;\n    \n        while (X < Y){\n\
    \            if (X & 1) { L0 = max(L0, X++); }\n            if ((Y & 1) ==0 )\
    \ { R0 = max(R0, Y--); }\n\n            X >>= 1; Y >>= 1;\n        }\n\n     \
    \   L0 = max(L0, X); R0 = max(R0, Y);\n        propagate_above(L0); propagate_above(R0);\n\
    \        return make_pair(L0, R0);\n    }\n\n    public:\n    /// @brief \u7B2C\
    \ k \u9805\u3092\u53D6\u5F97\u3059\u308B.\n    /// @param k \n    /// @return\
    \ \u7B2C k \u9805\n    inline M operator[](int k){\n        int m = k + n;\n \
    \       propagate_above(m);\n        lazy[m] = id;\n        return data[m] = evaluate_at(m);\n\
    \    }\n\n    /// @brief i = l, l + 1, ..., r \u306B\u5BFE\u3057\u3066, \u7B2C\
    \ i \u9805\u306B\u5BFE\u3057\u3066 alpha \u3092\u4F5C\u7528\u3055\u305B\u308B\
    .\n    /// @param l \u533A\u9593\u306E\u5DE6\u7AEF\n    /// @param r \u533A\u9593\
    \u306E\u53F3\u7AEF\n    /// @param alpha \u4F5C\u7528\n    void action(int l,\
    \ int r, F alpha){\n        int L0, R0;\n        tie(L0, R0) = range_propagate(l,\
    \ r + 1);\n\n        int L = l + n, R = r + n + 1;\n        while (L < R){\n \
    \           if (L & 1){\n                lazy[L] = (lazy[L] == id) ? alpha : comp(alpha,\
    \ lazy[L]); \n                L++;\n            }\n\n            if (R & 1){\n\
    \                R--;\n                lazy[R] = (lazy[R] == id) ? alpha : comp(alpha,\
    \ lazy[R]);\n            }\n\n            L >>= 1; R >>= 1;\n        }\n\n   \
    \     recalc_above(L0); recalc_above(R0);\n    }\n\n    /// @brief \u7B2C k \u9805\
    \u3092 x \u306B\u66F4\u65B0\u3059\u308B.\n    /// @param k \u66F4\u65B0\u5834\u6240\
    \n    /// @param x \u66F4\u65B0\u5F8C\u306E\u8981\u7D20\n    inline void update(int\
    \ k, M x){\n        int m = k + n;\n        propagate_above(m);\n        data[m]\
    \ = x; lazy[m] = id;\n        recalc_above(m);\n    }\n\n\n    /// @brief \u7A4D\
    \ x[l] * x[l + 1] * ... * x[r] \u3092\u6C42\u3081\u308B.\n    /// @param l \u533A\
    \u9593\u306E\u5DE6\u7AEF\n    /// @param r \u533A\u9593\u306E\u53F3\u7AEF\n  \
    \  /// @return \u7A4D\n    M product(int l, int r){\n        int L0, R0;\n   \
    \     tie(L0, R0) = range_propagate(l, r + 1);\n\n        int L = l + n, R = r\
    \ + n + 1;\n        M vL = unit, vR = unit;\n        while (L < R){\n        \
    \    if (L & 1) { vL = op(vL, evaluate_at(L)); L++; }\n            if (R & 1)\
    \ { R--; vR=op(evaluate_at(R), vR); }\n\n            L >>= 1; R >>= 1;\n     \
    \   }\n\n        return op(vL, vR);\n    }\n\n    /// @brief \u5168\u8981\u7D20\
    \u306B\u304A\u3051\u308B\u533A\u9593\u7A4D\u3092\u6C42\u3081\u308B.\n    /// @return\
    \ \u6B8B\u8981\u7D20\u306B\u304A\u3051\u308B\u533A\u9593\u7A4D\n    inline M all_product()\
    \ {return product(0, n - 1);}\n\n    /// @brief cond(x[l] * ... * x[r - 1]) \u304C\
    \u771F\u3068\u306A\u308B\u6700\u5927\u306E r \u3092 (cond \u304C\u5358\u8ABF\u306A\
    \u5834\u5408\u306B) \u6C42\u3081\u308B.\n    /// @param l \u533A\u9593\u306E\u5DE6\
    \u7AEF\n    /// @param cond M \u4E0A\u306E\u8FF0\u8A9E. cond(unit) \u306F\u771F\
    \u3067\u306A\u304F\u3066\u306F\u306A\u3089\u306A\u3044.\n    /// @return r = l\
    \ \u307E\u305F\u306F cond(x[l] * ... * x[r - 1]) \u304C\u771F, \u304B\u3064 r\
    \ = size \u307E\u305F\u306F cond(x[l] * ... * x[r]) \u304C\u507D \u3068\u306A\u308B\
    \ r\n    template<typename Func>\n    int max_right(int l, const Func &cond) {\n\
    \        assert(0 <= l && l <= size);\n        assert(cond(unit));\n        if\
    \ (l == size) { return size; }\n\n        l += n;\n        propagate_above(l);\n\
    \        M sm = unit;\n        do {\n            while (is_even(l)) { l >>= 1;\
    \ }\n\n            M next = op(sm, evaluate_at(l));\n            if (cond(next))\
    \ {\n                sm = next;\n                l++;\n                continue;\n\
    \            }\n\n            while (l < n) {\n                push(l);\n    \
    \            l <<= 1;\n                next = op(sm, evaluate_at(l));\n      \
    \          if (cond(next)) {\n                    sm = next;\n               \
    \     l++;\n                }\n            }\n            return l - n;\n    \
    \    } while ((l & -l) != l);\n\n        return size;\n    }\n\n    /// @brief\
    \ cond(x[l] * ... * x[r - 1]) \u304C\u771F\u3068\u306A\u308B\u6700\u5C0F\u306E\
    \ l \u3092 (cond \u304C\u5358\u8ABF\u306A\u5834\u5408\u306B) \u6C42\u3081\u308B\
    .\n    /// @param r \u533A\u9593\u306E\u53F3\u7AEF (r \u81EA\u8EAB\u306F\u542B\
    \u307E\u306A\u3044)\n    /// @param cond M \u4E0A\u306E\u8FF0\u8A9E. cond(unit)\
    \ \u306F\u771F\u3067\u306A\u304F\u3066\u306F\u306A\u3089\u306A\u3044.\n    ///\
    \ @return l = r \u307E\u305F\u306F cond(x[l] * ... * x[r - 1]) \u304C\u771F, \u304B\
    \u3064 l = 0 \u307E\u305F\u306F cond(x[l - 1] * ... * x[r - 1]) \u304C\u507D \u3068\
    \u306A\u308B l\n    template<typename Func>\n    int min_left(int r, const Func\
    \ &cond) {\n        assert(0 <= r && r <= size);\n        assert(cond(unit));\n\
    \        if (r == 0) { return 0; }\n\n        r += n;\n        propagate_above(r\
    \ - 1);\n        M sm = unit;\n        do {\n            r--;\n            while\
    \ (r > 1 && is_odd(r)) { r >>= 1; }\n\n            M next = op(evaluate_at(r),\
    \ sm);\n            if (cond(next)) {\n                sm = next;\n          \
    \      continue;\n            }\n\n            while (r < n) {\n             \
    \   push(r);\n                r = r << 1 | 1;\n                next = op(evaluate_at(r),\
    \ sm);\n                if (cond(next)) {\n                    sm = next;\n  \
    \                  r--;\n                }\n            }\n            return\
    \ r + 1 - n;\n        } while ((r & -r) != r);\n\n        return 0;\n    }\n\n\
    \    void refresh() {\n        for (int m = 1; m < 2 * n; m++){\n            data[m]\
    \ = evaluate_at(m);\n            if ((m < n) && (lazy[m] != id)){\n          \
    \      int left = m << 1;\n                lazy[left] = (lazy[left] == id) ? lazy[m]\
    \ : comp(lazy[m], lazy[left]);\n\n                int right = m << 1 | 1;\n  \
    \              lazy[right] = (lazy[right] == id) ? lazy[m] : comp(lazy[m], lazy[m\
    \ << 1 | 1]);\n            }\n            lazy[m] = id;\n        }\n    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Segment_Tree/Lazy_Segment_Tree.hpp
  requiredBy:
  - Segment_Tree/preset/Range_Add_Range_Sum.hpp
  - Segment_Tree/preset/Range_Add_Range_Min.hpp
  - Segment_Tree/preset/Range_Composite_Range_Sum.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/aizu_online_judge/dsl/2G_2.test.cpp
  - verify/aizu_online_judge/dsl/2H.test.cpp
  - verify/yosupo_library_checker/data_structure/Range_Affine_Range_Sum.test.cpp
  - verify/original/Lazy_Segment_Tree_Binary_Search.test.cpp
documentation_of: Segment_Tree/Lazy_Segment_Tree.hpp
layout: document
title: "\u9045\u5EF6\u8A55\u4FA1 Segment Tree"
---

## Outline

$M = (M, *, e_M), F = (F, \circ, 1_F)$ はそれぞれモノイドであり, $F$ は $M$ に左から作用するとする. この作用を $F \times M \to M; (\alpha,x) \mapsto \alpha(x)$ と書くことにする.

また, 任意の作用 $\alpha \in F$ は準同型であるとする.

つまり, この作用は以下を満たすとする.

- $\forall \alpha, \beta \in F, \forall x \in M; (\alpha \circ \beta)(x)=\alpha(\beta(x))$
- $\forall x \in M; 1_F(x)=x$
- $\forall \alpha \in F, \forall x,y \in M; \alpha(x * y)=\alpha(x) * \alpha(y)$

このような $M$ の列 $S$ に対する1点更新, $F$ の元による区間更新, $S$ の連続部分列における区間積の取得を得意とするデータ構造である.

## 注意点

$F$ における作用は左からである. $\alpha \circ \beta$ において, $\alpha$ が後から作用させる作用素になる.

## Contents

計算量において, $N$ を列の長さとする.

### Constructor

```cpp
Lazy_Segment_Tree(int size, const function<M(M, M)> op, const M unit, const function<M(F, M)> act, const function<F(F, F)> comp, const F id)
```

* 長さが `size` で各項が $e_M$ である列で初期化する.
* 引数
  * $\operatorname{op}: M \times M \to M; (x, y) \mapsto x * y$ : $M$ 上の二項演算.
  * $\mathrm{unit}$ : $M$ の単位元 $e_M$.
  * $\operatorname{act}: F \times M \to M; (\alpha, x) \mapsto \alpha(x)$: $F$ による $M$ への作用.
  * $\operatorname{comp}: F \times F \to M; (\alpha, \beta) \mapsto \alpha(x)$: $F$ における合成.
  * $\mathrm{id}$: $F$ の単位元.
* **計算量** : $O(N \log N)$ Time.

```cpp
Lazy_Segment_Tree(const vector<M> &vec, const function<M(M, M)> op, const M unit, const function<M(F, M)> act, const function<F(F, F)> comp, const F id)
```

* `vec` で初期化する.
* 引数
  * $\operatorname{op}: M \times M \to M; (x, y) \mapsto x * y$ : $M$ 上の二項演算.
  * $\mathrm{unit}$ : $M$ の単位元 $e_M$.
  * $\operatorname{act}: F \times M \to M; (\alpha, x) \mapsto \alpha(x)$: $F$ による $M$ への作用.
  * $\operatorname{comp}: F \times F \to M; (\alpha, \beta) \mapsto \alpha(x)$: $F$ における合成.
  * $\mathrm{id}$: $F$ の単位元.
  * **計算量** : $O(N \log N)$ Time.

### subscript operator
```cpp
M operator[](int k)
```

* $S_k$ を求める.
* **制約**
  * $0 \leq k \lt N$.
* **計算量** : $O(\log N)$ Time.

### action

```cpp
void action(int l, int r, F alpha)
```

- 第 $l$ 要素から第 $r$ 要素 $S_l, S_{l+1}, \dots, S_r$ に $\alpha \in F$ を作用させる.
- **制約**
  - $0 \leq l \leq r \lt N$
- **計算量** : $O(\log N)$ Time.

### update

```cpp
void update(int k, M x)
```

- 第 $k$ 要素 $S_k$ を $x \in M$ に更新する.
- **制約**
  - $0 \leq k \lt N$
- **計算量** : $O(\log N)$ Time.

### product

```cpp
M product(int l, int r)
```

- 積 $S_l * S_{l+1} * \dots * S_r$ を求める
- **制約**
  - $0 \leq l \leq r \lt N$
- **計算量** : $O(\log N)$ Time.

### all_product

```cpp
M all_product()
```
- $S$ の全ての要素に対する積 $S_0 * S_1 * \dots * S_{N-1}$ を求める
- **計算量** : $O(\log N)$ Time.

### max_right

```cpp
int max_right(int l, const Func &cond)
```

* $M$ の部分集合 $T$ を $T := \{x \in M \mid \textrm{cond}(x)\}$ で定義する. このとき, 以下の条件を両方満たす $r$ (のいずれか 1 つ) 返す.
  * $r = l$ もしくは $S_l * S_{l + 1} * \dots * S_{r-1} \in T$.
  * $r = N$ もしくは $S_l * S_{l + 1} * \dots * S_r \not \in T$.
* $\textrm{cond}$ が単調だとすれば, $S_l * S_{l + 1} \dots * S_{r - 1} \in T$ となる最大の $r$ と解釈することが可能である.
* **制約**
  * $0 \leq l \leq N$.
  * $e_M \in T$.
* **計算量**
  * $O(\log N)$ 時間.

### min_left

```cpp
int min_left(int r, const Func &cond)
```

* $M$ の部分集合 $T$ を $T := \{x \in M \mid \textrm{cond}(x)\}$ で定義する. このとき, 以下の条件を両方満たす $l$ (のいずれか 1 つ) 返す.
  * $l = r$ もしくは $S_l * S_{l + 1} * \dots * S_{r-1} \in T$.
  * $l = 0$ もしくは $S_{l-1} * S_l * \dots * S_{r-1} \not \in T$.
* $\textrm{cond}$ が単調だとすれば, $S_l * S_{l + 1} \dots * S_{r - 1} \in T$ となる最小の $l$ と解釈することが可能である.
* **制約**
  * $0 \leq r \leq N$.
  * $e_M \in T$.
* **計算量**
  * $O(\log N)$ 時間.

## History

|日付|内容|
|:---:|:---|
|2026/12/20|max_right, min_left の実装|
