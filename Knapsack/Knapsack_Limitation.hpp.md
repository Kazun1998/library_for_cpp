---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Knapsack/Base.hpp
    title: "Knapsack \u554F\u984C\u306E Base \u30AF\u30E9\u30B9"
  - icon: ':heavy_check_mark:'
    path: Knapsack/Knapsack_01_by_Weight.hpp
    title: "0-1 Knapsack \u554F\u984C (\u5BB9\u91CF\u306B\u7740\u76EE\u3057\u305F\u52D5\
      \u7684\u8A08\u753B\u6CD5)"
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
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/dpl1/1G.test.cpp
    title: verify/aizu_online_judge/dpl1/1G.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Knapsack_Limitation.test.cpp
    title: verify/original/Knapsack_Limitation.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u500B\u6570\u5236\u9650\u4ED8\u304D\u30CA\u30C3\u30D7\u30B5\u30C3\
      \u30AF\u554F\u984C\u3092, 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\
      \u306B\u5909\u63DB\u3057\u3066\u89E3\u304F"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_Limitation.hpp
  bundledCode: "#line 2 \"Knapsack/Knapsack_Limitation.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_Limitation.hpp\n\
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
    \    }\n};\n#line 6 \"Knapsack/Base.hpp\"\n\nnamespace knapsack_problem {\n  \
    \  template<std::copyable I, std::integral V, std::integral W>\n    struct Item\
    \ {\n        I id{};\n        V value{};\n        W weight{};\n\n        Item()\
    \ = default;\n        Item(const V value, const W weight): value(value), weight(weight)\
    \ {}\n        Item(const I id, const V value, const W weight): id(id), value(value),\
    \ weight(weight) {}\n    };\n\n    template<std::copyable I, std::integral V,\
    \ std::integral W, std::integral Q>\n    struct Solution {\n        private:\n\
    \        static V calculate_total_value(const vector<Item<I, V, W>> &items, const\
    \ vector<Q> &knapsack) {\n            V total_value = 0;\n            const int\
    \ n = items.size();\n            for (int i = 0; i < n; ++i) {\n             \
    \   total_value += items[i].value * knapsack[i];\n            }\n            return\
    \ total_value;\n        }\n\n        public:\n        const vector<Item<I, V,\
    \ W>> items;\n        const vector<Q> knapsack;\n        const V total_value;\n\
    \n        Solution(const vector<Item<I, V, W>> &items, const vector<Q> &knapsack):\
    \ items(items), knapsack(knapsack), total_value(calculate_total_value(items, knapsack))\
    \ {}\n    };\n}\n#line 2 \"Knapsack/Knapsack_01_by_Weight.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_01_by_Weight.hpp\n\
    \n#line 6 \"Knapsack/Knapsack_01_by_Weight.hpp\"\n\nnamespace knapsack_problem\
    \ {\n    /**\n     * @brief \u5BB9\u91CF\u304C\u5C0F\u3055\u3044\u5834\u5408\u306E\
    \ 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\u3092\u52D5\u7684\u8A08\
    \u753B\u6CD5\u3067\u89E3\u304F\n     *\n     * @tparam Q \u500B\u6570\u306E\u578B\
    \n     * @param items \u8A70\u3081\u8FBC\u3080\u30A2\u30A4\u30C6\u30E0\u306E\u30EA\
    \u30B9\u30C8\n     * @param capacity \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u306E\
    \u5BB9\u91CF\n     * @return Solution<I, V, W, Q> \u6700\u9069\u89E3\u306E\u60C5\
    \u5831\n     */\n    template<integral Q = int, copyable I, integral V, integral\
    \ W>\n    Solution<I, V, W, Q> knapsack_01_by_weight(const vector<Item<I, V, W>>\
    \ &items, const type_identity_t<W> capacity) {\n        const int n = items.size();\n\
    \        vector<vector<V>> dp(n + 1, vector<V>(capacity + 1, 0));\n\n        for\
    \ (int i = 1; i <= n; ++i) {\n            const auto &item = items[i - 1];\n\n\
    \            for (W w = 0; w <= capacity; ++w) {\n                dp[i][w] = dp[i\
    \ - 1][w];\n                if (item.weight <= w) chmax(dp[i][w], dp[i - 1][w\
    \ - item.weight] + item.value);\n            }\n        }\n\n        W current_weight\
    \ = capacity;\n        vector<Q> knapsack(n, 0);\n\n        for (int i = n; i\
    \ >= 1; --i) {\n            // \u30A2\u30A4\u30C6\u30E0 i \u3092\u4F7F\u308F\u305A\
    \u306B\u6700\u9069\u5024\u3092\u9054\u6210\u3067\u304D\u308B\u306A\u3089\u3070\
    , \u4F7F\u308F\u306A\u3044.\n            if (dp[i][current_weight] == dp[i - 1][current_weight])\
    \ continue;\n\n            current_weight -= items[i - 1].weight;\n          \
    \  knapsack[i - 1] = 1;\n        }\n\n        return Solution<I, V, W, Q>(items,\
    \ knapsack);\n    }\n}\n#line 7 \"Knapsack/Knapsack_Limitation.hpp\"\n\nnamespace\
    \ knapsack_problem {\n    /**\n     * @brief \u500B\u6570\u5236\u9650\u4ED8\u304D\
    \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u554F\u984C\u3092, 0-1 \u30CA\u30C3\u30D7\
    \u30B5\u30C3\u30AF\u554F\u984C\u306B\u5909\u63DB\u3057\u3066\u89E3\u304F\n   \
    \  *\n     * @tparam Q \u500B\u6570\u306E\u578B\n     * @param items \u8A70\u3081\
    \u8FBC\u3080\u30A2\u30A4\u30C6\u30E0\u306E\u30EA\u30B9\u30C8\n     * @param limit\
    \ \u5404\u30A2\u30A4\u30C6\u30E0\u306E\u4F7F\u7528\u53EF\u80FD\u4E0A\u9650\u6570\
    \n     * @param capacity \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u306E\u5BB9\u91CF\
    \n     * @return Solution<I, V, W, Q> \u6700\u9069\u89E3\u306E\u60C5\u5831\n \
    \    */\n    template<integral Q = int, copyable I, integral V, integral W>\n\
    \    Solution<I, V, W, Q> knapsack_limitation_by_weight(const vector<Item<I, V,\
    \ W>> &items, const vector<Q> &limit, const type_identity_t<W> capacity) {\n \
    \       const int n = items.size();\n\n        // id \u306F (\u5143\u306E\u30A2\
    \u30A4\u30C6\u30E0\u306E\u756A\u53F7, \u307E\u3068\u3081\u305F\u500B\u6570)\n\
    \        vector<Item<pair<int, Q>, V, W>> reduced_items;\n        for (int i =\
    \ 0; i < n; ++i) {\n            const auto &item = items[i];\n\n            //\
    \ \u5BB9\u91CF\u3092\u8D85\u3048\u308B\u500B\u6570\u306F\u4F7F\u3048\u306A\u3044\
    \u306E\u3067, \u4E0A\u9650\u3092\u5207\u308A\u8A70\u3081\u308B (\u30AA\u30FC\u30D0\
    \u30FC\u30D5\u30ED\u30FC\u3082\u9632\u3050).\n            Q m = limit[i];\n  \
    \          if (item.weight > 0 && cmp_less(capacity / item.weight, m)) m = capacity\
    \ / item.weight;\n\n            for (Q k = 1; m > 0; m -= k, k = min<Q>(2 * k,\
    \ m)) {\n                reduced_items.emplace_back(make_pair(i, k), item.value\
    \ * k, item.weight * k);\n            }\n        }\n\n        const auto reduced_result\
    \ = knapsack_01_by_weight<Q>(reduced_items, capacity);\n\n        vector<Q> knapsack(n,\
    \ 0);\n        const int reduced_n = reduced_items.size();\n        for (int j\
    \ = 0; j < reduced_n; ++j) {\n            if (reduced_result.knapsack[j] == 0)\
    \ continue;\n\n            const auto &[i, q] = reduced_items[j].id;\n       \
    \     knapsack[i] += q;\n        }\n\n        return Solution<I, V, W, Q>(items,\
    \ knapsack);\n    }\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_Limitation.hpp\n\
    \n#include \"Base.hpp\"\n#include \"Knapsack_01_by_Weight.hpp\"\n\nnamespace knapsack_problem\
    \ {\n    /**\n     * @brief \u500B\u6570\u5236\u9650\u4ED8\u304D\u30CA\u30C3\u30D7\
    \u30B5\u30C3\u30AF\u554F\u984C\u3092, 0-1 \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\
    \u554F\u984C\u306B\u5909\u63DB\u3057\u3066\u89E3\u304F\n     *\n     * @tparam\
    \ Q \u500B\u6570\u306E\u578B\n     * @param items \u8A70\u3081\u8FBC\u3080\u30A2\
    \u30A4\u30C6\u30E0\u306E\u30EA\u30B9\u30C8\n     * @param limit \u5404\u30A2\u30A4\
    \u30C6\u30E0\u306E\u4F7F\u7528\u53EF\u80FD\u4E0A\u9650\u6570\n     * @param capacity\
    \ \u30CA\u30C3\u30D7\u30B5\u30C3\u30AF\u306E\u5BB9\u91CF\n     * @return Solution<I,\
    \ V, W, Q> \u6700\u9069\u89E3\u306E\u60C5\u5831\n     */\n    template<integral\
    \ Q = int, copyable I, integral V, integral W>\n    Solution<I, V, W, Q> knapsack_limitation_by_weight(const\
    \ vector<Item<I, V, W>> &items, const vector<Q> &limit, const type_identity_t<W>\
    \ capacity) {\n        const int n = items.size();\n\n        // id \u306F (\u5143\
    \u306E\u30A2\u30A4\u30C6\u30E0\u306E\u756A\u53F7, \u307E\u3068\u3081\u305F\u500B\
    \u6570)\n        vector<Item<pair<int, Q>, V, W>> reduced_items;\n        for\
    \ (int i = 0; i < n; ++i) {\n            const auto &item = items[i];\n\n    \
    \        // \u5BB9\u91CF\u3092\u8D85\u3048\u308B\u500B\u6570\u306F\u4F7F\u3048\
    \u306A\u3044\u306E\u3067, \u4E0A\u9650\u3092\u5207\u308A\u8A70\u3081\u308B (\u30AA\
    \u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3082\u9632\u3050).\n            Q m = limit[i];\n\
    \            if (item.weight > 0 && cmp_less(capacity / item.weight, m)) m = capacity\
    \ / item.weight;\n\n            for (Q k = 1; m > 0; m -= k, k = min<Q>(2 * k,\
    \ m)) {\n                reduced_items.emplace_back(make_pair(i, k), item.value\
    \ * k, item.weight * k);\n            }\n        }\n\n        const auto reduced_result\
    \ = knapsack_01_by_weight<Q>(reduced_items, capacity);\n\n        vector<Q> knapsack(n,\
    \ 0);\n        const int reduced_n = reduced_items.size();\n        for (int j\
    \ = 0; j < reduced_n; ++j) {\n            if (reduced_result.knapsack[j] == 0)\
    \ continue;\n\n            const auto &[i, q] = reduced_items[j].id;\n       \
    \     knapsack[i] += q;\n        }\n\n        return Solution<I, V, W, Q>(items,\
    \ knapsack);\n    }\n}\n"
  dependsOn:
  - Knapsack/Base.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Knapsack/Knapsack_01_by_Weight.hpp
  isVerificationFile: false
  path: Knapsack/Knapsack_Limitation.hpp
  requiredBy: []
  timestamp: '2026-12-31 12:26:35+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/original/Knapsack_Limitation.test.cpp
  - verify/aizu_online_judge/dpl1/1G.test.cpp
