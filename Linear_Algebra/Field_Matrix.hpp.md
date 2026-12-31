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
  - icon: ':question:'
    path: Graph/Graph/Count_Spanning_Trees.hpp
    title: "\u5168\u57DF\u6728\u306E\u8A08\u4E0A"
  - icon: ':x:'
    path: Linear_Algebra/Field_Vector.hpp
    title: "\u6570\u30D9\u30AF\u30C8\u30EB"
  - icon: ':x:'
    path: Linear_Algebra/Field_Vector_Space.hpp
    title: "\u30D9\u30AF\u30C8\u30EB\u7A7A\u9593"
  - icon: ':x:'
    path: Linear_Algebra/Matrix_Subspace.hpp
    title: "\u884C\u5217\u304C\u4F5C\u308B\u7A7A\u9593"
  - icon: ':x:'
    path: Linear_Algebra/Matrix_Vectors.hpp
    title: Linear_Algebra/Matrix_Vectors.hpp
  - icon: ':x:'
    path: Linear_Algebra/Rank.hpp
    title: Linear_Algebra/Rank.hpp
  - icon: ':x:'
    path: Linear_Algebra/Reduction.hpp
    title: Linear_Algebra/Reduction.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Count_Spanning_Trees.test.cpp
    title: verify/original/Count_Spanning_Trees.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/graph/Count_Spanning_Trees_Undirected.test.cpp
    title: verify/yosupo_library_checker/graph/Count_Spanning_Trees_Undirected.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/linear_algebra/Determinant.test.cpp
    title: verify/yosupo_library_checker/linear_algebra/Determinant.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/linear_algebra/Inverse.test.cpp
    title: verify/yosupo_library_checker/linear_algebra/Inverse.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/linear_algebra/Matrix_Product.test.cpp
    title: verify/yosupo_library_checker/linear_algebra/Matrix_Product.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/linear_algebra/Power_Matrix.test.cpp
    title: verify/yosupo_library_checker/linear_algebra/Power_Matrix.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/linear_algebra/Rank.test.cpp
    title: verify/yosupo_library_checker/linear_algebra/Rank.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/linear_algebra/System_of_Linear_Equations.test.cpp
    title: verify/yosupo_library_checker/linear_algebra/System_of_Linear_Equations.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':question:'
  attributes:
    document_title: "\u8907\u6570\u306E\u884C\u5217\u3092\u4E26\u3079\u3066\u4E00\u3064\
      \u306E\u5927\u304D\u306A\u884C\u5217\uFF08\u30D6\u30ED\u30C3\u30AF\u884C\u5217\
      \uFF09\u3092\u4F5C\u308B\u4FBF\u5229\u95A2\u6570"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Field_Matrix.hpp
  bundledCode: "#line 2 \"Linear_Algebra/Field_Matrix.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Field_Matrix.hpp\n\
    \n#line 2 \"template/template.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/template.hpp\n\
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
    \    }\n};\n#line 6 \"Linear_Algebra/Field_Matrix.hpp\"\n\nclass SingularMatrixError:\
    \ public exception{\n    public:\n    const char* what() const noexcept override\
    \ {\n        return \"\u975E\u6B63\u5247\u884C\u5217\u306B\u95A2\u3059\u308B\u64CD\
    \u4F5C\u3092\u884C\u3044\u307E\u3057\u305F.\";\n    }\n};\n\ntemplate<typename\
    \ F>\nclass Field_Matrix{\n    public:\n    vector<vector<F>> mat;\n    int row,\
    \ col;\n\n    public:\n    Field_Matrix() = default;\n\n    constexpr Field_Matrix(int\
    \ row, int col): row(row), col(col){\n        mat.assign(row, vector<F>(col, F()));\n\
    \    }\n\n    constexpr Field_Matrix(int row): Field_Matrix(row, row){}\n\n  \
    \  // ele \u304C\u7A7A\u306E\u3068\u304D\u306F 0 x 0 \u884C\u5217\u3068\u3059\u308B\
    . (0 x n \u884C\u5217\u306F Field_Matrix(0, n) \u3067\u751F\u6210\u3059\u308B\
    .)\n    constexpr Field_Matrix(const vector<vector<F>> &ele): Field_Matrix(ele.size(),\
    \ ele.empty() ? 0 : ele[0].size()){\n        for (int i = 0; i < row; i++){\n\
    \            assert ((int)ele[i].size() == col);\n            copy(ele[i].begin(),\
    \ ele[i].end(), mat[i].begin());\n        }\n    }\n\n    static constexpr Field_Matrix\
    \ Zero_Matrix(int row, int col) { return Field_Matrix(row, col); }\n\n    static\
    \ constexpr Field_Matrix Identity_Matrix(int size) {\n        Field_Matrix A(size);\n\
    \        for (int i = 0; i < size; i++) { A[i][i] = 1; }\n        return A;\n\
    \    }\n\n    // \u30B5\u30A4\u30BA\n    constexpr pair<int, int> size() const\
    \ { return make_pair(row, col); }\n\n    // \u6B63\u65B9\u884C\u5217?\n    constexpr\
    \ bool is_square() const { return row == col; }\n\n    // \u8981\u7D20\n    constexpr\
    \ const vector<F> &operator[](int i) const { return mat[i]; }\n    constexpr vector<F>\
    \ &operator[](int i) { return mat[i]; }\n\n    constexpr const F &operator[](const\
    \ int i, const int j) const { return mat[i][j]; }\n    constexpr F &operator[](const\
    \ int i, const int j) { return mat[i][j]; }\n\n    // \u6BD4\u8F03\n    constexpr\
    \ bool operator==(const Field_Matrix &B) const {\n        if (row != B.row ||\
    \ col != B.col){ return false; }\n\n        for (int i = 0; i < row; i++){\n \
    \           for (int j = 0; j < col; j++){\n                if ((*this)[i] !=\
    \ B[i]) return false;\n            }\n        }\n        return true;\n    }\n\
    \n    constexpr bool operator!=(const Field_Matrix &B) const { return !((*this)\
    \ == B); }\n\n    // \u30DE\u30A4\u30CA\u30B9\u5143\n    constexpr Field_Matrix\
    \ operator-() const {\n        Field_Matrix A(row, col);\n        for (int i =\
    \ 0; i < row; i++){\n            for (int j = 0; j < col; j++) A[i][j] = -(*this)[i][j];\n\
    \        }\n        return A;\n    }\n\n    // \u52A0\u6CD5\n    constexpr Field_Matrix&\
    \ operator+=(const Field_Matrix &B){\n        assert (row == B.row && col == B.col);\n\
    \        for (int i = 0; i < row; i++){\n            for (int j = 0; j < col;\
    \ j++){\n                (*this)[i][j] += B[i][j];\n            }\n        }\n\
    \        return *this;\n    }\n\n    constexpr Field_Matrix operator+(const Field_Matrix\
    \ &B) const { return Field_Matrix(*this) += B; }\n\n    // \u6E1B\u6CD5\n    constexpr\
    \ Field_Matrix& operator-=(const Field_Matrix &B){\n        assert (row == B.row\
    \ && col == B.col);\n        for (int i = 0; i < row; i++){\n            for (int\
    \ j = 0; j < col; j++){\n                (*this)[i][j] -= B[i][j];\n         \
    \   }\n        }\n        return *this;\n    }\n\n    constexpr Field_Matrix operator-(const\
    \ Field_Matrix &B) const  {return Field_Matrix(*this) -= B; }\n\n    // \u4E57\
    \u6CD5\n    constexpr Field_Matrix& operator*=(const Field_Matrix &B){\n     \
    \   assert (col == B.row);\n        vector<vector<F>> C(row, vector<F>(B.col,\
    \ F()));\n\n        for (int i = 0; i < row; i++){\n            for (int k = 0;\
    \ k < col; k++){\n                for (int j = 0; j < B.col; j++){\n         \
    \           C[i][j] += mat[i][k] * B.mat[k][j];\n                }\n         \
    \   }\n        }\n\n        mat.swap(C); col = B.col;\n        return *this;\n\
    \    }\n\n    constexpr Field_Matrix operator*(const Field_Matrix &B) const {\
    \ return Field_Matrix(*this)*=B; }\n\n    // \u30B9\u30AB\u30E9\u30FC\u500D\n\
    \    friend constexpr Field_Matrix operator*(const F &scaler, const Field_Matrix\
    \ &rhs){\n        Field_Matrix res(rhs);\n        for (int i = 0; i < rhs.row;\
    \ i++){\n            for (int j = 0; j < rhs.col; j++) { res[i][j] *= scaler;\
    \ }\n        }\n\n        return res;\n    }\n\n    // \u9006\u884C\u5217\n  \
    \  constexpr Field_Matrix inverse() const {\n        assert (is_square());\n \
    \       int N = col;\n        Field_Matrix A(*this), B(N,N);\n        for (int\
    \ i = 0; i < N; i++) B[i][i] = F(1);\n\n        for (int j = 0; j < N; j++){\n\
    \            if (A[j][j] == 0){\n                int i = j + 1;\n            \
    \    for (; i < N; i++){\n                    if (A[i][j] != 0) break;\n     \
    \           }\n\n                if (i == N) { throw SingularMatrixError(); }\n\
    \n                swap(A[i], A[j]); swap(B[i], B[j]);\n            }\n\n     \
    \       F a_inv = A[j][j].inverse();\n\n            for (int k = 0; k < N; k++){\n\
    \                A[j][k] *= a_inv;\n                B[j][k] *= a_inv;\n      \
    \      }\n\n            for (int i = 0; i < N; i++){\n                if (i ==\
    \ j) { continue; }\n\n                F c = A[i][j];\n                for (int\
    \ k = 0; k < N; k++){\n                    A[i][k] -= A[j][k] * c;\n         \
    \           B[i][k] -= B[j][k] * c;\n                }\n            }\n      \
    \  }\n\n        return B;\n    }\n\n    constexpr bool is_regular() const {\n\
    \        assert (is_square());\n        int N = row;\n\n        vector<vector<F>>\
    \ A(N, vector<F>(N));\n\n        for (int i = 0; i < N; i++){\n            copy(mat[i].begin(),\
    \ mat[i].end(), A[i].begin());\n        }\n\n        for (int j = 0; j < N; j++){\n\
    \            if (A[j][j] == 0){\n                int i = j + 1;\n            \
    \    for (; i < N; i++){\n                    if (A[i][j] != 0) break;\n     \
    \           }\n                if (i == N) return false;\n                swap(A[i],\
    \ A[j]);\n            }\n\n            F a_inv = A[j][j].inverse();\n        \
    \    for (int i = j + 1; i < N; i++){\n                F c = -a_inv * A[i][j];\n\
    \n               for (int k = 0; k < N; k++){ A[i][k] += c * A[j][k]; }\n    \
    \        }\n        }\n\n        return true;\n    }\n\n    // \u8EE2\u7F6E\n\
    \    constexpr Field_Matrix transpose() const {\n        Field_Matrix B(col, row);\n\
    \        for (int i = 0; i < col; i++){\n            for (int j = 0; j < row;\
    \ j++) B[i][j] = (*this)[j][i];\n        }\n        return B;\n    }\n\n    //\
    \ \u5165\u529B\n    friend istream &operator>>(istream &is, Field_Matrix &A) {\n\
    \        for (int i = 0; i < A.row; i++){\n            for (int j = 0; j < A.col;\
    \ j++){\n                is >> A[i][j];\n            }\n        }\n        return\
    \ is;\n    }\n\n    // \u51FA\u529B\n    friend ostream &operator<<(ostream &os,\
    \ const Field_Matrix &A){\n        for (int i = 0; i < A.row; i++){\n        \
    \    for (int j = 0; j < A.col; j++){\n                os << (j ? \" \": \"\"\
    ) << A[i][j];\n            }\n            if (i < A.row - 1) os << \"\\n\";\n\
    \        }\n        return os;\n    }\n};\n\ntemplate<typename F>\nconstexpr Field_Matrix<F>\
    \ power(Field_Matrix<F> A, int64_t n){\n    assert (A.is_square());\n\n    if\
    \ (n < 0) { return power(A.inverse(), -n); }\n\n    return binary_power(A, n,\
    \ Field_Matrix<F>::Identity_Matrix(A.row));\n}\n\n// \u884C\u5217 A \u306E\u884C\
    \u5217\u5F0F\u3092\u6C42\u3081\u308B\ntemplate<typename F>\nconstexpr F Determinant(const\
    \ Field_Matrix<F> &A){\n    assert (A.is_square());\n\n    int n = A.row;\n  \
    \  F det(1);\n    Field_Matrix<F> B(A);\n\n    for (int j = 0; j < n; j ++){\n\
    \        if (B[j][j] == 0){\n            int i = j + 1;\n            for (; i\
    \ < n; i++) {\n                if (B[i][j] != 0) { break; }\n            } \n\n\
    \            if (i == n) { return F(0); }\n\n            swap(B[i], B[j]);\n \
    \           det = -det;\n        }\n\n        F a_inv = B[j][j].inverse();\n \
    \       for (int i = j + 1; i < n; i++){\n            F c = -a_inv * B[i][j];\n\
    \            for (int k = 0; k < n; k++) { B[i][k] += c * B[j][k]; }\n       \
    \ }\n\n        det *= B[j][j];\n    }\n\n    return det;\n}\n\n// \u30C8\u30EC\
    \u30FC\u30B9\ntemplate<typename F>\nconstexpr F Trace(const Field_Matrix<F> &A)\
    \ {\n    assert (A.is_square());\n    F tr = F(0);\n    for (int i = 0; i < A.row;\
    \ i++) tr += A[i, i];\n    return tr;\n}\n\n// \u7B2C (i, i) \u8981\u7D20\u304C\
    \ a[i] \u3067\u3042\u308B\u5BFE\u89D2\u884C\u5217\u3092\u751F\u6210\u3059\u308B\
    .\ntemplate<typename F>\nconstexpr Field_Matrix<F> Diagonal_Matrix(vector<F> a)\
    \ {\n    int n = a.size();\n    vector<vector<F>> X(n, vector<F>(n));\n\n    for\
    \ (int i = 0; i < n; i++) { X[i][i] = a[i]; }\n\n    return X;\n}\n\n/**\n * @brief\
    \ \u8907\u6570\u306E\u884C\u5217\u3092\u4E26\u3079\u3066\u4E00\u3064\u306E\u5927\
    \u304D\u306A\u884C\u5217\uFF08\u30D6\u30ED\u30C3\u30AF\u884C\u5217\uFF09\u3092\
    \u4F5C\u308B\u4FBF\u5229\u95A2\u6570\n * @tparam F \u4F53\u306E\u578B\n * @param\
    \ blocks \u884C\u5217\u306E2\u6B21\u5143\u914D\u5217\n * @return Field_Matrix<F>\
    \ \u7D50\u5408\u3055\u308C\u305F\u884C\u5217\n */\ntemplate<typename F>\nconstexpr\
    \ Field_Matrix<F> Block_Matrix(const vector<vector<Field_Matrix<F>>> &blocks)\
    \ {\n    if (blocks.empty() || blocks[0].empty()) return Field_Matrix<F>(0, 0);\n\
    \    int total_row = 0;\n    for (int i = 0; i < (int)blocks.size(); i++) total_row\
    \ += blocks[i][0].row;\n    int total_col = 0;\n    for (int j = 0; j < (int)blocks[0].size();\
    \ j++) total_col += blocks[0][j].col;\n\n    Field_Matrix<F> res(total_row, total_col);\n\
    \    int row_offset = 0;\n    for (int i = 0; i < (int)blocks.size(); i++) {\n\
    \        int col_offset = 0;\n        int block_h = blocks[i][0].row;\n      \
    \  for (int j = 0; j < (int)blocks[i].size(); j++) {\n            const auto &B\
    \ = blocks[i][j];\n            assert(B.row == block_h); // \u540C\u3058\u884C\
    \u5185\u306E\u30D6\u30ED\u30C3\u30AF\u306F\u9AD8\u3055\u304C\u4E00\u81F4\u3057\
    \u3066\u3044\u308B\u5FC5\u8981\u304C\u3042\u308B\n            for (int r = 0;\
    \ r < B.row; r++) {\n                for (int c = 0; c < B.col; c++) {\n     \
    \               res[row_offset + r][col_offset + c] = B[r][c];\n             \
    \   }\n            }\n            col_offset += B.col;\n        }\n        row_offset\
    \ += block_h;\n    }\n    return res;\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Field_Matrix.hpp\n\
    \n#include\"../template/template.hpp\"\n\nclass SingularMatrixError: public exception{\n\
    \    public:\n    const char* what() const noexcept override {\n        return\
    \ \"\u975E\u6B63\u5247\u884C\u5217\u306B\u95A2\u3059\u308B\u64CD\u4F5C\u3092\u884C\
    \u3044\u307E\u3057\u305F.\";\n    }\n};\n\ntemplate<typename F>\nclass Field_Matrix{\n\
    \    public:\n    vector<vector<F>> mat;\n    int row, col;\n\n    public:\n \
    \   Field_Matrix() = default;\n\n    constexpr Field_Matrix(int row, int col):\
    \ row(row), col(col){\n        mat.assign(row, vector<F>(col, F()));\n    }\n\n\
    \    constexpr Field_Matrix(int row): Field_Matrix(row, row){}\n\n    // ele \u304C\
    \u7A7A\u306E\u3068\u304D\u306F 0 x 0 \u884C\u5217\u3068\u3059\u308B. (0 x n \u884C\
    \u5217\u306F Field_Matrix(0, n) \u3067\u751F\u6210\u3059\u308B.)\n    constexpr\
    \ Field_Matrix(const vector<vector<F>> &ele): Field_Matrix(ele.size(), ele.empty()\
    \ ? 0 : ele[0].size()){\n        for (int i = 0; i < row; i++){\n            assert\
    \ ((int)ele[i].size() == col);\n            copy(ele[i].begin(), ele[i].end(),\
    \ mat[i].begin());\n        }\n    }\n\n    static constexpr Field_Matrix Zero_Matrix(int\
    \ row, int col) { return Field_Matrix(row, col); }\n\n    static constexpr Field_Matrix\
    \ Identity_Matrix(int size) {\n        Field_Matrix A(size);\n        for (int\
    \ i = 0; i < size; i++) { A[i][i] = 1; }\n        return A;\n    }\n\n    // \u30B5\
    \u30A4\u30BA\n    constexpr pair<int, int> size() const { return make_pair(row,\
    \ col); }\n\n    // \u6B63\u65B9\u884C\u5217?\n    constexpr bool is_square()\
    \ const { return row == col; }\n\n    // \u8981\u7D20\n    constexpr const vector<F>\
    \ &operator[](int i) const { return mat[i]; }\n    constexpr vector<F> &operator[](int\
    \ i) { return mat[i]; }\n\n    constexpr const F &operator[](const int i, const\
    \ int j) const { return mat[i][j]; }\n    constexpr F &operator[](const int i,\
    \ const int j) { return mat[i][j]; }\n\n    // \u6BD4\u8F03\n    constexpr bool\
    \ operator==(const Field_Matrix &B) const {\n        if (row != B.row || col !=\
    \ B.col){ return false; }\n\n        for (int i = 0; i < row; i++){\n        \
    \    for (int j = 0; j < col; j++){\n                if ((*this)[i] != B[i]) return\
    \ false;\n            }\n        }\n        return true;\n    }\n\n    constexpr\
    \ bool operator!=(const Field_Matrix &B) const { return !((*this) == B); }\n\n\
    \    // \u30DE\u30A4\u30CA\u30B9\u5143\n    constexpr Field_Matrix operator-()\
    \ const {\n        Field_Matrix A(row, col);\n        for (int i = 0; i < row;\
    \ i++){\n            for (int j = 0; j < col; j++) A[i][j] = -(*this)[i][j];\n\
    \        }\n        return A;\n    }\n\n    // \u52A0\u6CD5\n    constexpr Field_Matrix&\
    \ operator+=(const Field_Matrix &B){\n        assert (row == B.row && col == B.col);\n\
    \        for (int i = 0; i < row; i++){\n            for (int j = 0; j < col;\
    \ j++){\n                (*this)[i][j] += B[i][j];\n            }\n        }\n\
    \        return *this;\n    }\n\n    constexpr Field_Matrix operator+(const Field_Matrix\
    \ &B) const { return Field_Matrix(*this) += B; }\n\n    // \u6E1B\u6CD5\n    constexpr\
    \ Field_Matrix& operator-=(const Field_Matrix &B){\n        assert (row == B.row\
    \ && col == B.col);\n        for (int i = 0; i < row; i++){\n            for (int\
    \ j = 0; j < col; j++){\n                (*this)[i][j] -= B[i][j];\n         \
    \   }\n        }\n        return *this;\n    }\n\n    constexpr Field_Matrix operator-(const\
    \ Field_Matrix &B) const  {return Field_Matrix(*this) -= B; }\n\n    // \u4E57\
    \u6CD5\n    constexpr Field_Matrix& operator*=(const Field_Matrix &B){\n     \
    \   assert (col == B.row);\n        vector<vector<F>> C(row, vector<F>(B.col,\
    \ F()));\n\n        for (int i = 0; i < row; i++){\n            for (int k = 0;\
    \ k < col; k++){\n                for (int j = 0; j < B.col; j++){\n         \
    \           C[i][j] += mat[i][k] * B.mat[k][j];\n                }\n         \
    \   }\n        }\n\n        mat.swap(C); col = B.col;\n        return *this;\n\
    \    }\n\n    constexpr Field_Matrix operator*(const Field_Matrix &B) const {\
    \ return Field_Matrix(*this)*=B; }\n\n    // \u30B9\u30AB\u30E9\u30FC\u500D\n\
    \    friend constexpr Field_Matrix operator*(const F &scaler, const Field_Matrix\
    \ &rhs){\n        Field_Matrix res(rhs);\n        for (int i = 0; i < rhs.row;\
    \ i++){\n            for (int j = 0; j < rhs.col; j++) { res[i][j] *= scaler;\
    \ }\n        }\n\n        return res;\n    }\n\n    // \u9006\u884C\u5217\n  \
    \  constexpr Field_Matrix inverse() const {\n        assert (is_square());\n \
    \       int N = col;\n        Field_Matrix A(*this), B(N,N);\n        for (int\
    \ i = 0; i < N; i++) B[i][i] = F(1);\n\n        for (int j = 0; j < N; j++){\n\
    \            if (A[j][j] == 0){\n                int i = j + 1;\n            \
    \    for (; i < N; i++){\n                    if (A[i][j] != 0) break;\n     \
    \           }\n\n                if (i == N) { throw SingularMatrixError(); }\n\
    \n                swap(A[i], A[j]); swap(B[i], B[j]);\n            }\n\n     \
    \       F a_inv = A[j][j].inverse();\n\n            for (int k = 0; k < N; k++){\n\
    \                A[j][k] *= a_inv;\n                B[j][k] *= a_inv;\n      \
    \      }\n\n            for (int i = 0; i < N; i++){\n                if (i ==\
    \ j) { continue; }\n\n                F c = A[i][j];\n                for (int\
    \ k = 0; k < N; k++){\n                    A[i][k] -= A[j][k] * c;\n         \
    \           B[i][k] -= B[j][k] * c;\n                }\n            }\n      \
    \  }\n\n        return B;\n    }\n\n    constexpr bool is_regular() const {\n\
    \        assert (is_square());\n        int N = row;\n\n        vector<vector<F>>\
    \ A(N, vector<F>(N));\n\n        for (int i = 0; i < N; i++){\n            copy(mat[i].begin(),\
    \ mat[i].end(), A[i].begin());\n        }\n\n        for (int j = 0; j < N; j++){\n\
    \            if (A[j][j] == 0){\n                int i = j + 1;\n            \
    \    for (; i < N; i++){\n                    if (A[i][j] != 0) break;\n     \
    \           }\n                if (i == N) return false;\n                swap(A[i],\
    \ A[j]);\n            }\n\n            F a_inv = A[j][j].inverse();\n        \
    \    for (int i = j + 1; i < N; i++){\n                F c = -a_inv * A[i][j];\n\
    \n               for (int k = 0; k < N; k++){ A[i][k] += c * A[j][k]; }\n    \
    \        }\n        }\n\n        return true;\n    }\n\n    // \u8EE2\u7F6E\n\
    \    constexpr Field_Matrix transpose() const {\n        Field_Matrix B(col, row);\n\
    \        for (int i = 0; i < col; i++){\n            for (int j = 0; j < row;\
    \ j++) B[i][j] = (*this)[j][i];\n        }\n        return B;\n    }\n\n    //\
    \ \u5165\u529B\n    friend istream &operator>>(istream &is, Field_Matrix &A) {\n\
    \        for (int i = 0; i < A.row; i++){\n            for (int j = 0; j < A.col;\
    \ j++){\n                is >> A[i][j];\n            }\n        }\n        return\
    \ is;\n    }\n\n    // \u51FA\u529B\n    friend ostream &operator<<(ostream &os,\
    \ const Field_Matrix &A){\n        for (int i = 0; i < A.row; i++){\n        \
    \    for (int j = 0; j < A.col; j++){\n                os << (j ? \" \": \"\"\
    ) << A[i][j];\n            }\n            if (i < A.row - 1) os << \"\\n\";\n\
    \        }\n        return os;\n    }\n};\n\ntemplate<typename F>\nconstexpr Field_Matrix<F>\
    \ power(Field_Matrix<F> A, int64_t n){\n    assert (A.is_square());\n\n    if\
    \ (n < 0) { return power(A.inverse(), -n); }\n\n    return binary_power(A, n,\
    \ Field_Matrix<F>::Identity_Matrix(A.row));\n}\n\n// \u884C\u5217 A \u306E\u884C\
    \u5217\u5F0F\u3092\u6C42\u3081\u308B\ntemplate<typename F>\nconstexpr F Determinant(const\
    \ Field_Matrix<F> &A){\n    assert (A.is_square());\n\n    int n = A.row;\n  \
    \  F det(1);\n    Field_Matrix<F> B(A);\n\n    for (int j = 0; j < n; j ++){\n\
    \        if (B[j][j] == 0){\n            int i = j + 1;\n            for (; i\
    \ < n; i++) {\n                if (B[i][j] != 0) { break; }\n            } \n\n\
    \            if (i == n) { return F(0); }\n\n            swap(B[i], B[j]);\n \
    \           det = -det;\n        }\n\n        F a_inv = B[j][j].inverse();\n \
    \       for (int i = j + 1; i < n; i++){\n            F c = -a_inv * B[i][j];\n\
    \            for (int k = 0; k < n; k++) { B[i][k] += c * B[j][k]; }\n       \
    \ }\n\n        det *= B[j][j];\n    }\n\n    return det;\n}\n\n// \u30C8\u30EC\
    \u30FC\u30B9\ntemplate<typename F>\nconstexpr F Trace(const Field_Matrix<F> &A)\
    \ {\n    assert (A.is_square());\n    F tr = F(0);\n    for (int i = 0; i < A.row;\
    \ i++) tr += A[i, i];\n    return tr;\n}\n\n// \u7B2C (i, i) \u8981\u7D20\u304C\
    \ a[i] \u3067\u3042\u308B\u5BFE\u89D2\u884C\u5217\u3092\u751F\u6210\u3059\u308B\
    .\ntemplate<typename F>\nconstexpr Field_Matrix<F> Diagonal_Matrix(vector<F> a)\
    \ {\n    int n = a.size();\n    vector<vector<F>> X(n, vector<F>(n));\n\n    for\
    \ (int i = 0; i < n; i++) { X[i][i] = a[i]; }\n\n    return X;\n}\n\n/**\n * @brief\
    \ \u8907\u6570\u306E\u884C\u5217\u3092\u4E26\u3079\u3066\u4E00\u3064\u306E\u5927\
    \u304D\u306A\u884C\u5217\uFF08\u30D6\u30ED\u30C3\u30AF\u884C\u5217\uFF09\u3092\
    \u4F5C\u308B\u4FBF\u5229\u95A2\u6570\n * @tparam F \u4F53\u306E\u578B\n * @param\
    \ blocks \u884C\u5217\u306E2\u6B21\u5143\u914D\u5217\n * @return Field_Matrix<F>\
    \ \u7D50\u5408\u3055\u308C\u305F\u884C\u5217\n */\ntemplate<typename F>\nconstexpr\
    \ Field_Matrix<F> Block_Matrix(const vector<vector<Field_Matrix<F>>> &blocks)\
    \ {\n    if (blocks.empty() || blocks[0].empty()) return Field_Matrix<F>(0, 0);\n\
    \    int total_row = 0;\n    for (int i = 0; i < (int)blocks.size(); i++) total_row\
    \ += blocks[i][0].row;\n    int total_col = 0;\n    for (int j = 0; j < (int)blocks[0].size();\
    \ j++) total_col += blocks[0][j].col;\n\n    Field_Matrix<F> res(total_row, total_col);\n\
    \    int row_offset = 0;\n    for (int i = 0; i < (int)blocks.size(); i++) {\n\
    \        int col_offset = 0;\n        int block_h = blocks[i][0].row;\n      \
    \  for (int j = 0; j < (int)blocks[i].size(); j++) {\n            const auto &B\
    \ = blocks[i][j];\n            assert(B.row == block_h); // \u540C\u3058\u884C\
    \u5185\u306E\u30D6\u30ED\u30C3\u30AF\u306F\u9AD8\u3055\u304C\u4E00\u81F4\u3057\
    \u3066\u3044\u308B\u5FC5\u8981\u304C\u3042\u308B\n            for (int r = 0;\
    \ r < B.row; r++) {\n                for (int c = 0; c < B.col; c++) {\n     \
    \               res[row_offset + r][col_offset + c] = B[r][c];\n             \
    \   }\n            }\n            col_offset += B.col;\n        }\n        row_offset\
    \ += block_h;\n    }\n    return res;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Linear_Algebra/Field_Matrix.hpp
  requiredBy:
  - Linear_Algebra/Reduction.hpp
  - Linear_Algebra/Matrix_Vectors.hpp
  - Linear_Algebra/Matrix_Subspace.hpp
  - Linear_Algebra/Rank.hpp
  - Linear_Algebra/Field_Vector.hpp
  - Linear_Algebra/Field_Vector_Space.hpp
  - Graph/Graph/Count_Spanning_Trees.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_SOME_WA
  verifiedWith:
  - verify/yosupo_library_checker/linear_algebra/System_of_Linear_Equations.test.cpp
  - verify/yosupo_library_checker/linear_algebra/Inverse.test.cpp
  - verify/yosupo_library_checker/linear_algebra/Matrix_Product.test.cpp
  - verify/yosupo_library_checker/linear_algebra/Determinant.test.cpp
  - verify/yosupo_library_checker/linear_algebra/Power_Matrix.test.cpp
  - verify/yosupo_library_checker/linear_algebra/Rank.test.cpp
  - verify/yosupo_library_checker/graph/Count_Spanning_Trees_Undirected.test.cpp
  - verify/original/Count_Spanning_Trees.test.cpp
documentation_of: Linear_Algebra/Field_Matrix.hpp
layout: document
title: "\u4F53\u4E0A\u306E\u884C\u5217"
---

## Outline

体 $F$ 上の行列に関する機能を提供する. 行列の和・差・積・スカラー倍, 転置, トレース, 行列式, 逆行列, 累乗, 対角行列, ブロック行列を扱う.

行列式・逆行列・正則判定は, 掃き出し法 (Gauss の消去法) により $O(n^3)$ 時間で求める. 体の元は, 加減乗, 比較 (`== 0`), 逆元 (`inverse()`) が使える型 `F` で表す.

## Theory

### 行列と基本的な演算

<div class="definition" markdown="1">

定義 1 (行列)
---

$F$ を体, $m, n$ を非負整数とする.

有限集合 $[m] := \lbrace 1, \dots, m \rbrace$, $[n] := \lbrace 1, \dots, n \rbrace$ に対して, 写像

$$ [m] \times [n] \to F $$

を $m$ 行 $n$ 列の行列という.

* $m$ 行 $n$ 列の行列全体の集合を $M_{m,n}(F)$ と書く.
* $m = n$ のとき, この行列は $n$ 次正方行列といい, $M_n(F) := M_{n, n}(F)$ とする.
* $A \in M_{m,n}(F)$ とする. $i \in [m], j \in [n]$ に対して, $A(i, j)$ を $A$ の $(i, j)$ 成分という.
* $i \in [m], j \in [n]$ に対して $a_{ij} \in F$ とする. $A(i, j) = a_{ij}$ となる $A \in M_{m,n}(F)$ のことを $A = (a_{ij})$ と書く.

</div>

<div class="definition" markdown="1">

定義 2 (和・差・スカラー倍)
---

$A = (a_{ij}), B = (b_{ij}) \in M_{m,n}(F)$, $c \in F$ に対して, 和・差・スカラー倍を成分ごとに

$$ A \pm B := (a_{ij} \pm b_{ij}), \qquad cA := (c a_{ij}) $$

で定める.

</div>

<div class="definition" markdown="1">

定義 3 (零行列)
---

すべての成分が $0$ である $m \times n$ 行列を **零行列** といい, $O_{m,n}$ と書く.

</div>

<div class="proposition" markdown="1">

命題 4
---

$M_{m,n}(F)$ は, 定義 2 の和について可換群をなす. 零元は零行列 $O_{m,n}$ であり, $A = (a_{ij})$ の逆元は $-A = (-a_{ij})$ である. さらに, 定義 2 のスカラー倍とあわせて, $F$ 上のベクトル空間になる.

</div>

<div class="proof" markdown="1">

証明
---

和は $F$ の和を成分ごとに考えたものなので, 結合法則・交換法則が成り立つ. 零行列 $O_{m,n}$ が零元であり, $-A$ が $A$ の逆元である. スカラー倍についてのベクトル空間の公理 (V5) – (V8) も, $F$ の演算を成分ごとに適用すれば従う. $\square$

</div>

<div class="definition" markdown="1">

定義 5 (積)
---

$A = (a_{ij}) \in M_{m,n}(F), B = (b_{ij}) \in M_{n,l}(F)$ に対して, 積 $AB \in M_{m,l}(F)$ を

$$ AB := \left( \sum_{k=1}^n a_{ik} b_{kj} \right)_{i,j} $$

で定める.

</div>

<div class="definition" markdown="1">

定義 6 (単位行列)
---

対角成分が $1$, それ以外が $0$ である $n$ 次正方行列を **$n$ 次の単位行列** といい, $I_n$ と書く.

</div>

<div class="proposition" markdown="1">

命題 7 (単位行列の性質)
---

$A \in M_{m,n}(F)$ に対して, $A I_n = A = I_m A$ である.

特に, $I_n \in M_n(F)$ は $M_n(F)$ における積の単位元である.

</div>

<div class="proof" markdown="1">

証明
---

$A = (a_{ij})$ とし, $I_n$ の $(k, j)$ 成分を $\delta_{kj}$ とおく. すなわち $\delta_{kj}$ は $k = j$ のとき $1$, $k \neq j$ のとき $0$ である. このとき $A I_n$ の $(i, j)$ 成分は $\sum_{k=1}^n a_{ik} \delta_{kj} = a_{ij}$ であるから $A I_n = A$. 同様に $I_m A$ の $(i, j)$ 成分は $\sum_{k=1}^m \delta_{ik} a_{kj} = a_{ij}$ であるから $I_m A = A$. $\square$

</div>

<div class="proposition" markdown="1">

命題 8
---

$M_n(F)$ は, 定義 2 の和と定義 5 の積について, 単位元を $I_n$ とする **環** (単位的結合環) をなす. $n \geq 2$ のとき, この環は可換でない.

</div>

<div class="proof" markdown="1">

証明
---

命題 4 より $M_n(F)$ は和について可換群である. 以下, $A = (a_{ij}), B = (b_{ij}), C = (c_{ij}) \in M_n(F)$ とする.

* 結合法則: $(AB)C$ と $A(BC)$ の $(i, l)$ 成分は, どちらも $\sum_{j=1}^n \sum_{k=1}^n a_{ij} b_{jk} c_{kl}$ に等しい ($F$ の分配法則と和の交換による).
* 分配法則: $A(B + C)$ の $(i, j)$ 成分は $\sum_k a_{ik}(b_{kj} + c_{kj}) = \sum_k a_{ik} b_{kj} + \sum_k a_{ik} c_{kj}$ であるから $A(B + C) = AB + AC$. 同様に $(A + B)C = AC + BC$.
* 単位元: 命題 7 より $A I_n = A = I_n A$.

最後に $n \geq 2$ のとき, $E_{ij}$ を $(i, j)$ 成分のみ $1$ で他が $0$ である行列とすると, $E_{12} E_{21} = E_{11} \neq E_{22} = E_{21} E_{12}$ である. $\square$

</div>

### 行列に関する基本的な概念

<div class="definition" markdown="1">

定義 9 (転置行列)
---

$A = (a_{ij}) \in M_{m,n}(F)$ に対して, $A$ の **転置行列** $A^\top \in M_{n,m}(F)$ を

$$ A^\top := (a_{ji})_{1 \leq i \leq n, 1 \leq j \leq m} $$

で定める.

</div>

<div class="proposition" markdown="1">

命題 10 (転置行列の性質)
---

* (1). $\bullet^\top$ は対合である. つまり, $A \in M_{m,n}(F)$ で $(A^\top)^\top = A$.
* (2). $\bullet^\top$ は線形写像である. つまり, 以下が成り立つ.
  * $A, B \in M_{m, n}(F)$ に対して, $(A + B)^\top = A^\top + B^\top$.
  * $c \in F, A \in M_{m, n}(F)$ に対して, $(cA)^\top = c A^\top$.

</div>

<div class="proof" markdown="1">

証明
---

定義 9 から成分を比べれば直ちに従う. $\square$

</div>

<div class="proposition" markdown="1">

命題 11 (積の転置)
---

$A \in M_{m,n}(F)$, $B \in M_{n,l}(F)$ に対して, $(AB)^\top = B^\top A^\top$ である.

</div>

<div class="proof" markdown="1">

証明
---

$A = (a_{ij})$, $B = (b_{ij})$ とする. $(AB)^\top$ の $(i, j)$ 成分は $AB$ の $(j, i)$ 成分であるから $\sum_{k=1}^n a_{jk} b_{ki}$ である. 一方, $B^\top$ の $(i, k)$ 成分は $b_{ki}$, $A^\top$ の $(k, j)$ 成分は $a_{jk}$ であるから, $B^\top A^\top$ の $(i, j)$ 成分は $\sum_{k=1}^n b_{ki} a_{jk}$ である. $F$ の乗法は可換なので, 両者は等しい. $\square$

</div>

<div class="definition" markdown="1">

定義 12 (対称行列・交代行列)
---

$A \in M_n(F)$ とする.

* $A = A^\top$ が成り立つとき, $A$ は **対称行列** であるという.
* $A = -A^\top$ が成り立つとき, $A$ は **交代行列** であるという.

</div>

<div class="definition" markdown="1">

定義 13 (トレース)
---

$A = (a_{ij}) \in M_n(F)$ に対して, **トレース** を

$$ \operatorname{tr} A := \sum_{i=1}^n a_{ii}$$

で定める.

</div>

<div class="proposition" markdown="1">

命題 14 (トレースの性質)
---

次が成り立つ.

* (1). $\operatorname{tr}$ は線形写像である. つまり, 以下が成り立つ.
  * $A, B \in M_n(F)$ に対して, $\operatorname{tr}(A + B) = \operatorname{tr} A + \operatorname{tr} B$.
  * $c \in F, A \in M_n(F)$ に対して, $\operatorname{tr} cA = c \operatorname{tr} A$.
* (2). $A \in M_n(F)$ に対して, $\operatorname{tr} A^\top = \operatorname{tr} A$.

</div>

<div class="proof" markdown="1">

証明
---

定義 13 から対角成分を比べれば従う ($A^\top$ の対角成分は $A$ の対角成分と一致する). $\square$

</div>

<div class="proposition" markdown="1">

命題 15 (積のトレース)
---

$A \in M_{m,n}(F)$, $B \in M_{n,m}(F)$ に対して, $\operatorname{tr}(AB) = \operatorname{tr}(BA)$ である.

</div>

<div class="proof" markdown="1">

証明
---

$A = (a_{ij})$, $B = (b_{ij})$ とする. $AB$ は $m$ 次, $BA$ は $n$ 次の正方行列であり,

$$ \operatorname{tr}(AB) = \sum_{i=1}^m \sum_{k=1}^n a_{ik} b_{ki} = \sum_{k=1}^n \sum_{i=1}^m b_{ki} a_{ik} = \operatorname{tr}(BA) $$

である. $\square$

</div>

<div class="definition" markdown="1">

定義 16 (対角行列)
---

$d_1, \dots, d_n \in F$ に対して, $(i, i)$ 成分が $d_i$, それ以外の成分が $0$ である $n$ 次正方行列を $\operatorname{diag}(d_1, \dots, d_n)$ と書く.

</div>

<div class="definition" markdown="1">

定義 17 (ブロック行列)
---

$A_{ij} \in M_{m_i, n_j}(F)$ ($1 \leq i \leq p, 1 \leq j \leq q$) に対して, これらを格子状に並べた $\left( \sum_i m_i \right) \times \left( \sum_j n_j \right)$ 行列

$$ \begin{pmatrix} A_{11} & \cdots & A_{1q} \\ \vdots & \ddots & \vdots \\ A_{p1} & \cdots & A_{pq} \end{pmatrix} $$

を **ブロック行列** という. 同じ行に並べる $A_{i1}, \dots, A_{iq}$ の行数は等しく, 同じ列に並べる $A_{1j}, \dots, A_{pj}$ の列数は等しくなければならない.

</div>

### 行列式・正則行列

<div class="definition" markdown="1">

定義 18 (行列式)
---

$A = (a_{ij}) \in M_n(F)$ に対して, **行列式** を

$$ \det A := \sum_{\sigma \in \mathfrak{S}_n} \operatorname{sgn}(\sigma) \prod_{i=1}^n a_{i \sigma(i)} $$

で定める. ここで $\mathfrak{S}_n$ は $n$ 次対称群である. $n = 0$ のとき $\det A = 1$ とする.

</div>

<div class="definition" markdown="1">

定義 19 (正則行列)
---

$A \in M_n(F)$ に対して, $AB = BA = I_n$ を満たす $B \in M_n(F)$ が存在するとき, $A$ は **正則** であるという.

</div>

<div class="proposition" markdown="1">

命題 20 (逆行列の一意性)
---

$A \in M_n(F)$ が正則であるとき, $AB = BA = I_n$ を満たす $B \in M_n(F)$ はただ 1 つである.

</div>

<div class="proof" markdown="1">

証明
---

$B, B' \in M_n(F)$ がともに $AB = BA = I_n$, $AB' = B'A = I_n$ を満たすとする. 命題 8 より $M_n(F)$ では結合法則が成り立ち, 命題 7 より $I_n$ は単位元であるから,

$$ B = B I_n = B (A B') = (B A) B' = I_n B' = B' $$

である. $\square$

</div>

<div class="definition" markdown="1">

定義 21 (逆行列)
---

$A \in M_n(F)$ が正則であるとき, 命題 20 の $B$ を $A$ の **逆行列** といい, $A^{-1}$ と書く.

</div>

<div class="proposition" markdown="1">

命題 22 (転置行列と逆行列)
---

$A \in M_n(F)$ が正則ならば, $A^\top$ も正則であり, $(A^\top)^{-1} = (A^{-1})^\top$ である.

</div>

<div class="proof" markdown="1">

証明
---

$A A^{-1} = A^{-1} A = I_n$ である. 命題 11 より

$$ (A^{-1})^\top A^\top = (A A^{-1})^\top = (I_n)^\top = I_n, \qquad A^\top (A^{-1})^\top = (A^{-1} A)^\top = (I_n)^\top = I_n $$

である. ここで $(I_n)^\top = I_n$ は, $I_n$ の $(i, j)$ 成分が $(j, i)$ 成分と等しいことから従う.

よって $A^\top$ は正則で, 逆行列は $(A^{-1})^\top$ である. $\square$

</div>

<div class="definition" markdown="1">

定義 23 (行基本変形)
---

行列 $A \in M_{m,n}(F)$ に対する次の 3 つの操作を **行基本変形** という.

* 2 つの行を入れ替える.
* ある行を $c$ 倍する ($c \neq 0$).
* ある行の $c$ 倍を別の行に加える.

</div>

<div class="proposition" markdown="1">

命題 24
---

$A \in M_n(F)$ について, 次は同値である.

* (a). $A$ は正則である.
* (b). $\det A \neq 0$.
* (c). $A$ に行基本変形 (定義 23) を有限回施して, 単位行列 $I_n$ にできる.

</div>

これは線形代数の標準的な事実であるので, 証明は省略する.

<div class="proposition" markdown="1">

命題 25
---

$A \in M_n(F)$ に行基本変形を施したとき, 行列式は次のように変化する.

* (1). 2 つの行を入れ替えると, $\det$ は $-1$ 倍になる.
* (2). ある行を $c$ 倍すると, $\det$ は $c$ 倍になる.
* (3). ある行の $c$ 倍を別の行に加えても, $\det$ は変わらない.

</div>

<div class="definition" markdown="1">

定義 26 (上三角行列)
---

$A = (a_{ij}) \in M_n(F)$ が, $i > j$ ならば $a_{ij} = 0$ を満たすとき, $A$ を **上三角行列** という.

</div>

<div class="proposition" markdown="1">

命題 27 (上三角行列の行列式)
---

$A = (a_{ij}) \in M_n(F)$ が上三角行列であるとき, $\det A = a_{11} a_{22} \cdots a_{nn}$ である.

</div>

<div class="proof" markdown="1">

証明
---

定義 18 の和のうち, 置換 $\sigma$ に対する項 $\operatorname{sgn}(\sigma) \prod_{i=1}^n a_{i \sigma(i)}$ が $0$ でないためには, すべての $i$ について $a_{i \sigma(i)} \neq 0$, したがって $\sigma(i) \geq i$ でなければならない. このような $\sigma$ は恒等写像 $\mathrm{id}$ に限る. 実際, $k = n, n-1, \dots, 1$ の順に $\sigma(k) = k$ を示す. $\sigma(n) \geq n$ より $\sigma(n) = n$ である. $k < n$ で $\sigma(k+1) = k+1, \dots, \sigma(n) = n$ とすると, $\sigma$ は単射なので $\sigma(k) \notin \lbrace k+1, \dots, n \rbrace$ であり, $\sigma(k) \geq k$ と合わせて $\sigma(k) = k$ である.

よって和に残る項は $\sigma = \mathrm{id}$ に対するものだけであり, $\operatorname{sgn}(\mathrm{id}) = 1$ なので $\det A = \prod_{i=1}^n a_{ii}$ である. $\square$

</div>

### 掃き出し法

行列式・逆行列・正則判定は, 次の考え方で $O(n^3)$ 時間で計算できる. $A \in M_n(F)$ に対して, $j = 1, 2, \dots, n$ の順に以下を行う.

1. $a_{jj} = 0$ ならば, $i > j$ で $a_{ij} \neq 0$ となる最小の $i$ を探し, 第 $i$ 行と第 $j$ 行を入れ替える. そのような $i$ が無ければ, $A$ は正則でない (このとき $\det A = 0$).
2. 第 $j$ 行に必要な変形を施し, 他の行 (行列式・正則判定では第 $j+1$ 行以降, 逆行列では第 $j$ 行以外すべて) の第 $j$ 列を $0$ にする.

<div class="proof" markdown="1">

正当性
---

ステップ 1 で $i$ が見つからないとき, この時点の行列は第 $1, \dots, j-1$ 列が対角成分が $0$ でない上三角になっており, 第 $j$ 列の第 $j$ 行以降はすべて $0$ である. このとき行列の第 $j, \dots, n$ 行は, 第 $1, \dots, j-1$ 列が $0$ かつ第 $j$ 列も $0$ なので, 高々 $n-j$ 次元の空間に属する $n-j+1$ 本のベクトルとなり一次従属である. よって行列式は $0$ であり, 命題 25 より元の $A$ の行列式も $0$, 命題 24 の (b) から $A$ は正則でない.

ステップ 1 が毎回成功するとき, 変形後の行列は上三角で対角成分はすべて $0$ でない. よって命題 25 と命題 27 から $\det A$ は, 入れ替えの回数 $s$ に対して $(-1)^s \prod_j a_{jj}$ (変形後の対角成分) である. また行列 $(A \mid I_n)$ に同じ変形を施して左半分を $I_n$ にすれば, 右半分は $A^{-1}$ になる. $\square$

</div>

## Contents

以下, `F` は体を表す型で, 加減乗, `== 0` / `!= 0`, 単項 `-`, `inverse()`, `F(int)` による構成が可能なものとする. 行列は $m \times n$ (`row` $= m$, `col` $= n$) とする. 添字は $0$-indexed である.

### Constructor

```cpp
Field_Matrix()
Field_Matrix(int row, int col)
Field_Matrix(int row)
Field_Matrix(const vector<vector<F>> &ele)
```

* `Field_Matrix()`: 何も初期化しない (`row`, `col` は不定).
* `Field_Matrix(row, col)`: $row \times col$ の零行列を生成する.
* `Field_Matrix(row)`: $row$ 次の零行列を生成する.
* `Field_Matrix(ele)`: 2 次元配列 `ele` から行列を生成する. `ele` が空のときは $0 \times 0$ 行列とする. ($0 \times n$ 行列は `Field_Matrix(0, n)` で生成する.)
* **制約**
  * `Field_Matrix(ele)` では, すべての行の長さが等しい. 満たさない場合は `assert` で失敗する.
* **計算量**: 行列の成分数を $mn$ として, $O(mn)$ 時間.

### Zero_Matrix / Identity_Matrix

```cpp
static Field_Matrix Zero_Matrix(int row, int col)
static Field_Matrix Identity_Matrix(int size)
```

* `Zero_Matrix`: $row \times col$ の零行列を生成する.
* `Identity_Matrix`: `size` 次の単位行列 $I_{size}$ を生成する.
* **計算量**: $O(row \cdot col)$ 時間, $O(size^2)$ 時間.

### size / is_square

```cpp
pair<int, int> size() const
bool is_square() const
```

* `size`: $(m, n)$ を返す.
* `is_square`: 正方行列 ($m = n$) か判定する.
* **計算量**: $O(1)$ 時間.

### operator[]

```cpp
const vector<F> &operator[](int i) const
vector<F> &operator[](int i)
const F &operator[](int i, int j) const
F &operator[](int i, int j)
```

* `A[i]` は第 $i$ 行を, `A[i, j]` は $(i, j)$ 成分を返す. 書き換えも可能.
* **制約**: $0 \leq i < m$, $0 \leq j < n$.
* **計算量**: $O(1)$ 時間.

### 比較演算子

```cpp
bool operator==(const Field_Matrix &B) const
bool operator!=(const Field_Matrix &B) const
```

* サイズと全成分が等しいかどうかを判定する.
* **計算量**: $O(mn)$ 時間.

### 算術演算子

```cpp
Field_Matrix operator-() const
Field_Matrix &operator+=(const Field_Matrix &B)
Field_Matrix operator+(const Field_Matrix &B) const
Field_Matrix &operator-=(const Field_Matrix &B)
Field_Matrix operator-(const Field_Matrix &B) const
```

* `-A`, $A + B$, $A - B$ を求める.
* **制約**: $A, B$ のサイズが一致する. (和・差のみ. 満たさない場合は `assert` で失敗する.)
* **計算量**: $O(mn)$ 時間.

```cpp
Field_Matrix &operator*=(const Field_Matrix &B)
Field_Matrix operator*(const Field_Matrix &B) const
```

* 行列積 $AB$ を求める. `*=` は $A$ を $AB$ で置き換える.
* **制約**: $A$ の列数と $B$ の行数が等しい. (満たさない場合は `assert` で失敗する.)
* **計算量**: $A \in M_{m,n}(F), B \in M_{n,l}(F)$ に対して $O(mnl)$ 時間.

```cpp
friend Field_Matrix operator*(const F &scaler, const Field_Matrix &rhs)
```

* スカラー倍 $cA$ を求める. 行列を左に置く `A * c` は提供していない.
* **計算量**: $O(mn)$ 時間.

### inverse

```cpp
Field_Matrix inverse() const
```

* 逆行列 $A^{-1}$ を求める.
* **制約**
  * $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
  * $A$ は正則である. 満たさない場合は `SingularMatrixError` を送出する.
* **計算量**: $O(n^3)$ 時間.

### is_regular

```cpp
bool is_regular() const
```

* 正方行列 $A$ が正則かどうかを判定する. 元の行列は変更しない.
* **制約**: $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
* **計算量**: $O(n^3)$ 時間.

### transpose

```cpp
Field_Matrix transpose() const
```

* 転置行列 $A^\top$ を求める.
* **計算量**: $O(mn)$ 時間.

### 入出力

```cpp
istream &operator>>(istream &is, Field_Matrix &A)
ostream &operator<<(ostream &os, const Field_Matrix &A)
```

* `>>`: 事前にサイズを決めた `A` に, 行ごとに成分を読み込む.
* `<<`: 成分を空白区切りで, 行ごとに改行して出力する. 最後の行の後ろに改行は付かない.
* **計算量**: $O(mn)$ 時間.

### power

```cpp
Field_Matrix<F> power(Field_Matrix<F> A, int64_t n)
```

* $A^n$ を求める. $n < 0$ のときは $(A^{-1})^{-n}$ である.
* **制約**
  * $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
  * $n < 0$ のとき $A$ は正則である. 満たさない場合は `SingularMatrixError` を送出する.
* **計算量**: $A$ が $k$ 次のとき, $O(k^3 \log \lvert n \rvert)$ 時間 ($n < 0$ のときは逆行列の $O(k^3)$ 時間が加わる).

### Determinant

```cpp
F Determinant(const Field_Matrix<F> &A)
```

* 行列式 $\det A$ を求める.
* **制約**: $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
* **計算量**: $A$ が $n$ 次のとき, $O(n^3)$ 時間.

### Trace

```cpp
F Trace(const Field_Matrix<F> &A)
```

* トレース $\operatorname{tr}(A)$ を求める.
* **制約**: $A$ は正方行列である. (満たさない場合は `assert` で失敗する.)
* **計算量**: $O(n)$ 時間.

### Diagonal_Matrix

```cpp
Field_Matrix<F> Diagonal_Matrix(vector<F> a)
```

* $\operatorname{diag}(a_0, \dots, a_{n-1})$ を求める.
* **計算量**: $O(n^2)$ 時間.

### Block_Matrix

```cpp
Field_Matrix<F> Block_Matrix(const vector<vector<Field_Matrix<F>>> &blocks)
```

* `blocks[i][j]` を $(i, j)$ ブロックとするブロック行列 (定義 17) を求める. `blocks` が空, または `blocks[0]` が空のときは $0 \times 0$ 行列を返す.
* **制約**
  * 同じ行 `blocks[i]` に並ぶ行列の行数は等しい. 満たさない場合は `assert` で失敗する.
  * 同じ列に並ぶ行列の列数も等しい必要があるが, 検査されない. (`blocks[0]` の列数の合計で全体の列数を決める.)
* **計算量**: 出力の成分数を $N$ として, $O(N)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/11/29| ドキュメントの整備 |
|2026/05/02| Block_Matrix メソッドの実装 |
