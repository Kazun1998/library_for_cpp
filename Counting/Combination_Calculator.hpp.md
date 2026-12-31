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
    path: Counting/Q_Analog_Combination_Calculator.hpp
    title: "$q$ -\u985E\u4F3C\u306B\u3088\u308B\u7D44\u307F\u5408\u308F\u305B\u8AD6\
      \u306B\u95A2\u3059\u308B\u57FA\u672C\u7684\u306A\u8A08\u7B97"
  - icon: ':x:'
    path: Math/Lagrange_Interpolation.hpp
    title: "Lagrange \u88DC\u9593"
  - icon: ':x:'
    path: Summation/Sum_of_Exponential_Times_Polynomial.hpp
    title: "(\u7B49\u6BD4) x (\u5358\u9805\u5F0F) \u306E\u7DCF\u548C"
  - icon: ':x:'
    path: Summation/Sum_of_Exponential_Times_Polynomial_Limit.hpp
    title: "(\u7B49\u6BD4) x (\u5358\u9805\u5F0F) \u306E\u7D1A\u6570"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Q_Analog_Combination_Calculator.test.cpp
    title: verify/original/Q_Analog_Combination_Calculator.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/enumerate_combinatorics/Binomial_Coefficient_Prime_Mod.test.cpp
    title: verify/yosupo_library_checker/enumerate_combinatorics/Binomial_Coefficient_Prime_Mod.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/enumerate_combinatorics/q-Binomial_Coefficient_Prime_Mod.test.cpp
    title: verify/yosupo_library_checker/enumerate_combinatorics/q-Binomial_Coefficient_Prime_Mod.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/other/Sum_of_Exponential_Times_Polynomial.test.cpp
    title: verify/yosupo_library_checker/other/Sum_of_Exponential_Times_Polynomial.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/other/Sum_of_Exponential_Times_Polynomial_Limit.test.cpp
    title: verify/yosupo_library_checker/other/Sum_of_Exponential_Times_Polynomial_Limit.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':question:'
  attributes:
    document_title: "\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF: \u521D\u671F\u30B5\
      \u30A4\u30BAn\u307E\u3067\u968E\u4E57\u30FB\u9006\u968E\u4E57\u3092\u8A08\u7B97\
      \u3059\u308B"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Combination_Calculator.hpp
  bundledCode: "#line 2 \"Counting/Combination_Calculator.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Combination_Calculator.hpp\n\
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
    \    }\n};\n#line 6 \"Counting/Combination_Calculator.hpp\"\n\ntemplate<typename\
    \ mint>\nclass Combination_Calculator {\n    private:\n    vector<mint> _fact,\
    \ _fact_inv;\n\n    void resize(const int m) {\n        if (m < _fact.size())\
    \ { return; }\n\n        int current_size = _fact.size();\n        int next_size\
    \ = min(max(2 * current_size, m + 1), mint::mod());\n\n        _fact.resize(next_size);\n\
    \        _fact_inv.resize(next_size);\n\n        for (int k = current_size; k\
    \ < next_size; k++) {\n            _fact[k] = k * _fact[k - 1];\n        }\n\n\
    \        _fact_inv.back() = _fact.back().inverse();\n\n        for (int k = next_size\
    \ - 2; k >= current_size; --k) {\n            _fact_inv[k] = (k + 1) * _fact_inv[k\
    \ + 1];\n        }\n    }\n\n    public:\n    /**\n     * @brief \u30B3\u30F3\u30B9\
    \u30C8\u30E9\u30AF\u30BF: \u521D\u671F\u30B5\u30A4\u30BAn\u307E\u3067\u968E\u4E57\
    \u30FB\u9006\u968E\u4E57\u3092\u8A08\u7B97\u3059\u308B\n     * @param n \u521D\
    \u671F\u8A08\u7B97\u306E\u4E0A\u9650\n     */\n    Combination_Calculator(const\
    \ int n) {\n        _fact.emplace_back(1); _fact.emplace_back(1);\n        _fact_inv.emplace_back(1);\
    \ _fact_inv.emplace_back(1);\n\n        resize(n);\n    }\n\n    Combination_Calculator():\
    \ Combination_Calculator(0) {}\n\n    /**\n     * @brief k! \u3092\u53D6\u5F97\
    \n     */\n    mint fact(const int k) {\n        resize(k);\n        return _fact[k];\n\
    \    }\n\n    /**\n     * @brief (k!)^(-1) \u3092\u53D6\u5F97\n     */\n    mint\
    \ fact_inv(const int k) {\n        resize(k);\n        return _fact_inv[k];\n\
    \    }\n\n    /**\n     * @brief k \u306E\u9006\u5143 k^(-1) \u3092\u6C42\u3081\
    \u308B\n     * @param k \u9006\u5143\u3092\u6C42\u3081\u305F\u3044\u6570\n   \
    \  */\n    mint inv(const int k) {\n        if (k <= 0) { return 0; }\n\n    \
    \    resize(k);\n        return _fact_inv[k] * _fact[k - 1];\n    }\n\n    /**\n\
    \     * @brief \u7D44\u307F\u5408\u308F\u305B nCk \u3092\u8A08\u7B97\u3059\u308B\
    \n     */\n    mint nCr(const int n, const int r) {\n        if (!(0 <= r && r\
    \ <= n)) { return 0; }\n        resize(n);\n        return _fact[n] * _fact_inv[r]\
    \ * _fact_inv[n - r];\n    }\n\n    /**\n     * @brief \u9806\u5217 nPk \u3092\
    \u8A08\u7B97\u3059\u308B\n     */\n    mint nPr(const int n, const int r) {\n\
    \        if (!(0 <= r && r <= n)) { return 0; }\n        resize(n);\n        return\
    \ _fact[n] * _fact_inv[n - r];\n    }\n\n    /**\n     * @brief \u91CD\u8907\u7D44\
    \u5408\u305B nHk \u3092\u8A08\u7B97\u3059\u308B\n     */\n    mint nHr(const int\
    \ n, const int r) {\n        if (n == 0 && r == 0) { return 1; }\n\n        return\
    \ nCr(n + r - 1, r);\n    }\n\n    /**\n     * @brief \u591A\u9805\u4FC2\u6570\
    \ (k_sum)! / (k1! * k2! * ...) \u3092\u8A08\u7B97\u3059\u308B\n     */\n    mint\
    \ multinomial_coefficient(const vector<int> &ks) {\n        int k_sum = 0;\n \
    \       for (int k: ks) { k_sum += k; }\n\n        // k <= k_sum \u306A\u306E\u3067\
    , \u3053\u3053\u3067\u8868\u3092\u4F38\u3070\u305B\u3070\u5168\u3066\u306E _fact_inv[k]\
    \ \u3092\u53C2\u7167\u3067\u304D\u308B.\n        resize(k_sum);\n\n        mint\
    \ res = _fact[k_sum];\n        for (int k: ks) { res *= _fact_inv[k]; }\n\n  \
    \      return res;\n    }\n\n    mint catalan(const int n) {\n        if (n <\
    \ 0) { return 0; }\n        resize(2 * n);\n        return _fact[2 * n] * _fact_inv[n\
    \ + 1] * _fact_inv[n];\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Counting/Combination_Calculator.hpp\n\
    \n#include\"../template/template.hpp\"\n\ntemplate<typename mint>\nclass Combination_Calculator\
    \ {\n    private:\n    vector<mint> _fact, _fact_inv;\n\n    void resize(const\
    \ int m) {\n        if (m < _fact.size()) { return; }\n\n        int current_size\
    \ = _fact.size();\n        int next_size = min(max(2 * current_size, m + 1), mint::mod());\n\
    \n        _fact.resize(next_size);\n        _fact_inv.resize(next_size);\n\n \
    \       for (int k = current_size; k < next_size; k++) {\n            _fact[k]\
    \ = k * _fact[k - 1];\n        }\n\n        _fact_inv.back() = _fact.back().inverse();\n\
    \n        for (int k = next_size - 2; k >= current_size; --k) {\n            _fact_inv[k]\
    \ = (k + 1) * _fact_inv[k + 1];\n        }\n    }\n\n    public:\n    /**\n  \
    \   * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF: \u521D\u671F\u30B5\u30A4\
    \u30BAn\u307E\u3067\u968E\u4E57\u30FB\u9006\u968E\u4E57\u3092\u8A08\u7B97\u3059\
    \u308B\n     * @param n \u521D\u671F\u8A08\u7B97\u306E\u4E0A\u9650\n     */\n\
    \    Combination_Calculator(const int n) {\n        _fact.emplace_back(1); _fact.emplace_back(1);\n\
    \        _fact_inv.emplace_back(1); _fact_inv.emplace_back(1);\n\n        resize(n);\n\
    \    }\n\n    Combination_Calculator(): Combination_Calculator(0) {}\n\n    /**\n\
    \     * @brief k! \u3092\u53D6\u5F97\n     */\n    mint fact(const int k) {\n\
    \        resize(k);\n        return _fact[k];\n    }\n\n    /**\n     * @brief\
    \ (k!)^(-1) \u3092\u53D6\u5F97\n     */\n    mint fact_inv(const int k) {\n  \
    \      resize(k);\n        return _fact_inv[k];\n    }\n\n    /**\n     * @brief\
    \ k \u306E\u9006\u5143 k^(-1) \u3092\u6C42\u3081\u308B\n     * @param k \u9006\
    \u5143\u3092\u6C42\u3081\u305F\u3044\u6570\n     */\n    mint inv(const int k)\
    \ {\n        if (k <= 0) { return 0; }\n\n        resize(k);\n        return _fact_inv[k]\
    \ * _fact[k - 1];\n    }\n\n    /**\n     * @brief \u7D44\u307F\u5408\u308F\u305B\
    \ nCk \u3092\u8A08\u7B97\u3059\u308B\n     */\n    mint nCr(const int n, const\
    \ int r) {\n        if (!(0 <= r && r <= n)) { return 0; }\n        resize(n);\n\
    \        return _fact[n] * _fact_inv[r] * _fact_inv[n - r];\n    }\n\n    /**\n\
    \     * @brief \u9806\u5217 nPk \u3092\u8A08\u7B97\u3059\u308B\n     */\n    mint\
    \ nPr(const int n, const int r) {\n        if (!(0 <= r && r <= n)) { return 0;\
    \ }\n        resize(n);\n        return _fact[n] * _fact_inv[n - r];\n    }\n\n\
    \    /**\n     * @brief \u91CD\u8907\u7D44\u5408\u305B nHk \u3092\u8A08\u7B97\u3059\
    \u308B\n     */\n    mint nHr(const int n, const int r) {\n        if (n == 0\
    \ && r == 0) { return 1; }\n\n        return nCr(n + r - 1, r);\n    }\n\n   \
    \ /**\n     * @brief \u591A\u9805\u4FC2\u6570 (k_sum)! / (k1! * k2! * ...) \u3092\
    \u8A08\u7B97\u3059\u308B\n     */\n    mint multinomial_coefficient(const vector<int>\
    \ &ks) {\n        int k_sum = 0;\n        for (int k: ks) { k_sum += k; }\n\n\
    \        // k <= k_sum \u306A\u306E\u3067, \u3053\u3053\u3067\u8868\u3092\u4F38\
    \u3070\u305B\u3070\u5168\u3066\u306E _fact_inv[k] \u3092\u53C2\u7167\u3067\u304D\
    \u308B.\n        resize(k_sum);\n\n        mint res = _fact[k_sum];\n        for\
    \ (int k: ks) { res *= _fact_inv[k]; }\n\n        return res;\n    }\n\n    mint\
    \ catalan(const int n) {\n        if (n < 0) { return 0; }\n        resize(2 *\
    \ n);\n        return _fact[2 * n] * _fact_inv[n + 1] * _fact_inv[n];\n    }\n\
    };\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Counting/Combination_Calculator.hpp
  requiredBy:
  - Math/Lagrange_Interpolation.hpp
  - Counting/Q_Analog_Combination_Calculator.hpp
  - Summation/Sum_of_Exponential_Times_Polynomial_Limit.hpp
  - Summation/Sum_of_Exponential_Times_Polynomial.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_SOME_WA
  verifiedWith:
  - verify/yosupo_library_checker/other/Sum_of_Exponential_Times_Polynomial_Limit.test.cpp
  - verify/yosupo_library_checker/other/Sum_of_Exponential_Times_Polynomial.test.cpp
  - verify/yosupo_library_checker/enumerate_combinatorics/Binomial_Coefficient_Prime_Mod.test.cpp
  - verify/yosupo_library_checker/enumerate_combinatorics/q-Binomial_Coefficient_Prime_Mod.test.cpp
  - verify/original/Q_Analog_Combination_Calculator.test.cpp
documentation_of: Counting/Combination_Calculator.hpp
layout: document
title: "\u7D44\u307F\u5408\u308F\u305B\u8AD6\u306B\u95A2\u3059\u308B\u57FA\u672C\u7684\
  \u306A\u8A08\u7B97"
---

## Outline

素数 $p$ を法として, 階乗, 二項係数, 順列, 重複組合せ, 多項係数, Catalan 数を計算する.

階乗とその逆元の表を必要に応じて伸ばしながら保持することで, 各値を表の参照と定数回の乗算で求める.

## Theory

### 理論付け

以下, 特に断らない限り, $n, r$ は非負整数とする.

<div class="definition" markdown="1">

定義 1
---

* $n! := 1 \times 2 \times \dots \times n$ を $n$ の**階乗**という. ただし, $0! := 1$ とする.
* $n$ 個の区別できるものから $r$ 個を選び出し, 一列に並べる方法の数を**順列の数**といい, ${}_n \mathrm{P}_r$ と書く.
* $n$ 個の区別できるものから $r$ 個を選び出す方法の数を**二項係数**といい, $\dbinom{n}{r}$ または ${}_n \mathrm{C}_r$ と書く.

$r \lt 0$ や $r \gt n$ のときは, ${}_n \mathrm{P}_r = \dbinom{n}{r} = 0$ とする.

</div>

<div class="proposition" markdown="1">

命題 2
---

$n!$ は, $n$ 個の区別できるものを一列に並べる方法の数である. すなわち, $n! = {}_n \mathrm{P}_n$ である.

</div>

<div class="proposition" markdown="1">

命題 3
---

$0 \leq r \leq n$ とする. このとき, 以下が成り立つ.

$$ {}_n \mathrm{P}_r = \dfrac{n!}{(n-r)!}, \quad \dbinom{n}{r} = \dfrac{n!}{r! (n-r)!}. $$

</div>

<div class="proof" markdown="1">

証明
---

順列は, $1$ 番目から順に選ぶと, 選び方がそれぞれ $n, n-1, \dots, n-r+1$ 通りあるので,

$$ {}_n \mathrm{P}_r = n (n-1) \dots (n-r+1) = \dfrac{n!}{(n-r)!} $$

である.

また, 順列は「$r$ 個を選び出してから, それらを並べる」ことでも作れるので, ${}_n \mathrm{P}_r = \dbinom{n}{r} \times r!$ である. よって, 二項係数の式を得る.

</div>

<div class="proposition" markdown="1">

命題 4
---

$0 \leq r \leq n$ とする. このとき, 以下が成り立つ.

* (1) 対称性: $\dbinom{n}{r} = \dbinom{n}{n-r}$.
* (2) 加法公式 (Pascal の三角形の漸化式): $n \geq 1$ ならば, $\dbinom{n}{r} = \dbinom{n-1}{r-1} + \dbinom{n-1}{r}$.
* (3) 総和公式: $\displaystyle \sum_{k=0}^{n} \dbinom{n}{k} = 2^n$.

</div>

<div class="proof" markdown="1">

証明
---

* (1) 選ぶ $r$ 個を決めることは, 選ばない $n-r$ 個を決めることと同じである.
* (2) $n$ 個のうちの $1$ つ $x$ を固定する. $x$ を選ぶ方法は $\dbinom{n-1}{r-1}$ 通り, 選ばない方法は $\dbinom{n-1}{r}$ 通りである.
* (3) 両辺とも, $n$ 個のものの選び方 (個数は問わない) の総数である.

</div>

<div class="definition" markdown="1">

定義 5
---

$n$ 種類の区別できるものから, 重複を許して $r$ 個を選ぶ方法の数を**重複組合せ**の数といい, ${}_n \mathrm{H}_r$ と書く.

</div>

<div class="proposition" markdown="1">

命題 6
---

以下の数は, いずれも ${}_n \mathrm{H}_r$ に等しい.

* (1) 区別できない $r$ 個のものを区別できる $n$ 人に配る方法の数 (各人が受け取る個数は $0$ 個以上).
* (2) 方程式 $x_1 + x_2 + \dots + x_n = r$ の非負整数解の個数.

</div>

<div class="proposition" markdown="1">

命題 7
---

* (1) $(n, r) \neq (0, 0)$ ならば, ${}_n \mathrm{H}_r = \dbinom{n+r-1}{r}$ である. また, ${}_0 \mathrm{H}_0 = 1$ である.
* (2) $1 \leq n \leq r$ とする. 区別できない $r$ 個のものを区別できる $n$ 人に少なくとも $1$ 個ずつ配る方法の数は, ${}_n \mathrm{H} _{r-n} = \dbinom{r-1}{n-1}$ である.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

$n = 0$ のときは, $r = 0$ ならば何も選ばない $1$ 通り, $r \geq 1$ ならば $0$ 通りであり, 主張が成り立つ.

$n \geq 1$ とする. 非負整数解 $(x_1, \dots, x_n)$ に対して, $x_1$ 個の○, 区切り, $x_2$ 個の○, 区切り, $\dots$, $x_n$ 個の○ を順に並べた列を対応させる. これは, $r$ 個の○と $n-1$ 個の区切りを並べた列との $1$ 対 $1$ 対応である. このような列は, 長さ $n+r-1$ の列のうち○を置く $r$ 箇所を選ぶことで定まる.

**(2)**

先に全員に $1$ 個ずつ配ると, 残りの $r-n$ 個を自由に配ることになる. よって, (1) と命題 4 (1) より,

$$ {}_n \mathrm{H} _{r-n} = \dbinom{r-1}{r-n} = \dbinom{r-1}{n-1} $$

である.

</div>

<div class="definition" markdown="1">

定義 8
---

$r_1, r_2, \dots, r_m$ を非負整数とし, $n = r_1 + r_2 + \dots + r_m$ とする. $n$ 個の区別できるものを, それぞれサイズが $r_1, r_2, \dots, r_m$ である $m$ 個の区別できるグループに分ける方法の数を**多項係数**といい, $\dbinom{n}{r_1, r_2, \dots, r_m}$ と書く.

</div>

<div class="proposition" markdown="1">

命題 9
---

定義 8 の記号の下で, 以下が成り立つ.

* (1) $\dbinom{n}{r_1, r_2, \dots, r_m} = \dbinom{n}{r_1} \dbinom{n-r_1}{r_2} \dots \dbinom{r_m}{r_m}$.
* (2) $\dbinom{n}{r_1, r_2, \dots, r_m} = \dfrac{n!}{r_1! r_2! \dots r_m!}$.

</div>

<div class="proof" markdown="1">

証明
---

* (1) 第 $1$ グループ, 第 $2$ グループ, $\dots$ の順に, まだ選ばれていないものから中身を選べばよい.
* (2) (1) の右辺に命題 3 を適用すると, 分子と分母が順に打ち消し合う.

</div>

<div class="proposition" markdown="1">

命題 10
---

多項定理: 以下が成り立つ.

$$ (x_1 + x_2 + \dots + x_m)^n = \sum_{r_1+\dots+r_m=n} \dbinom{n}{r_1, r_2, \dots, r_m} x_1^{r_1} x_2^{r_2} \dots x_m^{r_m}. $$

</div>

<div class="definition" markdown="1">

定義 11
---

$n$ 個の `(` と $n$ 個の `)` からなる正しいカッコ列の数を **Catalan 数**といい, $C_n$ と書く.

</div>

<div class="proposition" markdown="1">

命題 12
---

以下の数は, いずれも $C_n$ に等しい.

* (1) 格子上の $(0, 0)$ から $(n, n)$ までの最短経路のうち, 対角線 $y = x$ を超えないものの数.
* (2) $n+1$ 枚の葉を持つ全二分木の数.
* (3) $n \geq 1$ のとき, 凸 $(n+2)$ 角形の三角形分割の数.

</div>

<div class="proposition" markdown="1">

命題 13
---

以下が成り立つ.

* (1) $C_0 = 1$ であり, $C_{n+1} = \displaystyle \sum_{i=0}^{n} C_i C_{n-i}$.
* (2) $C_n = \dbinom{2n}{n} - \dbinom{2n}{n-1} = \dfrac{(2n)!}{(n+1)! n!}$.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

空列のみなので, $C_0 = 1$ である. 長さ $2(n+1)$ の正しいカッコ列は, 先頭の `(` に対応する `)` に注目することで, 正しいカッコ列 $A, B$ を用いて `(` $A$ `)` $B$ の形に一意に分解できる. $A$ に含まれる `(` の数を $i$ とすると, $B$ に含まれる `(` の数は $n-i$ である.

**(2)**

$n$ 個の `(` と $n$ 個の `)` を並べた列は $\dbinom{2n}{n}$ 通りある. このうち, 正しくない列の数を数える.

正しくない列には, `)` の数が `(` の数を初めて上回る位置がある. その位置より後ろの `(` と `)` をすべて入れ替えると, $n-1$ 個の `(` と $n+1$ 個の `)` からなる列になる. 逆に, このような列には必ず `)` の数が `(` の数を初めて上回る位置があり, 同じ入れ替えで元に戻る. よって, 正しくない列は $\dbinom{2n}{n-1}$ 通りである.

したがって, $C_n = \dbinom{2n}{n} - \dbinom{2n}{n-1}$ である. 右辺は, $n = 0$ のときは $1$ であり, $n \geq 1$ のときは命題 3 より,

$$ \dfrac{(2n)!}{n! n!} \left( 1 - \dfrac{n}{n+1} \right) = \dfrac{(2n)!}{(n+1)! n!} $$

である.

</div>

<div class="proposition" markdown="1">

命題 14
---

Stirling の公式: $n! \sim \sqrt{2 \pi n} \left( \dfrac{n}{e} \right)^n ~ (n \to \infty)$.

</div>

### アルゴリズム

<div class="proposition" markdown="1">

命題 15
---

$p$ を素数, $0 \leq k \lt p$ とする. このとき, $k!$ は $\mathbb{F}_p$ において逆元を持つ. よって, これまでに現れた階乗を含む等式は, 現れる階乗の引数がすべて $p$ 未満であれば $\mathbb{F}_p$ においても成り立つ.

</div>

そこで, $k = 0, 1, \dots, N-1 ~ (N \leq p)$ に対する $k!$ と $(k!)^{-1}$ を表に持つ. 表は次の命題を用いて計算できる.

<div class="proposition" markdown="1">

命題 16
---

$p$ を素数とする. $\mathbb{F}_p$ において, 以下が成り立つ.

* (1) $1 \leq k \lt p$ ならば, $k! = k \times (k-1)!$.
* (2) $0 \leq k \lt p-1$ ならば, $(k!)^{-1} = (k+1) \times ((k+1)!)^{-1}$.
* (3) $1 \leq k \lt p$ ならば, $k^{-1} = (k!)^{-1} \times (k-1)!$.

</div>

すなわち, $k!$ は (1) により $k$ の小さい順に計算する. 次に, $((N-1)!)^{-1}$ を $1$ 回だけ逆元計算で求め, $(k!)^{-1}$ は (2) により $k$ の大きい順に計算する.

表の長さが足りないときは, 長さを「現在の $2$ 倍」と「必要な長さ」の大きい方 (ただし, 上限は $p$) に伸ばす.

#### 計算量

<div class="proposition" markdown="1">

命題 17
---

法 $p$ の下での逆元計算は $O(\log p)$ 時間であるとする. 最終的な表の長さを $N$ とすると, 表の計算にかかる時間の合計は $O(N + \log N \log p)$ 時間である.

</div>

<div class="proof" markdown="1">

証明
---

表を長さ $L$ 伸ばすのにかかる時間は $O(L + \log p)$ 時間である. 表の長さは伸ばすたびに $2$ 倍以上になる (上限 $p$ に達する最後の $1$ 回を除く) ので, 伸ばす回数は $O(\log N)$ 回である. これらを合計すればよい.

</div>

この時間を除けば, 各値は表の参照と定数回の乗算で求まる.

## Contents

以下, `mint` の法を $p$ とする. 「ならし」の計算量は, アルゴリズムの節で述べた表の計算を全ての呼び出しにならしたものである.

### Constructor

```cpp
template<typename mint> class Combination_Calculator
Combination_Calculator()
Combination_Calculator(const int n)
```

* 法が $p$ の組み合わせ計算機を作成し, $n$ 以下 (ただし, $p$ 未満) の階乗とその逆元を前計算する.
* 引数を省略した場合は $n = 0$ とする. 表は必要に応じて伸びるので, $n$ は上限ではない.
* **制約**
  * $p$ は素数である.
  * $n \geq 0$.
* **注意**
  * `dynamic_modint` のように法を変更できる型では, 法を設定してから作成する. 法を変更した後は, 作り直す必要がある.
* **計算量**
  * $O(\min(n, p) + \log p)$ 時間.

### fact

```cpp
mint fact(const int k)
```

* $k!$ を計算する.
* **制約**
  * $0 \leq k \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### fact_inv

```cpp
mint fact_inv(const int k)
```

* $(k!)^{-1}$ を計算する.
* **制約**
  * $0 \leq k \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### inv

```cpp
mint inv(const int k)
```

* $k^{-1}$ を計算する. $k \leq 0$ のときは $0$ を返す.
* **制約**
  * $k \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### nCr

```cpp
mint nCr(const int n, const int r)
```

* 二項係数 $\dbinom{n}{r}$ を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* **制約**
  * $0 \leq r \leq n$ の場合は, $n \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### nPr

```cpp
mint nPr(const int n, const int r)
```

* 順列の数 ${}_n \mathrm{P}_r$ を計算する. $0 \leq r \leq n$ でないときは $0$ を返す.
* **制約**
  * $0 \leq r \leq n$ の場合は, $n \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### nHr

```cpp
mint nHr(const int n, const int r)
```

* 重複組合せの数 ${}_n \mathrm{H}_r$ を計算する. $n \lt 0$ または $r \lt 0$ のときは $0$ を返す.
* **制約**
  * $n + r - 1 \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

### multinomial_coefficient

```cpp
mint multinomial_coefficient(const vector<int> &ks)
```

* `ks` を $(k_1, \dots, k_m)$ として, 多項係数 $\dbinom{k_1+\dots+k_m}{k_1, \dots, k_m}$ を計算する.
* **制約**
  * $k_i \geq 0$.
  * $k_1 + \dots + k_m \lt p$.
* **計算量**
  * ならし $O(m)$ 時間.

### catalan

```cpp
mint catalan(const int n)
```

* Catalan 数 $C_n$ を計算する. $n \lt 0$ のときは $0$ を返す.
* **制約**
  * $2n \lt p$.
* **計算量**
  * ならし $O(1)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/14|`multinomial_coefficient` の配列外参照を修正|
|2025/12/04|表を伸ばすときの長さの求め方を修正|
|2025/10/26|`Combination_Calculator` の実装|