documentation_of: Knapsack/Knapsack_Limitation.hpp
layout: document
title: "\u500B\u6570\u5236\u9650\u4ED8\u304D Knapsack \u554F\u984C"
---

## Outline

アイテムごとに使える個数の上限がある Knapsack 問題の最適値と, 最適解の一例を求める.

同じアイテムを $2$ 冪個ずつまとめることで, [0-1 Knapsack 問題](Knapsack_01_by_Weight.hpp) に帰着させる.

## Theory

<div class="problem" markdown="1">

個数制限付き Knapsack 問題
---

* maximize $\displaystyle \sum_{i=1}^N v_i x_i$.
* subject to
  * $\displaystyle \sum_{i=1}^N w_i x_i \leq W$.
  * $0 \leq x_i \leq m_i, x_i \in \mathbb{N}$.

</div>

ただし, $v_i, w_i, m_i, W$ は非負整数とする.

### 0-1 Knapsack 問題への帰着

アイテム $i$ を $m_i$ 個の別々のアイテムとみなせば 0-1 Knapsack 問題になるが, アイテムの数が $\displaystyle \sum_{i=1}^N m_i$ 個になってしまう. 次の命題によって, これを減らすことができる.

<div class="proposition" markdown="1">

命題 1
---

$m$ を正の整数とし, $2^l - 1 \leq m$ を満たす最大の整数 $l$ を取り, $r := m - (2^l - 1)$ とする. このとき, 整数 $x$ について, 以下は同値である.

