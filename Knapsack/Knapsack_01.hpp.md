---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Knapsack/Base.hpp
    title: "Knapsack \u554F\u984C\u306E Base \u30AF\u30E9\u30B9"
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
    path: Knapsack/Knapsack_Limitation.hpp
    title: "\u500B\u6570\u5236\u9650\u4ED8\u304D Knapsack \u554F\u984C"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/dpl1/1B.test.cpp
    title: verify/aizu_online_judge/dpl1/1B.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/dpl1/1F.test.cpp
    title: verify/aizu_online_judge/dpl1/1F.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/dpl1/1G.test.cpp
    title: verify/aizu_online_judge/dpl1/1G.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/dpl1/1H.test.cpp
    title: verify/aizu_online_judge/dpl1/1H.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Knapsack_Limitation.test.cpp
    title: verify/original/Knapsack_Limitation.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u5404\u30A2\u30A4\u30C6\u30E0\u306E\u91CD\u3055\u304C\u8EFD\u3044\
      \u5834\u5408\u306E 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\u3092\
      \u52D5\u7684\u8A08\u753B\u6CD5\u3067\u89E3\u304F"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_01.hpp
  bundledCode: "#line 2 \"Knapsack/Knapsack_01.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_01.hpp\n\
    \n#line 2 \"Knapsack/Base.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Base.hpp\n\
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
    \    }\n};\n#line 7 \"Knapsack/Base.hpp\"\n\nnamespace knapsack_problem {\n  \
    \  template<std::copyable I, std::integral V, std::integral W>\n    struct Item\
    \ {\n        I id;\n        V value;\n        W weight;\n\n        Item() = default;\n\
    \        Item(const V value, const W weight): value(value), weight(weight) {}\n\
    \        Item(const I id, const V value, const W weight): id(id), value(value),\
    \ weight(weight) {}\n    };\n\n    template<std::copyable I, std::integral V,\
    \ std::integral W, std::integral Q>\n    struct Solution {\n        private:\n\
    \        static V calculate_total_value(const vector<Item<I, V, W>> &items, const\
    \ vector<Q> &knapsack) {\n            V total_value = 0;\n            for (int\
    \ i = 0; i < items.size(); ++i) {\n                total_value += items[i].value\
    \ * knapsack[i];\n            }\n            return total_value;\n        }\n\n\
    \        public:\n        const vector<Item<I, V, W>> items;\n        const vector<Q>\
    \ knapsack;\n        const V total_value;\n\n        Solution(const vector<Item<I,\
    \ V, W>> &items, const vector<Q> &knapsack): items(items), knapsack(knapsack),\
    \ total_value(calculate_total_value(items, knapsack)){}\n    };\n}\n#line 7 \"\
    Knapsack/Knapsack_01.hpp\"\n\nnamespace knapsack_problem {\n    template<copyable\
    \ I, integral V, integral W, integral Q>\n    class Knapsack_01 {\n        using\
    \ ItemList = vector<Item<I, V, W>>;\n\n        public:\n        /**\n        \
    \ * @brief \u5404\u30A2\u30A4\u30C6\u30E0\u306E\u91CD\u3055\u304C\u8EFD\u3044\u5834\
    \u5408\u306E 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\u3092\u52D5\u7684\
    \u8A08\u753B\u6CD5\u3067\u89E3\u304F\n         * \n         * @param items \u8A70\
    \u3081\u8FBC\u3080\u30A2\u30A4\u30C6\u30E0\u306E\u30EA\u30B9\u30C8\n         *\
    \ @param capacity \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u306E\u5BB9\u91CF\n   \
    \      * @return Solution<I, V, W, Q> \u6700\u9069\u89E3\u306E\u60C5\u5831\n \
    \        */\n        static Solution<I, V, W, Q> solve_by_weight(const vector<Item<I,\
    \ V, W>> &items, const W capacity) {\n            int n = items.size();\n    \
    \        vector<vector<V>> dp(n + 1, vector<V>(capacity + 1, 0));\n\n        \
    \    for (int i = 1; i <= n; i++) {\n                const auto &item = items[i\
    \ - 1];\n\n                for (W w = 0; w <= capacity; ++w) {\n             \
    \       dp[i][w] = dp[i - 1][w];\n                    if (w >= item.weight) {\n\
    \                        dp[i][w] = max(dp[i][w], dp[i - 1][w - item.weight] +\
    \ item.value);\n                    }\n                }\n            }\n\n  \
    \          W current_weight = static_cast<W>(argmax(dp[n]));\n            vector<Q>\
    \ knapsack(n, 0);\n\n            for (int i = n; i >= 1; --i) {\n            \
    \    const auto &item = items[i - 1];\n\n                if (item.weight <= current_weight\
    \ && dp[i][current_weight] == dp[i - 1][current_weight - item.weight] + item.value)\
    \ {\n                    current_weight -= item.weight;\n                    knapsack[i\
    \ - 1]++;\n                }\n            }\n\n            return Solution<I,\
    \ V, W, Q>(items, knapsack);\n        }\n\n        /**\n         * @brief \u5404\
    \u30A2\u30A4\u30C6\u30E0\u306E\u4FA1\u5024\u304C\u5C0F\u3055\u3044\u5834\u5408\
    \u306E 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\u3092\u52D5\u7684\u8A08\
    \u753B\u6CD5\u3067\u89E3\u304F\n         * \n         * @param items \u8A70\u3081\
    \u8FBC\u3080\u30A2\u30A4\u30C6\u30E0\u306E\u30EA\u30B9\u30C8\n         * @param\
    \ capacity \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u306E\u5BB9\u91CF\n         *\
    \ @return Solution<I, V, W, Q> \u6700\u9069\u89E3\u306E\u60C5\u5831\n        \
    \ */\n        static Solution<I, V, W, Q> solve_by_value(const vector<Item<I,\
    \ V, W>> &items, const W capacity) {\n            int n = items.size();\n    \
    \        V value_sum = 0;\n            for (const auto &item: items) value_sum\
    \ += item.value;\n\n            vector<vector<W>> dp(n + 1, vector<W>(value_sum\
    \ + 1, capacity + 1));\n            dp[0][0] = 0;\n\n            for (int i =\
    \ 1; i <= n; ++i) {\n                const Item<I, V, W> &item = items[i - 1];\n\
    \n                for (int v = 0; v < item.value; ++v) {\n                   \
    \ dp[i][v] = dp[i - 1][v];\n                }\n\n                for (int v =\
    \ item.value; v <= value_sum; ++v) {\n                    dp[i][v] = min(dp[i\
    \ - 1][v], dp[i - 1][v - item.value] + item.weight);\n                }\n    \
    \        }\n\n            V current_value = 0;\n            for (int v = value_sum;\
    \ v >= 0; --v) {\n                if (dp[n][v] <= capacity) {\n              \
    \      current_value = v;\n                    break;\n                }\n   \
    \         }\n\n            vector<Q> knapsack(n, 0);\n            for (int i =\
    \ n; i >= 1; --i) {\n                const auto &item = items[i - 1];\n\n    \
    \            if (current_value >= item.value && dp[i][current_value] == dp[i -\
    \ 1][current_value - item.value] + item.weight) {\n                    current_value\
    \ -= item.value;\n                    knapsack[i - 1]++;\n                }\n\
    \            }\n\n            return Solution<I, V, W, Q>(items, knapsack);\n\
    \        }\n\n        /**\n         * @brief \u534A\u5206\u5168\u5217\u6319\u3092\
    \u7528\u3044\u3066 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\u3092\u89E3\
    \u304F\n         * \n         * @param items \u8A70\u3081\u8FBC\u3080\u30A2\u30A4\
    \u30C6\u30E0\u306E\u30EA\u30B9\u30C8\n         * @param capacity \u30CA\u30C3\u30D7\
    \u30B5\u30C3\u30AF\u306E\u5BB9\u91CF\n         * @return Solution<I, V, W, Q>\
    \ \u6700\u9069\u89E3\u306E\u60C5\u5831\n         */\n        static Solution<I,\
    \ V, W, Q> solve_meet_in_the_middle(const vector<Item<I, V, W>> &items, const\
    \ W capacity) {\n            int n = (int)items.size();\n            int a = n\
    \ / 2, b = n - a;\n\n            struct Partial { V v; W w; ll mask; };\n\n  \
    \          auto get_partials = [&](int offset, int cnt) {\n                vector<Partial>\
    \ res;\n                res.reserve(1LL << cnt);\n                for (ll S =\
    \ 0; S < (1LL << cnt); ++S) {\n                    V sv = 0; W sw = 0;\n     \
    \               for (int k = 0; k < cnt; ++k) {\n                        unless(get_bit(S,\
    \ k)) continue;\n\n                        sv += items[offset + k].value;\n  \
    \                      sw += items[offset + k].weight;\n                    }\n\
    \n                    if (sw <= capacity) res.push_back({sv, sw, S});\n      \
    \          }\n\n                sort(res.begin(), res.end(), [](const Partial\
    \ &X, const Partial &Y) { return X.w < Y.w; });\n                vector<Partial>\
    \ filtered;\n                for (const auto &p : res) {\n                   \
    \ if (filtered.empty() || p.v > filtered.back().v) filtered.push_back(p);\n  \
    \              }\n\n                return filtered;\n            };\n\n     \
    \       auto A = get_partials(0, a);\n            auto B = get_partials(a, b);\n\
    \n            V max_v = 0;\n            ll best_a = 0, best_b = 0;\n         \
    \   int b_idx = (int)B.size() - 1;\n            for (const auto &pa : A) {\n \
    \               while (b_idx >= 0 && pa.w + B[b_idx].w > capacity) b_idx--;\n\
    \                unless (b_idx >= 0) break;\n                unless (chmax(max_v,\
    \ pa.v + B[b_idx].v)) continue;\n\n                best_a = pa.mask;\n       \
    \         best_b = B[b_idx].mask;\n            }\n\n            vector<Q> knapsack(n,\
    \ 0);\n            for (int i = 0; i < a; ++i) if (get_bit(best_a, i)) knapsack[i]\
    \ = 1;\n            for (int i = 0; i < b; ++i) if (get_bit(best_b, i)) knapsack[a\
    \ + i] = 1;\n\n            return Solution<I, V, W, Q>(items, knapsack);\n   \
    \     }\n    };\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_01.hpp\n\
    \n#include\"Base.hpp\"\n#include <concepts>\n\nnamespace knapsack_problem {\n\
    \    template<copyable I, integral V, integral W, integral Q>\n    class Knapsack_01\
    \ {\n        using ItemList = vector<Item<I, V, W>>;\n\n        public:\n    \
    \    /**\n         * @brief \u5404\u30A2\u30A4\u30C6\u30E0\u306E\u91CD\u3055\u304C\
    \u8EFD\u3044\u5834\u5408\u306E 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\
    \u3092\u52D5\u7684\u8A08\u753B\u6CD5\u3067\u89E3\u304F\n         * \n        \
    \ * @param items \u8A70\u3081\u8FBC\u3080\u30A2\u30A4\u30C6\u30E0\u306E\u30EA\u30B9\
    \u30C8\n         * @param capacity \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u306E\u5BB9\
    \u91CF\n         * @return Solution<I, V, W, Q> \u6700\u9069\u89E3\u306E\u60C5\
    \u5831\n         */\n        static Solution<I, V, W, Q> solve_by_weight(const\
    \ vector<Item<I, V, W>> &items, const W capacity) {\n            int n = items.size();\n\
    \            vector<vector<V>> dp(n + 1, vector<V>(capacity + 1, 0));\n\n    \
    \        for (int i = 1; i <= n; i++) {\n                const auto &item = items[i\
    \ - 1];\n\n                for (W w = 0; w <= capacity; ++w) {\n             \
    \       dp[i][w] = dp[i - 1][w];\n                    if (w >= item.weight) {\n\
    \                        dp[i][w] = max(dp[i][w], dp[i - 1][w - item.weight] +\
    \ item.value);\n                    }\n                }\n            }\n\n  \
    \          W current_weight = static_cast<W>(argmax(dp[n]));\n            vector<Q>\
    \ knapsack(n, 0);\n\n            for (int i = n; i >= 1; --i) {\n            \
    \    const auto &item = items[i - 1];\n\n                if (item.weight <= current_weight\
    \ && dp[i][current_weight] == dp[i - 1][current_weight - item.weight] + item.value)\
    \ {\n                    current_weight -= item.weight;\n                    knapsack[i\
    \ - 1]++;\n                }\n            }\n\n            return Solution<I,\
    \ V, W, Q>(items, knapsack);\n        }\n\n        /**\n         * @brief \u5404\
    \u30A2\u30A4\u30C6\u30E0\u306E\u4FA1\u5024\u304C\u5C0F\u3055\u3044\u5834\u5408\
    \u306E 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\u3092\u52D5\u7684\u8A08\
    \u753B\u6CD5\u3067\u89E3\u304F\n         * \n         * @param items \u8A70\u3081\
    \u8FBC\u3080\u30A2\u30A4\u30C6\u30E0\u306E\u30EA\u30B9\u30C8\n         * @param\
    \ capacity \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u306E\u5BB9\u91CF\n         *\
    \ @return Solution<I, V, W, Q> \u6700\u9069\u89E3\u306E\u60C5\u5831\n        \
    \ */\n        static Solution<I, V, W, Q> solve_by_value(const vector<Item<I,\
    \ V, W>> &items, const W capacity) {\n            int n = items.size();\n    \
    \        V value_sum = 0;\n            for (const auto &item: items) value_sum\
    \ += item.value;\n\n            vector<vector<W>> dp(n + 1, vector<W>(value_sum\
    \ + 1, capacity + 1));\n            dp[0][0] = 0;\n\n            for (int i =\
    \ 1; i <= n; ++i) {\n                const Item<I, V, W> &item = items[i - 1];\n\
    \n                for (int v = 0; v < item.value; ++v) {\n                   \
    \ dp[i][v] = dp[i - 1][v];\n                }\n\n                for (int v =\
    \ item.value; v <= value_sum; ++v) {\n                    dp[i][v] = min(dp[i\
    \ - 1][v], dp[i - 1][v - item.value] + item.weight);\n                }\n    \
    \        }\n\n            V current_value = 0;\n            for (int v = value_sum;\
    \ v >= 0; --v) {\n                if (dp[n][v] <= capacity) {\n              \
    \      current_value = v;\n                    break;\n                }\n   \
    \         }\n\n            vector<Q> knapsack(n, 0);\n            for (int i =\
    \ n; i >= 1; --i) {\n                const auto &item = items[i - 1];\n\n    \
    \            if (current_value >= item.value && dp[i][current_value] == dp[i -\
    \ 1][current_value - item.value] + item.weight) {\n                    current_value\
    \ -= item.value;\n                    knapsack[i - 1]++;\n                }\n\
    \            }\n\n            return Solution<I, V, W, Q>(items, knapsack);\n\
    \        }\n\n        /**\n         * @brief \u534A\u5206\u5168\u5217\u6319\u3092\
    \u7528\u3044\u3066 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\u3092\u89E3\
    \u304F\n         * \n         * @param items \u8A70\u3081\u8FBC\u3080\u30A2\u30A4\
    \u30C6\u30E0\u306E\u30EA\u30B9\u30C8\n         * @param capacity \u30CA\u30C3\u30D7\
    \u30B5\u30C3\u30AF\u306E\u5BB9\u91CF\n         * @return Solution<I, V, W, Q>\
    \ \u6700\u9069\u89E3\u306E\u60C5\u5831\n         */\n        static Solution<I,\
    \ V, W, Q> solve_meet_in_the_middle(const vector<Item<I, V, W>> &items, const\
    \ W capacity) {\n            int n = (int)items.size();\n            int a = n\
    \ / 2, b = n - a;\n\n            struct Partial { V v; W w; ll mask; };\n\n  \
    \          auto get_partials = [&](int offset, int cnt) {\n                vector<Partial>\
    \ res;\n                res.reserve(1LL << cnt);\n                for (ll S =\
    \ 0; S < (1LL << cnt); ++S) {\n                    V sv = 0; W sw = 0;\n     \
    \               for (int k = 0; k < cnt; ++k) {\n                        unless(get_bit(S,\
    \ k)) continue;\n\n                        sv += items[offset + k].value;\n  \
    \                      sw += items[offset + k].weight;\n                    }\n\
    \n                    if (sw <= capacity) res.push_back({sv, sw, S});\n      \
    \          }\n\n                sort(res.begin(), res.end(), [](const Partial\
    \ &X, const Partial &Y) { return X.w < Y.w; });\n                vector<Partial>\
    \ filtered;\n                for (const auto &p : res) {\n                   \
    \ if (filtered.empty() || p.v > filtered.back().v) filtered.push_back(p);\n  \
    \              }\n\n                return filtered;\n            };\n\n     \
    \       auto A = get_partials(0, a);\n            auto B = get_partials(a, b);\n\
    \n            V max_v = 0;\n            ll best_a = 0, best_b = 0;\n         \
    \   int b_idx = (int)B.size() - 1;\n            for (const auto &pa : A) {\n \
    \               while (b_idx >= 0 && pa.w + B[b_idx].w > capacity) b_idx--;\n\
    \                unless (b_idx >= 0) break;\n                unless (chmax(max_v,\
    \ pa.v + B[b_idx].v)) continue;\n\n                best_a = pa.mask;\n       \
    \         best_b = B[b_idx].mask;\n            }\n\n            vector<Q> knapsack(n,\
    \ 0);\n            for (int i = 0; i < a; ++i) if (get_bit(best_a, i)) knapsack[i]\
    \ = 1;\n            for (int i = 0; i < b; ++i) if (get_bit(best_b, i)) knapsack[a\
    \ + i] = 1;\n\n            return Solution<I, V, W, Q>(items, knapsack);\n   \
    \     }\n    };\n}\n"
  dependsOn:
  - Knapsack/Base.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Knapsack/Knapsack_01.hpp
  requiredBy:
  - Knapsack/Knapsack_Limitation.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/aizu_online_judge/dpl1/1F.test.cpp
  - verify/aizu_online_judge/dpl1/1H.test.cpp
  - verify/aizu_online_judge/dpl1/1G.test.cpp
  - verify/aizu_online_judge/dpl1/1B.test.cpp
  - verify/original/Knapsack_Limitation.test.cpp
