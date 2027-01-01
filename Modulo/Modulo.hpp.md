---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Math/Extended_Euclid.hpp
    title: "\u62E1\u5F35 Euclid \u306E\u4E92\u9664\u6CD5"
  - icon: ':heavy_check_mark:'
    path: template/bitop.hpp
    title: template/bitop.hpp
  - icon: ':heavy_check_mark:'
    path: template/exception.hpp
    title: template/exception.hpp
  - icon: ':heavy_check_mark:'
    path: template/inout.hpp
    title: template/inout.hpp
  - icon: ':heavy_check_mark:'
    path: template/macro.hpp
    title: template/macro.hpp
  - icon: ':heavy_check_mark:'
    path: template/math.hpp
    title: template/math.hpp
  - icon: ':heavy_check_mark:'
    path: template/template.hpp
    title: template/template.hpp
  - icon: ':heavy_check_mark:'
    path: template/utility.hpp
    title: template/utility.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: Modulo/Composite.hpp
    title: "\u5270\u4F59\u985E\u306E\u5408\u6210"
  - icon: ':heavy_check_mark:'
    path: Modulo/Discrete_Log.hpp
    title: "\u96E2\u6563\u5BFE\u6570\u554F\u984C"
  - icon: ':heavy_check_mark:'
    path: Modulo/Garner.hpp
    title: Garner
  - icon: ':heavy_check_mark:'
    path: Modulo/Order.hpp
    title: "\u5270\u4F59\u985E\u306E\u6307\u6570"
  - icon: ':heavy_check_mark:'
    path: Modulo/Solve.hpp
    title: "\u5408\u540C\u65B9\u7A0B\u5F0F"
  - icon: ':heavy_check_mark:'
    path: Modulo/Sqrt.hpp
    title: "\u5E73\u65B9\u6839 mod"
  - icon: ':heavy_check_mark:'
    path: Modulo/Tower.hpp
    title: "\u6307\u6570\u30BF\u30EF\u30FC"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Composite.test.cpp
    title: verify/original/Composite.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Modulo.test.cpp
    title: verify/original/Modulo.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Solve_Congruence.test.cpp
    title: verify/original/Solve_Congruence.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Tower.test.cpp
    title: verify/original/Tower.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/number_theory/Discrete_Log.test.cpp
    title: verify/yosupo_library_checker/number_theory/Discrete_Log.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/number_theory/Sqrt_Mod.test.cpp
    title: verify/yosupo_library_checker/number_theory/Sqrt_Mod.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/number_theory/Tetration_Mod.test.cpp
    title: verify/yosupo_library_checker/number_theory/Tetration_Mod.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yukicoder/187.test.cpp
    title: verify/yukicoder/187.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yukicoder/2558.test.cpp
    title: verify/yukicoder/2558.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yukicoder/Modulo_Order.test.cpp
    title: verify/yukicoder/Modulo_Order.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Modulo.hpp
  bundledCode: "#line 2 \"Modulo/Modulo.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Modulo.hpp\n\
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
    \ 0 ? x : gcd(y, x % y);\n}\n\n// floor(sqrt(N)) \u3092\u6C42\u3081\u308B (N <\
    \ 0 \u306E\u3068\u304D\u306F, 0 \u3068\u3059\u308B).\nll isqrt(const ll &N) {\n\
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
    \    }\n};\n#line 2 \"Math/Extended_Euclid.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Extended_Euclid.hpp\n\
    \n#line 6 \"Math/Extended_Euclid.hpp\"\n\n// a x + b y = gcd(a, b) \u3092\u6E80\
    \u305F\u3059\u6574\u6570\u306E\u7D44 (x, y) \u3068 gcd(a, b) (>= 0) \u3092, \u62E1\
    \u5F35 Euclid \u306E\u4E92\u9664\u6CD5\u306B\u3088\u308A\u6C42\u3081\u308B. \u8FD4\
    \u308A\u5024\u306F (x, y, gcd(a, b)).\n// T \u306F\u7B26\u53F7\u4ED8\u304D\u6574\
    \u6570\u578B\u3067, a, b \u306F T \u306E\u6700\u5C0F\u5024\u3067\u306F\u306A\u3044\
    \u3068\u3059\u308B.\ntemplate<integral T>\ntuple<T, T, T> Extended_Euclid(T a,\
    \ T b) {\n    // |a|, |b| \u306B\u5BFE\u3057\u3066\u8A08\u7B97\u3057, \u6700\u5F8C\
    \u306B x, y \u306E\u7B26\u53F7\u3092 a, b \u306E\u7B26\u53F7\u306B\u5408\u308F\
    \u305B\u308B.\n    const bool a_negative = is_negative(a), b_negative = is_negative(b);\n\
    \    if (a_negative) { a = -a; }\n    if (b_negative) { b = -b; }\n\n    // \u4E0D\
    \u5909\u6761\u4EF6: (\u5143\u306E |a|) * s + (\u5143\u306E |b|) * u = a, (\u5143\
    \u306E |a|) * t + (\u5143\u306E |b|) * v = b.\n    T s = 1, t = 0, u = 0, v =\
    \ 1;\n    while (b) {\n        T q = a / b;\n        tie(a, b) = make_pair(b,\
    \ a - q * b);\n        tie(s, t) = make_pair(t, s - q * t);\n        tie(u, v)\
    \ = make_pair(v, u - q * v);\n    }\n\n    if (a_negative) { s = -s; }\n    if\
    \ (b_negative) { u = -u; }\n\n    return make_tuple(s, u, a);\n}\n#line 7 \"Modulo/Modulo.hpp\"\
    \n\nnamespace modulo {\n    class DifferentModulus : public exception {\n    \
    \    public:\n        const char* what() const noexcept override { return \"\u7570\
    \u306A\u308B\u6CD5\u540C\u58EB\u306E\u56DB\u5247\u6F14\u7B97\u3067\u3059\"; }\n\
    \    };\n\n    class NotInvertible : public exception {\n        public:\n   \
    \     const char* what() const noexcept override { return \"\u53EF\u9006\u3067\
    \u306F\u306A\u3044\u5143\u306E\u9006\u5143\u3092\u6C42\u3081\u3088\u3046\u3068\
    \u3057\u307E\u3057\u305F\"; }\n    };\n\n    // a * b \u3092 m \u3067\u5272\u3063\
    \u305F\u4F59\u308A\u3092\u6C42\u3081\u308B (0 <= a, b < m < 2^63).\n    ll mul_mod(const\
    \ ll a, const ll b, const ll m) {\n        // a, b < m <= 2^32 \u306A\u3089\u3070\
    \u7A4D\u304C 64 bit \u306B\u53CE\u307E\u308B\u306E\u3067, \u9045\u3044 128 bit\
    \ \u306E\u5270\u4F59\u3092\u907F\u3051\u308B.\n        if (m <= (1LL << 32)) {\
    \ return static_cast<ll>(static_cast<uint64_t>(a) * static_cast<uint64_t>(b) %\
    \ static_cast<uint64_t>(m)); }\n\n        return static_cast<ll>(static_cast<__int128>(a)\
    \ * b % m);\n    }\n\n    struct Modulo {\n        long long a, n;\n\n       \
    \ // \u521D\u671F\u5316\n        Modulo(): a(0), n(1) {}\n        explicit Modulo(long\
    \ long a, long long n): a(safe_mod(a, n)), n(n) {}\n\n        // 10 \u9032\u8868\
    \u8A18\u306E\u6587\u5B57\u5217\u304B\u3089\u306E\u521D\u671F\u5316 (long long\
    \ \u306B\u53CE\u307E\u3089\u306A\u3044\u6574\u6570\u3067\u3082\u3088\u3044. \u5148\
    \u982D\u306B\u7B26\u53F7\u3092 1 \u3064\u4ED8\u3051\u3066\u3082\u3088\u3044).\n\
    \        explicit Modulo(const string &s, long long n): Modulo(0, n) {\n     \
    \       const Modulo ten(10, n);\n            const bool has_sign = !s.empty()\
    \ && (s[0] == '+' || s[0] == '-');\n            for (size_t i = has_sign ? 1 :\
    \ 0; i < s.size(); ++i) { *this = *this * ten + (s[i] - '0'); }\n\n          \
    \  if (has_sign && s[0] == '-') { *this = -*this; }\n        }\n\n        // \u30DE\
    \u30A4\u30CA\u30B9\u5143\n        Modulo operator-() const { return Modulo(0,\
    \ n) -= *this; }\n\n        // \u52A0\u6CD5\n        Modulo& operator+=(const\
    \ Modulo &y) {\n            if (n != y.n) { throw DifferentModulus(); }\n\n  \
    \          // a + y.a \u306F n \u304C\u5927\u304D\u3044\u3068\u30AA\u30FC\u30D0\
    \u30FC\u30D5\u30ED\u30FC\u3059\u308B\u306E\u3067, n - y.a \u3068\u6BD4\u8F03\u3059\
    \u308B.\n            if (a >= n - y.a) { a -= n - y.a; }\n            else { a\
    \ += y.a; }\n            return *this;\n        }\n\n        Modulo& operator+=(const\
    \ long long &y) { return (*this) += Modulo(y, n); }\n\n        friend Modulo operator+(const\
    \ Modulo &x, const Modulo &y) { return Modulo(x) += y; }\n        friend Modulo\
    \ operator+(const Modulo &x, const long long &a) { return x + Modulo(a, x.n);\
    \ }\n        friend Modulo operator+(const long long &a, const Modulo &x) { return\
    \ Modulo(a, x.n) + x; }\n\n        // \u6E1B\u6CD5\n        Modulo& operator-=(const\
    \ Modulo &y) {\n            if (n != y.n) { throw DifferentModulus(); }\n\n  \
    \          if (a >= y.a) { a -= y.a; }\n            else { a += n - y.a; }\n \
    \           return *this;\n        }\n\n        Modulo& operator-=(const long\
    \ long &y) { return (*this) -= Modulo(y, n); }\n\n        friend Modulo operator-(const\
    \ Modulo &x, const Modulo &y) { return Modulo(x) -= y; }\n        friend Modulo\
    \ operator-(const Modulo &x, const long long &a) { return x - Modulo(a, x.n);\
    \ }\n        friend Modulo operator-(const long long &a, const Modulo &x) { return\
    \ Modulo(a, x.n) - x; }\n\n        // \u4E57\u6CD5\n        Modulo& operator*=(const\
    \ Modulo &y) {\n            if (n != y.n) { throw DifferentModulus(); }\n\n  \
    \          a = mul_mod(a, y.a, n);\n            return *this;\n        }\n\n \
    \       Modulo& operator*=(const long long &y) { return (*this) *= Modulo(y, n);\
    \ }\n\n        friend Modulo operator*(const Modulo &x, const Modulo &y) { return\
    \ Modulo(x) *= y; }\n        friend Modulo operator*(const Modulo &x, const long\
    \ long &a) { return x * Modulo(a, x.n); }\n        friend Modulo operator*(const\
    \ long long &a, const Modulo &x) { return Modulo(a, x.n) * x; }\n\n        //\
    \ \u9664\u6CD5\n        Modulo& operator/=(const Modulo &y) {\n            if\
    \ (n != y.n) { throw DifferentModulus(); }\n            return (*this) *= y.inverse();\n\
    \        }\n\n        Modulo& operator/=(const long long &y) { return (*this)\
    \ /= Modulo(y, n); }\n\n        friend Modulo operator/(const Modulo &x, const\
    \ Modulo &y) { return Modulo(x) /= y; }\n        friend Modulo operator/(const\
    \ Modulo &x, const long long &a) { return x / Modulo(a, x.n); }\n        friend\
    \ Modulo operator/(const long long &a, const Modulo &x) { return Modulo(a, x.n)\
    \ / x; }\n\n        // \u9000\u5316: \u6CD5\u3092 n \u306E\u7D04\u6570 m \u306B\
    \u843D\u3068\u3059.\n        Modulo& degenerate(const long long m) {\n       \
    \     assert(m > 0 && n % m == 0);\n\n            a %= m; n = m;\n           \
    \ return *this;\n        }\n\n        // \u30E2\u30B8\u30E5\u30E9\u30FC\u9006\u5143\
    \n        bool invertible() const { return gcd(a, n) == 1; }\n\n        Modulo\
    \ inverse() const {\n            const auto [s, _, g] = Extended_Euclid(a, n);\n\
    \            unless (g == 1) { throw NotInvertible(); }\n\n            return\
    \ Modulo(s, n);\n        }\n\n        // x \u304C\u3053\u306E\u5270\u4F59\u985E\
    \u306B\u5C5E\u3059\u308B\u304B?\n        bool is_member(const ll x) const { return\
    \ safe_mod(x, n) == a; }\n\n        bool is_zero() const { return a == 0; }\n\n\
    \        // \u6BD4\u8F03 (!= \u3068, \u5DE6\u53F3\u3092\u5165\u308C\u66FF\u3048\
    \u305F\u6BD4\u8F03\u306F C++20 \u306E\u66F8\u304D\u63DB\u3048\u3067\u5C0E\u51FA\
    \u3055\u308C\u308B)\n        friend bool operator==(const Modulo &x, const Modulo\
    \ &y) = default;\n        friend bool operator==(const Modulo &x, const long long\
    \ &a) { return x.is_member(a); }\n\n        // \u5165\u529B\n        friend istream\
    \ &operator>>(istream &is, Modulo &x) {\n            long long b, m;\n       \
    \     is >> b >> m;\n            x = Modulo(b, m);\n            return is;\n \
    \       }\n\n        // \u51FA\u529B\n        friend ostream &operator<<(ostream\
    \ &os, const Modulo &x) { return os << x.a << \" (mod \" << x.n << \")\"; }\n\
    \    };\n\n    Modulo pow(const Modulo &x, const long long n) {\n        if (n\
    \ < 0) { return pow(x.inverse(), -n); }\n\n        return binary_power(x, n, Modulo(1,\
    \ x.n));\n    }\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Modulo.hpp\n\
    \n#include\"../template/template.hpp\"\n#include \"../Math/Extended_Euclid.hpp\"\
    \n\nnamespace modulo {\n    class DifferentModulus : public exception {\n    \
    \    public:\n        const char* what() const noexcept override { return \"\u7570\
    \u306A\u308B\u6CD5\u540C\u58EB\u306E\u56DB\u5247\u6F14\u7B97\u3067\u3059\"; }\n\
    \    };\n\n    class NotInvertible : public exception {\n        public:\n   \
    \     const char* what() const noexcept override { return \"\u53EF\u9006\u3067\
    \u306F\u306A\u3044\u5143\u306E\u9006\u5143\u3092\u6C42\u3081\u3088\u3046\u3068\
    \u3057\u307E\u3057\u305F\"; }\n    };\n\n    // a * b \u3092 m \u3067\u5272\u3063\
    \u305F\u4F59\u308A\u3092\u6C42\u3081\u308B (0 <= a, b < m < 2^63).\n    ll mul_mod(const\
    \ ll a, const ll b, const ll m) {\n        // a, b < m <= 2^32 \u306A\u3089\u3070\
    \u7A4D\u304C 64 bit \u306B\u53CE\u307E\u308B\u306E\u3067, \u9045\u3044 128 bit\
    \ \u306E\u5270\u4F59\u3092\u907F\u3051\u308B.\n        if (m <= (1LL << 32)) {\
    \ return static_cast<ll>(static_cast<uint64_t>(a) * static_cast<uint64_t>(b) %\
    \ static_cast<uint64_t>(m)); }\n\n        return static_cast<ll>(static_cast<__int128>(a)\
    \ * b % m);\n    }\n\n    struct Modulo {\n        long long a, n;\n\n       \
    \ // \u521D\u671F\u5316\n        Modulo(): a(0), n(1) {}\n        explicit Modulo(long\
    \ long a, long long n): a(safe_mod(a, n)), n(n) {}\n\n        // 10 \u9032\u8868\
    \u8A18\u306E\u6587\u5B57\u5217\u304B\u3089\u306E\u521D\u671F\u5316 (long long\
    \ \u306B\u53CE\u307E\u3089\u306A\u3044\u6574\u6570\u3067\u3082\u3088\u3044. \u5148\
    \u982D\u306B\u7B26\u53F7\u3092 1 \u3064\u4ED8\u3051\u3066\u3082\u3088\u3044).\n\
    \        explicit Modulo(const string &s, long long n): Modulo(0, n) {\n     \
    \       const Modulo ten(10, n);\n            const bool has_sign = !s.empty()\
    \ && (s[0] == '+' || s[0] == '-');\n            for (size_t i = has_sign ? 1 :\
    \ 0; i < s.size(); ++i) { *this = *this * ten + (s[i] - '0'); }\n\n          \
    \  if (has_sign && s[0] == '-') { *this = -*this; }\n        }\n\n        // \u30DE\
    \u30A4\u30CA\u30B9\u5143\n        Modulo operator-() const { return Modulo(0,\
    \ n) -= *this; }\n\n        // \u52A0\u6CD5\n        Modulo& operator+=(const\
    \ Modulo &y) {\n            if (n != y.n) { throw DifferentModulus(); }\n\n  \
    \          // a + y.a \u306F n \u304C\u5927\u304D\u3044\u3068\u30AA\u30FC\u30D0\
    \u30FC\u30D5\u30ED\u30FC\u3059\u308B\u306E\u3067, n - y.a \u3068\u6BD4\u8F03\u3059\
    \u308B.\n            if (a >= n - y.a) { a -= n - y.a; }\n            else { a\
    \ += y.a; }\n            return *this;\n        }\n\n        Modulo& operator+=(const\
    \ long long &y) { return (*this) += Modulo(y, n); }\n\n        friend Modulo operator+(const\
    \ Modulo &x, const Modulo &y) { return Modulo(x) += y; }\n        friend Modulo\
    \ operator+(const Modulo &x, const long long &a) { return x + Modulo(a, x.n);\
    \ }\n        friend Modulo operator+(const long long &a, const Modulo &x) { return\
    \ Modulo(a, x.n) + x; }\n\n        // \u6E1B\u6CD5\n        Modulo& operator-=(const\
    \ Modulo &y) {\n            if (n != y.n) { throw DifferentModulus(); }\n\n  \
    \          if (a >= y.a) { a -= y.a; }\n            else { a += n - y.a; }\n \
    \           return *this;\n        }\n\n        Modulo& operator-=(const long\
    \ long &y) { return (*this) -= Modulo(y, n); }\n\n        friend Modulo operator-(const\
    \ Modulo &x, const Modulo &y) { return Modulo(x) -= y; }\n        friend Modulo\
    \ operator-(const Modulo &x, const long long &a) { return x - Modulo(a, x.n);\
    \ }\n        friend Modulo operator-(const long long &a, const Modulo &x) { return\
    \ Modulo(a, x.n) - x; }\n\n        // \u4E57\u6CD5\n        Modulo& operator*=(const\
    \ Modulo &y) {\n            if (n != y.n) { throw DifferentModulus(); }\n\n  \
    \          a = mul_mod(a, y.a, n);\n            return *this;\n        }\n\n \
    \       Modulo& operator*=(const long long &y) { return (*this) *= Modulo(y, n);\
    \ }\n\n        friend Modulo operator*(const Modulo &x, const Modulo &y) { return\
    \ Modulo(x) *= y; }\n        friend Modulo operator*(const Modulo &x, const long\
    \ long &a) { return x * Modulo(a, x.n); }\n        friend Modulo operator*(const\
    \ long long &a, const Modulo &x) { return Modulo(a, x.n) * x; }\n\n        //\
    \ \u9664\u6CD5\n        Modulo& operator/=(const Modulo &y) {\n            if\
    \ (n != y.n) { throw DifferentModulus(); }\n            return (*this) *= y.inverse();\n\
    \        }\n\n        Modulo& operator/=(const long long &y) { return (*this)\
    \ /= Modulo(y, n); }\n\n        friend Modulo operator/(const Modulo &x, const\
    \ Modulo &y) { return Modulo(x) /= y; }\n        friend Modulo operator/(const\
    \ Modulo &x, const long long &a) { return x / Modulo(a, x.n); }\n        friend\
    \ Modulo operator/(const long long &a, const Modulo &x) { return Modulo(a, x.n)\
    \ / x; }\n\n        // \u9000\u5316: \u6CD5\u3092 n \u306E\u7D04\u6570 m \u306B\
    \u843D\u3068\u3059.\n        Modulo& degenerate(const long long m) {\n       \
    \     assert(m > 0 && n % m == 0);\n\n            a %= m; n = m;\n           \
    \ return *this;\n        }\n\n        // \u30E2\u30B8\u30E5\u30E9\u30FC\u9006\u5143\
    \n        bool invertible() const { return gcd(a, n) == 1; }\n\n        Modulo\
    \ inverse() const {\n            const auto [s, _, g] = Extended_Euclid(a, n);\n\
    \            unless (g == 1) { throw NotInvertible(); }\n\n            return\
    \ Modulo(s, n);\n        }\n\n        // x \u304C\u3053\u306E\u5270\u4F59\u985E\
    \u306B\u5C5E\u3059\u308B\u304B?\n        bool is_member(const ll x) const { return\
    \ safe_mod(x, n) == a; }\n\n        bool is_zero() const { return a == 0; }\n\n\
    \        // \u6BD4\u8F03 (!= \u3068, \u5DE6\u53F3\u3092\u5165\u308C\u66FF\u3048\
    \u305F\u6BD4\u8F03\u306F C++20 \u306E\u66F8\u304D\u63DB\u3048\u3067\u5C0E\u51FA\
    \u3055\u308C\u308B)\n        friend bool operator==(const Modulo &x, const Modulo\
    \ &y) = default;\n        friend bool operator==(const Modulo &x, const long long\
    \ &a) { return x.is_member(a); }\n\n        // \u5165\u529B\n        friend istream\
    \ &operator>>(istream &is, Modulo &x) {\n            long long b, m;\n       \
    \     is >> b >> m;\n            x = Modulo(b, m);\n            return is;\n \
    \       }\n\n        // \u51FA\u529B\n        friend ostream &operator<<(ostream\
    \ &os, const Modulo &x) { return os << x.a << \" (mod \" << x.n << \")\"; }\n\
    \    };\n\n    Modulo pow(const Modulo &x, const long long n) {\n        if (n\
    \ < 0) { return pow(x.inverse(), -n); }\n\n        return binary_power(x, n, Modulo(1,\
    \ x.n));\n    }\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Math/Extended_Euclid.hpp
  isVerificationFile: false
  path: Modulo/Modulo.hpp
  requiredBy:
  - Modulo/Composite.hpp
  - Modulo/Garner.hpp
  - Modulo/Solve.hpp
  - Modulo/Tower.hpp
  - Modulo/Order.hpp
  - Modulo/Sqrt.hpp
  - Modulo/Discrete_Log.hpp
  timestamp: '2027-01-01 23:42:13+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yukicoder/187.test.cpp
  - verify/yukicoder/Modulo_Order.test.cpp
  - verify/yukicoder/2558.test.cpp
  - verify/yosupo_library_checker/number_theory/Discrete_Log.test.cpp
  - verify/yosupo_library_checker/number_theory/Sqrt_Mod.test.cpp
  - verify/yosupo_library_checker/number_theory/Tetration_Mod.test.cpp
  - verify/original/Composite.test.cpp
  - verify/original/Solve_Congruence.test.cpp
  - verify/original/Modulo.test.cpp
  - verify/original/Tower.test.cpp
documentation_of: Modulo/Modulo.hpp
layout: document
title: "\u5270\u4F59\u985E"
---

## Outline

正の整数 $n$ と整数 $a$ に対して, 剰余類 $a + n \mathbb{Z} \in \mathbb{Z}/n\mathbb{Z}$ を表す型 `Modulo` を提供する.

`modint` と異なり, 法 $n$ を値ごとに持つ. 法の異なる値どうしの演算は例外を送出する. 四則演算の途中の積は `__int128` で計算するので, $n \lt 2^{63}$ の範囲で正しく動作する.

## Theory

<div class="definition" markdown="1">

定義 1
---

$n$ を正の整数とする. 整数 $x, y$ について, $x - y$ が $n$ の倍数であるとき, $x \equiv y \pmod{n}$ と書く. これは $\mathbb{Z}$ 上の同値関係であり, その同値類

$$ a + n \mathbb{Z} := \lbrace a + nk \mid k \in \mathbb{Z} \rbrace $$

を **剰余類** という. 剰余類全体の集合を $\mathbb{Z}/n\mathbb{Z}$ と書く.

</div>

<div class="proposition" markdown="1">

命題 2
---

$n$ を正の整数とする.

* (1) 任意の整数 $a$ に対して, $a + n \mathbb{Z} = r + n \mathbb{Z}$ を満たす整数 $r ~(0 \leq r \lt n)$ がただ一つ存在する.
* (2) $\mathbb{Z}/n\mathbb{Z}$ 上の加法・乗法を

$$ (a + n \mathbb{Z}) + (b + n \mathbb{Z}) := (a + b) + n \mathbb{Z}, \quad (a + n \mathbb{Z})(b + n \mathbb{Z}) := ab + n \mathbb{Z} $$

で定めると, これらは代表元 $a, b$ の取り方によらない.

</div>

<div class="proof" markdown="1">

証明
---

* (1)

$a$ を $n$ で割った商を $q$, 余りを $r$ とすると, $a = qn + r, ~ 0 \leq r \lt n$ であるから, $a \equiv r \pmod{n}$ である.

また, $0 \leq r, r' \lt n$ かつ $r \equiv r' \pmod{n}$ ならば, $\lvert r - r' \rvert \lt n$ かつ $r - r'$ は $n$ の倍数であるから, $r = r'$ である.

* (2)

$a \equiv a', b \equiv b' \pmod{n}$ とすると, 整数 $s, t$ を用いて $a' = a + sn, b' = b + tn$ と書ける. このとき,

$$ \begin{align*} a' + b' &= (a + b) + (s + t) n \\ a' b' &= ab + (at + bs + stn) n \end{align*} $$

であるから, $a' + b' \equiv a + b, ~ a' b' \equiv ab \pmod{n}$ である.

</div>

命題 2 (1) の $r$ を剰余類 $a + n \mathbb{Z}$ の代表元として保持する.

<div class="proposition" markdown="1">

命題 3
---

$n$ を正の整数, $a$ を整数とする. 以下は同値である.

* (a) $(a + n \mathbb{Z})(x + n \mathbb{Z}) = 1 + n \mathbb{Z}$ を満たす整数 $x$ が存在する.
* (b) $\gcd(a, n) = 1$ である.

</div>

<div class="proof" markdown="1">

証明
---

* (a) ならば (b)

$ax \equiv 1 \pmod{n}$ より, 整数 $y$ を用いて $ax + ny = 1$ と書ける. $\gcd(a, n)$ は左辺を割り切るので, $1$ も割り切る. よって, $\gcd(a, n) = 1$ である.

* (b) ならば (a)

Bézout の等式より, $ax + ny = \gcd(a, n) = 1$ を満たす整数 $x, y$ が存在する. このとき, $ax \equiv 1 \pmod{n}$ である.

</div>

命題 3 の (b) ならば (a) の証明から, 逆元は拡張 Euclid の互除法で $ax + ny = 1$ を満たす $x$ を求めることで計算できる. この計算は $O(\log n)$ 時間である.

法を小さくする操作 (退化) が意味を持つ条件は, 次の命題で与えられる.

<div class="proposition" markdown="1">

命題 4
---

$n, m$ を正の整数とする. 以下は同値である.

* (a) 任意の整数 $a$ に対して, $a + n \mathbb{Z} \subset a + m \mathbb{Z}$ である.
* (b) 写像 $\mathbb{Z}/n\mathbb{Z} \to \mathbb{Z}/m\mathbb{Z}, ~ a + n \mathbb{Z} \mapsto a + m \mathbb{Z}$ が代表元 $a$ の取り方によらずに定まる. 即ち, 任意の整数 $a, a'$ に対して, $a \equiv a' \pmod{n}$ ならば $a \equiv a' \pmod{m}$ である.
* (c) $m \mid n$ である.

</div>

<div class="proof" markdown="1">

証明
---

* (a) ならば (b)

$a \equiv a' \pmod{n}$ とすると, $a' \in a + n \mathbb{Z}$ である. (a) より $a' \in a + m \mathbb{Z}$ であるから, $a \equiv a' \pmod{m}$ である.

* (b) ならば (c)

$n \equiv 0 \pmod{n}$ であるから, (b) より $n \equiv 0 \pmod{m}$ である. 即ち, $m \mid n$ である.

* (c) ならば (a)

$n = mq$ を満たす整数 $q$ をとる. $x \in a + n \mathbb{Z}$ とすると, 整数 $k$ を用いて $x = a + nk = a + m(qk)$ と書けるので, $x \in a + m \mathbb{Z}$ である.

</div>

命題 4 (b) より, $m \mid n$ のとき, $a + n \mathbb{Z}$ の代表元 $a ~ (0 \leq a \lt n)$ を $m$ で割った余りが $a + m \mathbb{Z}$ の代表元になる. また, $m \mid n$ でないときは, 代表元の取り方によって結果が変わるので, 退化は定まらない.

## Contents

以下, `Modulo` の値 $a + n \mathbb{Z}$ について, 代表元 $a ~ (0 \leq a \lt n)$ をメンバ `a` に, 法 $n$ をメンバ `n` に持つ.

### コンストラクタ

```cpp
Modulo()
explicit Modulo(long long a, long long n)
explicit Modulo(const string &s, long long n)
```

* 引数なしの場合, $0 + 1 \mathbb{Z}$ を表す.
* 引数 `a`, `n` の場合, $a + n \mathbb{Z}$ を表す. $a$ は負でもよい.
* 引数 `s`, `n` の場合, 文字列 `s` が $10$ 進表記で表す整数を $a$ として, $a + n \mathbb{Z}$ を表す. $a$ は `long long` に収まらなくてもよい.
* **制約**
    * $n \geq 1$
    * `s` は数字のみからなる文字列, またはその先頭に符号 (`+`, `-`) を $1$ つ付けたもの.
* **計算量**: 文字列からの場合は, `s` の長さを $L$ として $O(L)$ 時間. それ以外は $O(1)$ 時間.

### 四則演算

```cpp
Modulo operator-() const
Modulo operator+(const Modulo &x, const Modulo &y)
Modulo operator-(const Modulo &x, const Modulo &y)
Modulo operator*(const Modulo &x, const Modulo &y)
Modulo operator/(const Modulo &x, const Modulo &y)
```

* 命題 2 (2) で定めた演算を行う. 除算 $x / y$ は $x \cdot y^{-1}$ である.
* 片方が `long long` の場合, それを同じ法の剰余類とみなして計算する. 複合代入演算子 (`+=` など) も同様.
* **制約**
    * $x, y$ の法が異なる場合, 例外 `DifferentModulus` を送出する.
    * 除算で $y$ が可逆でない場合, 例外 `NotInvertible` を送出する.
* **計算量**: 除算以外は $O(1)$ 時間. 除算は $O(\log n)$ 時間.

### degenerate

```cpp
Modulo& degenerate(const long long m)
```

* 法を $n$ の約数 $m$ に落とす. 即ち, $a + n \mathbb{Z}$ を $a + m \mathbb{Z}$ に置き換える. 命題 4 より, 置き換えた後の剰余類は元の剰余類を含む.
* **制約**
    * $m \geq 1$ かつ $m \mid n$ (満たさない場合は `assert` で停止する). $m \mid n$ は, 退化が定まるための必要十分条件である (命題 4).
* **計算量**: $O(1)$ 時間.

### invertible, inverse

```cpp
bool invertible() const
Modulo inverse() const
```

* `invertible` は $a + n \mathbb{Z}$ が可逆かどうか, 即ち $\gcd(a, n) = 1$ かどうか (命題 3) を判定する.
* `inverse` は $a + n \mathbb{Z}$ の逆元を求める.
* **制約**
    * `inverse` は, 可逆でない場合に例外 `NotInvertible` を送出する.
* **計算量**: $O(\log n)$ 時間.

### is_member, is_zero

```cpp
bool is_member(const ll x) const
bool is_zero() const
```

* `is_member` は整数 $x$ が $a + n \mathbb{Z}$ に属するかどうかを判定する.
* `is_zero` は $a + n \mathbb{Z} = 0 + n \mathbb{Z}$ かどうかを判定する.
* **計算量**: $O(1)$ 時間.

### 比較

```cpp
bool operator==(const Modulo &x, const Modulo &y)
bool operator==(const Modulo &x, const long long &a)
```

* `Modulo` どうしの比較は, 代表元と法がともに等しいときに `true` を返す. 法が異なる場合は例外を送出せず `false` を返す.
* `long long` との比較は `x.is_member(a)` と同じ.
* `!=` と, 左右を入れ替えた比較 (`a == x`) も使える.
* **計算量**: $O(1)$ 時間.

### pow

```cpp
Modulo pow(const Modulo &x, const long long k)
```

* $x^k$ を求める. $k \lt 0$ の場合は $(x^{-1})^{-k}$ を求める.
* **制約**
    * $k \lt 0$ で $x$ が可逆でない場合, 例外 `NotInvertible` を送出する.
* **計算量**: $O(\log \lvert k \rvert + \log n)$ 時間.

### 入出力

```cpp
istream &operator>>(istream &is, Modulo &x)
ostream &operator<<(ostream &os, const Modulo &x)
```

* 入力は $a, n$ の順に読む.
* 出力は `a (mod n)` の形式.

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| 10 進表記の文字列からのコンストラクタを追加 |
|2026/12/21| 法が大きいときのオーバーフロー, `degenerate` の引数の切り捨て, `==` が法を比較しない不具合を修正. 逆元が存在しない場合に `NotInvertible` を送出するように変更. document 作成 |