* (a) $0 \leq x \leq m$ である.
* (b) $x$ は, $l + 1$ 個の整数 $2^0, 2^1, \dots, 2^{l-1}, r$ からいくつか (0 個でもよい) を選んだ和として表せる.

</div>

<div class="proof" markdown="1">

証明
---

**(b) ならば (a)**

$r \geq 0$ であり, $l + 1$ 個の整数の総和は $(2^l - 1) + r = m$ なので, 成り立つ.

**(a) ならば (b)**

$2$ 進法により, $0$ 以上 $2^l - 1$ 以下の整数は, $2^0, 2^1, \dots, 2^{l-1}$ からいくつか選んだ和として表せる. これに $r$ を加えることで, $r$ 以上 $r + (2^l - 1) = m$ 以下の整数も表せる.

$l$ の最大性より $m < 2^{l+1} - 1$ なので, $r < 2^l$ である. よって, これら $2$ つの範囲は $0$ 以上 $m$ 以下の整数を全て覆う.

</div>

そこで, アイテム $i$ を, 命題 1 の各整数 $k$ (ただし, $k = 0$ は除く) に対する「価値 $k v_i$, 重さ $k w_i$ のアイテム」に置き換える. すると, 個数制限付き Knapsack 問題は 0-1 Knapsack 問題に帰着される. アイテム $i$ から作られるアイテムの数は $O(\log (m_i + 1))$ 個である.