documentation_of: Knapsack/Knapsack_01.hpp
layout: document
title: "0-1 Knapsack \u554F\u984C"
---

## Outline

Knapsack 問題の特殊系である 0-1 Knapsack 問題を解く.

## Theory

以下で定義される最大化問題のことを, 「0-1 Knapsack 問題」という.

<div class="problem" markdown="1">

0-1 Knapsack 問題
---

* maximize $\displaystyle \sum_{i \in I} v_i x_i$.
* subject to
  * $\displaystyle \sum_{i \in I} w_i x_i \leq W$.
  * $x_i \in \\{0, 1 \\}$.

</div>

### 容量に着目して解く

この問題は, 容量 $W$ が小さい時, 容量に着目して動的計画法によって解くことができる.

$I$ を $n$ 要素として, $I = \{1, 2, \dots, n \}$ としてもよい.

このとき, $f(i, w)$ を次のようにして定義する.

* 0-1 Knapsack 問題について, 商品の一覧を $\{1, 2, \dots, i\}$, 容量を $w$ に制限した時の最大の価値の総和を $f(i, w)$ とする.

$f(i, w)$ について考える.

* $i = 0$ のとき, 荷物は無いので, $f(0, w) = 0$ である.
* $w = 0$ のとき, 何も詰められないので, $f(i, 0) = 0$ である.
* $w_i > w$ のとき, 商品 $i$ をナップサックに詰めることはできない. よって, 「商品 $1, 2, \dots, i-1$ における容量 $w$ のナップサック問題」に帰着されるため, $f(i, w) = f(i - 1, w)$ である.
* $w_i \leq w$ のとき, 商品 $i$ をナップサックに詰める場合と詰めない場合を考えることができる.
  * 詰める場合: 「商品 $1, 2, \dots, i-1$ における容量 $(w - w_i)$ のナップサック問題」の最適解に商品 $w_i$ を入れればよい. この場合の最適値は $f(i - 1, w - w_i) + v_i$ である.
  * 詰めない場合: 「商品 $1, 2, \dots, i-1$ における容量 $w$ のナップサック問題」に帰着される. よって, この場合の最適値は $f(i - 1, w)$ である.

  以上 $2$ パターンからより良い方を採用すべきなので, $f(i,  w) = \max(f(i - 1, w - w_i) + v_i, f(i - 1, w))$ である.

これによって $f(i, w)$ を再帰的に求めることができる.

さて, 本来求めるべき解は $f(n, W)$ である. $f(n, W)$ を求めるために, 再帰的に求めることになる $f(\bullet, \bullet)$ の引数の組み合わせは高々 $(n+1) W$ 個である.

以上から, $f(n, W)$ を $O(nW)$ 時間で求められる.

## History

|日付|内容|
|:---:|:---|
|2026/01/04|Knapsack_01 の実装|