また, $w_i \geq 1$ のとき, 容量の制約から $x_i \leq \left \lfloor W / w_i \right \rfloor$ なので, $m_i$ を $\min \left(m_i, \left \lfloor W / w_i \right \rfloor \right)$ に置き換えてもよい.

### 実装

* `reduced_items` が, 置き換えた後のアイテムのリストである. 各アイテムの `id` は, 元のアイテムの番号 $i$ と, まとめた個数 $k$ の組である.

## Contents

### knapsack_limitation_by_weight

```cpp
template<integral Q = int, copyable I, integral V, integral W>
Solution<I, V, W, Q> knapsack_limitation_by_weight(const vector<Item<I, V, W>> &items, const vector<Q> &limit, const type_identity_t<W> capacity)
```

* 0-1 Knapsack 問題に帰着させて, 個数制限付き Knapsack 問題を解く. 名前空間 `knapsack_problem` の中で定義されている.
* `I`, `V`, `W` は `items` から, 個数の型 `Q` は `limit` から推論される. `limit` に `{3, 2}` のような初期化子リストを直接渡すときは, `Q` は `int` になる.
* **引数**
  * `limit`: 各アイテムの個数の上限 $m_i$ のリスト (順番は `items` と同じ)
* **返り値**: 最適解の情報 ([`Solution`](Base.hpp))
* **制約**
  * `limit` の長さは `items` の長さと等しい.
  * $w_i \geq 0$
  * $W \geq 0$
* **計算量**: $c_i$ を, $w_i \geq 1$ のとき $\min \left(m_i, \left \lfloor W / w_i \right \rfloor \right)$, $w_i = 0$ のとき $m_i$ として, $\displaystyle O \left(W \sum_{i=1}^N \log (c_i + 1) \right)$ 時間・空間

## History

|日付|内容|
|:---:|:---|
|2026/12/27| クラス `Knapsack_Limitation` を廃止し, 自由関数に変更. 識別子の型が整数でないとコンパイルできない不具合と, 個数の上限が大きいとオーバーフローする不具合を修正 |
|2026/12/13| 個数の型が `long long` のときにコンパイルできない不具合を修正 |
|2026/03/29| Knapsack_Limitation の実装 |
