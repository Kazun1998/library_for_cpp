---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Integer/Euler_Totient.hpp
    title: "Euler's Totient \u95A2\u6570"
  - icon: ':heavy_check_mark:'
    path: Integer/Prime.hpp
    title: Integer/Prime.hpp
  - icon: ':heavy_check_mark:'
    path: Math/Extended_Euclid.hpp
    title: "\u62E1\u5F35 Euclid \u306E\u4E92\u9664\u6CD5"
  - icon: ':heavy_check_mark:'
    path: Modulo/Discrete_Log.hpp
    title: "\u96E2\u6563\u5BFE\u6570\u554F\u984C"
  - icon: ':heavy_check_mark:'
    path: Modulo/Garner.hpp
    title: Garner
  - icon: ':heavy_check_mark:'
    path: Modulo/Modulo.hpp
    title: "\u5270\u4F59\u985E"
  - icon: ':heavy_check_mark:'
    path: Modulo/Order.hpp
    title: "\u5270\u4F59\u985E\u306E\u6307\u6570"
  - icon: ':heavy_check_mark:'
    path: Modulo/Sqrt.hpp
    title: "\u5E73\u65B9\u6839 mod"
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
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
    links:
    - https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
  bundledCode: "#line 1 \"verify/original/Modulo.test.cpp\"\n#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#line 2 \"template/template.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/template.hpp\n\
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
    \    }\n};\n#line 2 \"Modulo/Modulo.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Modulo.hpp\n\
    \n#line 2 \"Math/Extended_Euclid.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Extended_Euclid.hpp\n\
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
    \ x.n));\n    }\n}\n#line 2 \"Modulo/Garner.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Garner.hpp\n\
    \n#line 2 \"Integer/Prime.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Prime.hpp\n\
    \n#line 6 \"Integer/Prime.hpp\"\n\nnamespace prime {\n  class Pseudo_Prime_Generator\
    \ {\n    public:\n    struct Iterator {\n      long long prime = 1, step = 0;\n\
    \      long long operator*() const { return prime; }\n      Iterator& operator++()\
    \ {\n        if (step) {\n          prime += step;\n          step = (step ==\
    \ 2) ? 4 : 2;\n        }\n        else if (prime == 1) { prime = 2; }\n      \
    \  else if (prime == 2) { prime = 3; }\n        else if (prime == 3) { prime =\
    \ 5, step = 2; }\n        return *this;\n      }\n      bool operator!=(const\
    \ Iterator&) const { return true; }\n    };\n\n    Iterator begin() const { return\
    \ ++Iterator(); }\n    Iterator end() const { return {}; }\n    const Pseudo_Prime_Generator&\
    \ get() const { return *this; }\n  };\n\n  // n \u306F\u7D20\u6570?\n  bool is_prime(long\
    \ long n) {\n    if (n <= 3) { return n >= 2; }\n    else if (n == 5) { return\
    \ true; }\n    else if ((n % 2 == 0) || (n % 3 == 0) || (n % 5 == 0)) { return\
    \ false; }\n\n    for (long long p : Pseudo_Prime_Generator()) {\n      if (p\
    \ * p > n) { break; }\n      if (n % p == 0) { return false; }\n    }\n\n    return\
    \ true;\n  }\n\n  pair<uint64_t, long long> exponents(uint64_t n, long long p)\
    \ {\n    long long e = 0;\n    while (n % p == 0) { e++, n /= p; }\n    return\
    \ {e, n};\n  }\n\n  // \u7D20\u56E0\u6570\u5206\u89E3\n  vector<pair<long long,\
    \ long long>> prime_factorization (long long n) {\n    if (n == 0) { return {\
    \ make_pair(0, 0) }; } \n\n    vector<pair<long long, long long>> factors;\n \
    \   if (n < 0) {\n      factors.emplace_back(make_pair(-1, 1));\n      n = abs(n);\n\
    \    }\n\n    for (long long p : Pseudo_Prime_Generator()) {\n      if (p * p\
    \ > n) { break; }\n      long long e;\n      tie(e, n) = exponents(n, p); \n \
    \     if (e) { factors.emplace_back(make_pair(p, e)); }\n    }\n\n    if (n >\
    \ 1) { factors.emplace_back(make_pair(n, 1)); }\n  \n    return factors;\n  }\n\
    \n  // n \u4EE5\u4E0B\u306E\u7D20\u6570\u306E\u30EA\u30B9\u30C8\u3092\u4F5C\u6210\
    \u3059\u308B.\n  vector<long long> prime_list(long long n) {\n    if (n == 0 ||\
    \ n == 1) { return {}; }\n    else if (n == 2) { return {2}; }\n\n    if (n %\
    \ 2 == 0) { n--; }\n\n    long long m = (n + 1) / 2;\n\n    // prime_flag[k] :=\
    \ (2k+1) \u306F\u7D20\u6570\u304B?\n    vector<bool> prime_flag(m, true);\n  \
    \  prime_flag[0] = false;\n\n    // 9 \u4EE5\u4E0A\u306E 3 \u306E\u500D\u6570\u3092\
    \u6D88\u3059.\n    for (long long x = 4; x < m; x += 3) { prime_flag[x] = false;\
    \ }\n\n    for (auto p : Pseudo_Prime_Generator()) {\n      if (p * p > n) { break;\
    \ }\n      if (p <= 3) { continue; }\n\n      if (!prime_flag[(p - 1) / 2]) {\
    \ continue; }\n\n      for (auto j = (p * p - 1) / 2; j < m; j += p) { prime_flag[j]\
    \ = false; }\n    }\n\n    vector<long long> primes{2};\n\n    for (long long\
    \ k = 0; k < m; k++) {\n      if (prime_flag[k]) { primes.emplace_back(2 * k +\
    \ 1); }\n    }\n\n    return primes;\n  }\n}\n#line 9 \"Modulo/Garner.hpp\"\n\n\
    namespace modulo {\n    vector<ll> Garner_Base(const vector<Modulo> &X) {\n  \
    \      const int n = X.size();\n        vector<ll> a(n), m(n);\n        for (int\
    \ i = 0; i < n; ++i) {\n            a[i] = X[i].a, m[i] = X[i].n;\n        }\n\
    \        vector<ll> s(n);\n\n        for (int i = 0; i < n; ++i) {\n         \
    \   ll m_product = 1;\n            ll left = 0;\n            for (int j = 0; j\
    \ < i; ++j) {\n                left = (Modulo(left, m[i]) + mul_mod(m_product,\
    \ s[j] % m[i], m[i])).a;\n                m_product = mul_mod(m_product, m[j]\
    \ % m[i], m[i]);\n            }\n\n            s[i] = ((Modulo(a[i], m[i]) - left)\
    \ / m_product).a;\n        }\n\n        return s;\n    }\n\n    optional<vector<Modulo>>\
    \ Preprocess_Garner(vector<Modulo> X) {\n        const int n = X.size();\n   \
    \     map<ll, pair<int, int>> champions;\n\n        for (int i = 0; i < n; ++i)\
    \ {\n            for (const auto [p, e]: prime::prime_factorization(X[i].n)) {\n\
    \n                if (champions.count(p) == 0) {\n                    champions[p]\
    \ = {i, e};\n                    continue;\n                }\n\n            \
    \    const auto [j, f] = champions[p];\n\n                const ll q = intpow(p,\
    \ min<int>(e, f));\n\n                unless (X[i].a % q == X[j].a % q) return\
    \ nullopt;\n\n                if (e >= f) {\n                    X[j].degenerate(X[j].n\
    \ / q);\n                    champions[p] = {i, e};\n                }\n     \
    \           else {\n                    X[i].degenerate(X[i].n / q);\n       \
    \         }\n            }\n        }\n\n        return X;\n    }\n\n    optional<ll>\
    \ First_Garner(const vector<Modulo> &X, const ll R, const bool positive = false)\
    \ {\n        const auto preprocessed = Preprocess_Garner(X);\n        unless (preprocessed)\
    \ return nullopt;\n\n        // \u6CD5\u304C\u3069\u306E 2 \u3064\u3082\u4E92\u3044\
    \u306B\u7D20\u306B\u306A\u308B\u3088\u3046\u306B\u524D\u51E6\u7406\u3057\u305F\
    \u9023\u7ACB\u5408\u540C\u5F0F\n        const auto &Y = *preprocessed;\n\n   \
    \     const auto s = Garner_Base(Y);\n        const int n = Y.size();\n\n    \
    \    if (positive && ranges::count(s, 0) == n) {\n            ll res = 1 % R;\n\
    \            for (const auto &y: Y) res = mul_mod(res, safe_mod(y.n, R), R);\n\
    \n            return res;\n        }\n\n        ll res = 0;\n        for (int\
    \ i = n - 1; i >=0 ; --i) {\n            res = (Modulo(mul_mod(safe_mod(Y[i].n,\
    \ R), res, R), R) + s[i]).a;\n        }\n\n        return res;\n    }\n}\n#line\
    \ 2 \"Modulo/Discrete_Log.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Discrete_Log.hpp\n\
    \n#line 6 \"Modulo/Discrete_Log.hpp\"\n\nnamespace modulo {\n    /// @brief X^K\
    \ = Y \u3092\u6E80\u305F\u3059\u6700\u5C0F\u306E\u975E\u8CA0\u6574\u6570 K \u3092\
    \u6C42\u3081\u308B.\n    /// @return \u6700\u5C0F\u306E\u975E\u8CA0\u6574\u6570\
    \ K. \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F nullopt.\n    /// @throw\
    \ DifferentModulus X \u3068 Y \u306E\u6CD5\u304C\u7570\u306A\u308B\u3068\u304D\
    .\n    optional<long long> Discrete_Log(const Modulo &X, const Modulo &Y) {\n\
    \        unless (X.n == Y.n) { throw DifferentModulus(); }\n\n        long long\
    \ m = 0;\n        for (; m * m < X.n; m++) {}\n\n        auto y = Modulo(Y);\n\
    \        unordered_set<long long> st;\n        for (long long i = 0; i < m; i++)\
    \ {\n            y *= X;\n            st.insert(y.a);\n        }\n\n        const\
    \ auto step = pow(X, m);\n        auto head = Modulo(1, X.n);\n        int count\
    \ = 0;\n\n        for (long long k = 1; k <= m; k++) {\n            const auto\
    \ tail = head;\n            head *= step;\n            unless (st.contains(head.a))\
    \ { continue; }\n\n            auto body = tail;\n            for (long long n\
    \ = (k - 1) * m; n < k * m; n++) {\n                if (body == Y) { return n;\
    \ }\n\n                body *= X;\n            }\n\n            count++;\n\n \
    \           if (count == 2) { return nullopt; }\n        }\n\n        return nullopt;\n\
    \    }\n}\n#line 2 \"Modulo/Sqrt.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Sqrt.hpp\n\
    \n#line 6 \"Modulo/Sqrt.hpp\"\n\nnamespace modulo {\n    /// @brief Legendre \u8A18\
    \u53F7 (A/p) \u3092\u6C42\u3081\u308B. \u305F\u3060\u3057, \u6CD5 p = A.n \u306F\
    \u7D20\u6570\u3068\u3059\u308B.\n    /// @param A\n    /// @return A = 0 \u306A\
    \u3089\u3070 0, A \u304C\u5E73\u65B9\u5270\u4F59\u306A\u3089\u3070 1, A \u304C\
    \u5E73\u65B9\u975E\u5270\u4F59\u306A\u3089\u3070 -1.\n    int Legendre(const Modulo\
    \ &A) {\n        if (A.is_zero()) return 0;\n\n        return pow(A, (A.n - 1)\
    \ / 2).is_member(1) ? 1 : -1;\n    }\n\n    /// @brief X * X = A \u3092\u6E80\u305F\
    \u3059 X \u3092 1 \u3064\u6C42\u3081\u308B. \u305F\u3060\u3057, \u6CD5 p = A.n\
    \ \u306F\u7D20\u6570\u3068\u3059\u308B.\n    /// @param A\n    /// @return X *\
    \ X = A \u3092\u6E80\u305F\u3059 X \u306E\u3069\u308C\u304B 1 \u3064. \u5B58\u5728\
    \u3057\u306A\u3044\u5834\u5408\u306F nullopt.\n    optional<Modulo> Sqrt(const\
    \ Modulo &A) {\n        if (Legendre(A) == -1) return nullopt;\n\n        const\
    \ ll p = A.n;\n        if (A.is_zero()) return A;\n        else if (p == 2) return\
    \ A;\n        else if (p % 4 == 3) return pow(A, (p + 1) / 4);\n        else if\
    \ (p % 8 == 5) {\n            if (pow(A, (p - 1) / 4).is_member(1)) return pow(A,\
    \ (p + 3) / 8);\n            else return pow(Modulo(2, p), (p - 1) / 4) * pow(A,\
    \ (p + 3) / 8);\n        }\n\n        ll q = p - 1, s = 0;\n        while (is_even(q))\
    \ { q >>= 1; s++; }\n\n        static mt19937_64 rng(random_device{}());\n   \
    \     Modulo z;\n        while (true) {\n            z = Modulo(rng(), p);\n \
    \           if (Legendre(z) == -1) break;\n        }\n\n        int m = s;\n \
    \       Modulo c = pow(z, q), t = pow(A, q), x = pow(A, (q + 1) / 2);\n      \
    \  while (m > 1) {\n            unless (pow(t, intpow(2, m - 2)).is_member(1))\
    \ {\n                tie (t, x) = make_pair(c * c * t, c * x);\n            }\n\
    \n            c *= c;\n            m --;\n        }\n\n        return x;\n   \
    \ }\n}\n#line 2 \"Modulo/Order.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Order.hpp\n\
    \n#line 2 \"Integer/Euler_Totient.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Euler_Totient.hpp\n\
    \n#line 6 \"Integer/Euler_Totient.hpp\"\n\nlong long Euler_Totient(long long N,\
    \ bool mode = true) {\n    if (N == 1) { return mode ? 1 : 0; }\n\n    long long\
    \ phi = 1;\n    for (auto &&[p, e]: prime::prime_factorization(N)) {\n       \
    \ phi *= p - 1;\n        for (int k = 0; k < e - 1; k++) { phi *= p; }\n    }\n\
    \n    return phi;\n}\n#line 8 \"Modulo/Order.hpp\"\n\nnamespace modulo {\n   \
    \ /// @brief X \u306E\u4F4D\u6570, \u3059\u306A\u308F\u3061 X^K = 1 \u3092\u6E80\
    \u305F\u3059\u6700\u5C0F\u306E\u6B63\u306E\u6574\u6570 K \u3092\u6C42\u3081\u308B\
    .\n    /// @return X \u306E\u4F4D\u6570. X \u304C\u53EF\u9006\u3067\u306A\u3044\
    \u5834\u5408\u306F nullopt.\n    optional<ll> Order(const Modulo &X) {\n     \
    \   unless (X.invertible()) return nullopt;\n\n        // X^order = 1 \u3092\u4FDD\
    \u3063\u305F\u307E\u307E, order \u3092\u7D20\u56E0\u6570\u3067\u5272\u308C\u308B\
    \u3060\u3051\u5272\u308B.\n        ll order = Euler_Totient(X.n);\n        for\
    \ (const auto &[p, e]: prime::prime_factorization(order)) {\n            while\
    \ (order % p == 0 && pow(X, order / p).is_member(1)) { order /= p; }\n       \
    \ }\n\n        return order;\n    }\n}\n#line 9 \"verify/original/Modulo.test.cpp\"\
    \n\nusing namespace modulo;\n\nll mod128(__int128 x, ll n) {\n    __int128 r =\
    \ x % n;\n    if (r < 0) r += n;\n    return static_cast<ll>(r);\n}\n\nvoid verify_string()\
    \ {\n    mt19937_64 rng(20261231);\n    for (ll n: vector<ll>{1, 2, 7, 10, 1000000007,\
    \ (1LL << 62) + 135, LLONG_MAX}) {\n        for (ll x: vector<ll>{0, 1, -1, 9,\
    \ 10, -10, LLONG_MAX, LLONG_MIN}) { assert(Modulo(to_string(x), n) == Modulo(x,\
    \ n)); }\n        for (int trial = 0; trial < 1000; ++trial) {\n            const\
    \ ll x = rng();\n            assert(Modulo(to_string(x), n) == Modulo(x, n));\n\
    \n            // long long \u306B\u53CE\u307E\u3089\u306A\u3044\u6574\u6570: \u6587\
    \u5B57\u5217 S, T \u3092\u9023\u7D50\u3059\u308B\u3068 S * 10^|T| + T \u306B\u306A\
    \u308B.\n            const string S = to_string(rng()) + to_string(rng()), T =\
    \ to_string(rng());\n            const Modulo expected = Modulo(S, n) * pow(Modulo(10,\
    \ n), T.size()) + Modulo(T, n);\n            assert(Modulo(S + T, n) == expected);\n\
    \            assert(Modulo(\"+\" + S + T, n) == expected);\n            assert(Modulo(\"\
    -\" + S + T, n) == -expected);\n        }\n    }\n\n    // 10^18 + 9 \u3092\u6CD5\
    \u3068\u3059\u308B 10^30 \u306E\u5024 (__int128 \u3067\u306E\u76F4\u63A5\u8A08\
    \u7B97\u3068\u6BD4\u8F03)\n    const ll n = 1000000000000000009LL;\n    __int128\
    \ power = 1;\n    for (int i = 0; i < 30; ++i) { power *= 10; }\n    assert(Modulo(\"\
    1\" + string(30, '0'), n).a == mod128(power, n));\n    assert(Modulo(\"000123\"\
    , 1000) == Modulo(123, 1000));\n}\n\nvoid verify_arithmetic() {\n    mt19937_64\
    \ rng(998244353);\n\n    // \u5C0F\u3055\u3044\u6CD5\u304B\u3089 2^62 \u3092\u8D85\
    \u3048\u308B\u6CD5\u307E\u3067, \u56DB\u5247\u6F14\u7B97\u3092 __int128 \u3067\
    \u306E\u76F4\u63A5\u8A08\u7B97\u3068\u7A81\u304D\u5408\u308F\u305B\u308B.\n  \
    \  vector<ll> moduli = {1, 2, 3, 7, 1000000007, 998244353LL * 1000000007LL, (1LL\
    \ << 62) + 135, LLONG_MAX};\n    for (ll n: moduli) {\n        for (int trial\
    \ = 0; trial < 1000; ++trial) {\n            ll x = rng(), y = rng();\n      \
    \      Modulo X(x, n), Y(y, n);\n\n            assert(0 <= X.a && X.a < n && X.a\
    \ == mod128(x, n));\n            assert((X + Y).a == mod128(static_cast<__int128>(x)\
    \ + y, n));\n            assert((X - Y).a == mod128(static_cast<__int128>(x) -\
    \ y, n));\n            assert((-X).a == mod128(-static_cast<__int128>(x), n));\n\
    \            assert((X * Y).a == mod128(static_cast<__int128>(X.a) * Y.a, n));\n\
    \            assert((X + y) == (X + Y) && (x + Y) == (X + Y));\n            assert((X\
    \ * y) == (X * Y) && (x * Y) == (X * Y));\n\n            if (Y.invertible()) {\n\
    \                Modulo Z = X / Y;\n                assert(Z * Y == X);\n    \
    \            assert((Y * Y.inverse()).is_member(1));\n                assert(pow(Y,\
    \ -3) * pow(Y, 3) == Modulo(1, n));\n            }\n        }\n    }\n\n    //\
    \ \u6BD4\u8F03: \u6CD5\u3082\u6BD4\u8F03\u3059\u308B. \u6574\u6570\u3068\u306E\
    \u6BD4\u8F03\u306F is_member \u3068\u540C\u3058.\n    assert(Modulo(1, 3) != Modulo(1,\
    \ 5));\n    assert(Modulo(4, 3) == Modulo(1, 3));\n    assert(Modulo(1, 3) ==\
    \ 7 && 7 == Modulo(1, 3) && Modulo(1, 3) != 8 && 8 != Modulo(1, 3));\n    assert(Modulo(1,\
    \ 3) == -2);\n    // x - a \u304C\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3059\
    \u308B x \u3067\u3082\u5224\u5B9A\u3067\u304D\u308B.\n    assert(Modulo(safe_mod(LLONG_MIN,\
    \ 7LL), 7).is_member(LLONG_MIN));\n    assert(Modulo(safe_mod(LLONG_MAX, 7LL),\
    \ 7).is_member(LLONG_MAX));\n\n    // \u6CD5\u306E\u7570\u306A\u308B\u6F14\u7B97\
    \u306F\u4F8B\u5916\n    bool thrown = false;\n    try { Modulo(1, 3) + Modulo(1,\
    \ 5); } catch (const DifferentModulus&) { thrown = true; }\n    assert(thrown);\n\
    \n    // \u53EF\u9006\u3067\u306A\u3044\u5143\u306E\u9006\u5143\u306F\u4F8B\u5916\
    \n    thrown = false;\n    try { Modulo(6, 9).inverse(); } catch (const NotInvertible&)\
    \ { thrown = true; }\n    assert(thrown);\n    assert(!Modulo(6, 9).invertible()\
    \ && Modulo(0, 1).invertible());\n\n    // \u9000\u5316: int \u306B\u53CE\u307E\
    \u3089\u306A\u3044\u6CD5\n    ll big = 4294967311LL; // 2^32 \u3088\u308A\u5927\
    \u304D\u3044\u7D20\u6570\n    Modulo D(12345678901234LL, 6 * big);\n    D.degenerate(2\
    \ * big);\n    assert(D.n == 2 * big && D.a == 12345678901234LL % (2 * big));\n\
    }\n\nvoid verify_garner() {\n    mt19937_64 rng(1000000007);\n    const ll R =\
    \ 1000000007;\n\n    // \u5C0F\u3055\u3044\u6CD5\u3067\u306E\u5168\u63A2\u7D22\
    \u3068\u306E\u6BD4\u8F03 (\u4E92\u3044\u306B\u7D20\u3067\u306A\u3044\u6CD5\u3082\
    \u542B\u3080)\n    for (int trial = 0; trial < 3000; ++trial) {\n        int k\
    \ = rng() % 3 + 1;\n        vector<Modulo> X;\n        for (int i = 0; i < k;\
    \ ++i) {\n            ll m = rng() % 12 + 1;\n            X.emplace_back(rng()\
    \ % m, m);\n        }\n\n        ll L = 1;\n        for (auto &x: X) L = lcm(L,\
    \ x.n);\n\n        optional<ll> brute = nullopt, brute_positive = nullopt;\n \
    \       for (ll x = 0; x <= L; ++x) {\n            if (ranges::all_of(X, [&](const\
    \ Modulo &M) { return M.is_member(x); })) {\n                if (!brute) brute\
    \ = x;\n                if (x > 0 && !brute_positive) brute_positive = x;\n  \
    \          }\n        }\n\n        assert(First_Garner(X, R) == brute);\n    \
    \    assert(First_Garner(X, R, true) == brute_positive);\n    }\n\n    // \u6CD5\
    \u304C 2^31 \u3092\u8D85\u3048, \u7A4D\u304C 64 bit \u6F14\u7B97\u3067\u306F\u30AA\
    \u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3059\u308B\u5834\u5408\n    const ll P =\
    \ 4294967311LL, Q = 1000000007LL, S = (1LL << 61) - 1;\n    for (int trial = 0;\
    \ trial < 100; ++trial) {\n        ll x = rng() % (2 * P * Q);\n        vector<Modulo>\
    \ X = {Modulo(x, 2 * P), Modulo(x, 2 * Q)};\n        assert(First_Garner(X, S)\
    \ == x % S);\n        assert(First_Garner(X, 7) == x % 7);\n    }\n\n    // \u7A7A\
    \u306E\u9023\u7ACB\u5408\u540C\u5F0F\n    assert(First_Garner({}, 7) == 0 && First_Garner({},\
    \ 7, true) == 1);\n    assert(First_Garner({}, 1) == 0 && First_Garner({}, 1,\
    \ true) == 0);\n}\n\nvoid verify_discrete_log() {\n    for (ll M = 1; M <= 60;\
    \ ++M) {\n        for (ll x = 0; x < M; ++x) {\n            for (ll y = 0; y <\
    \ M; ++y) {\n                optional<ll> expected;\n                Modulo Z(1,\
    \ M);\n                for (ll k = 0; k <= 2 * M; ++k) {\n                   \
    \ if (Z == Modulo(y, M)) { expected = k; break; }\n                    Z *= Modulo(x,\
    \ M);\n                }\n\n                assert(Discrete_Log(Modulo(x, M),\
    \ Modulo(y, M)) == expected);\n            }\n        }\n    }\n}\n\nvoid verify_discrete_log_modulus()\
    \ {\n    bool thrown = false;\n    try { Discrete_Log(Modulo(1, 3), Modulo(1,\
    \ 5)); } catch (const DifferentModulus&) { thrown = true; }\n    assert(thrown);\n\
    }\n\nvoid verify_sqrt() {\n    for (ll p: {2, 3, 5, 7, 13, 17, 41, 97, 113, 257,\
    \ 1009}) {\n        for (ll a = 0; a < p; ++a) {\n            bool exists = false;\n\
    \            for (ll x = 0; x < p; ++x) { exists |= (x * x % p == a); }\n\n  \
    \          auto X = Sqrt(Modulo(a, p));\n            assert(X.has_value() == exists);\n\
    \            if (X) { assert(*X * *X == Modulo(a, p)); }\n\n            assert(Legendre(Modulo(a,\
    \ p)) == (a == 0 ? 0 : exists ? 1 : -1));\n        }\n    }\n\n    // \u5927\u304D\
    \u3044\u7D20\u6570 (p - 1 \u304C 2 \u3067\u591A\u304F\u5272\u308C\u308B)\n   \
    \ const ll p = 998244353;\n    for (ll a = 1; a <= 1000; ++a) {\n        auto\
    \ X = Sqrt(Modulo(a * a, p));\n        assert(X && (*X * *X) == Modulo(a * a,\
    \ p));\n    }\n}\n\nvoid verify_order() {\n    for (ll M = 1; M <= 100; ++M) {\n\
    \        for (ll x = 0; x < M; ++x) {\n            optional<ll> expected;\n  \
    \          Modulo Z(x, M);\n            for (ll k = 1; k <= M; ++k) {\n      \
    \          if (Z.is_member(1)) { expected = k; break; }\n                Z *=\
    \ Modulo(x, M);\n            }\n\n            assert(Order(Modulo(x, M)) == expected);\n\
    \        }\n    }\n\n    // \u5927\u304D\u3044\u7D20\u6570\u3092\u6CD5\u3068\u3059\
    \u308B\u3068\u304D, \u547D\u984C 2 \u306E\u6761\u4EF6\u3092\u6E80\u305F\u3059\u3053\
    \u3068\u3092\u78BA\u304B\u3081\u308B.\n    const ll p = 1000000000039LL;\n   \
    \ for (ll x = 1; x <= 20; ++x) {\n        const Modulo X(x, p);\n        const\
    \ ll K = *Order(X);\n        assert(pow(X, K).is_member(1));\n        for (const\
    \ auto &[q, e]: prime::prime_factorization(K)) { assert(!pow(X, K / q).is_member(1));\
    \ }\n    }\n}\n\nint main() {\n    verify_string();\n    verify_arithmetic();\n\
    \    verify_garner();\n    verify_discrete_log();\n    verify_discrete_log_modulus();\n\
    \    verify_sqrt();\n    verify_order();\n    cout << \"Hello World\" << endl;\n\
    }\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Modulo/Modulo.hpp\"\
    \n#include \"../../Modulo/Garner.hpp\"\n#include \"../../Modulo/Discrete_Log.hpp\"\
    \n#include \"../../Modulo/Sqrt.hpp\"\n#include \"../../Modulo/Order.hpp\"\n\n\
    using namespace modulo;\n\nll mod128(__int128 x, ll n) {\n    __int128 r = x %\
    \ n;\n    if (r < 0) r += n;\n    return static_cast<ll>(r);\n}\n\nvoid verify_string()\
    \ {\n    mt19937_64 rng(20261231);\n    for (ll n: vector<ll>{1, 2, 7, 10, 1000000007,\
    \ (1LL << 62) + 135, LLONG_MAX}) {\n        for (ll x: vector<ll>{0, 1, -1, 9,\
    \ 10, -10, LLONG_MAX, LLONG_MIN}) { assert(Modulo(to_string(x), n) == Modulo(x,\
    \ n)); }\n        for (int trial = 0; trial < 1000; ++trial) {\n            const\
    \ ll x = rng();\n            assert(Modulo(to_string(x), n) == Modulo(x, n));\n\
    \n            // long long \u306B\u53CE\u307E\u3089\u306A\u3044\u6574\u6570: \u6587\
    \u5B57\u5217 S, T \u3092\u9023\u7D50\u3059\u308B\u3068 S * 10^|T| + T \u306B\u306A\
    \u308B.\n            const string S = to_string(rng()) + to_string(rng()), T =\
    \ to_string(rng());\n            const Modulo expected = Modulo(S, n) * pow(Modulo(10,\
    \ n), T.size()) + Modulo(T, n);\n            assert(Modulo(S + T, n) == expected);\n\
    \            assert(Modulo(\"+\" + S + T, n) == expected);\n            assert(Modulo(\"\
    -\" + S + T, n) == -expected);\n        }\n    }\n\n    // 10^18 + 9 \u3092\u6CD5\
    \u3068\u3059\u308B 10^30 \u306E\u5024 (__int128 \u3067\u306E\u76F4\u63A5\u8A08\
    \u7B97\u3068\u6BD4\u8F03)\n    const ll n = 1000000000000000009LL;\n    __int128\
    \ power = 1;\n    for (int i = 0; i < 30; ++i) { power *= 10; }\n    assert(Modulo(\"\
    1\" + string(30, '0'), n).a == mod128(power, n));\n    assert(Modulo(\"000123\"\
    , 1000) == Modulo(123, 1000));\n}\n\nvoid verify_arithmetic() {\n    mt19937_64\
    \ rng(998244353);\n\n    // \u5C0F\u3055\u3044\u6CD5\u304B\u3089 2^62 \u3092\u8D85\
    \u3048\u308B\u6CD5\u307E\u3067, \u56DB\u5247\u6F14\u7B97\u3092 __int128 \u3067\
    \u306E\u76F4\u63A5\u8A08\u7B97\u3068\u7A81\u304D\u5408\u308F\u305B\u308B.\n  \
    \  vector<ll> moduli = {1, 2, 3, 7, 1000000007, 998244353LL * 1000000007LL, (1LL\
    \ << 62) + 135, LLONG_MAX};\n    for (ll n: moduli) {\n        for (int trial\
    \ = 0; trial < 1000; ++trial) {\n            ll x = rng(), y = rng();\n      \
    \      Modulo X(x, n), Y(y, n);\n\n            assert(0 <= X.a && X.a < n && X.a\
    \ == mod128(x, n));\n            assert((X + Y).a == mod128(static_cast<__int128>(x)\
    \ + y, n));\n            assert((X - Y).a == mod128(static_cast<__int128>(x) -\
    \ y, n));\n            assert((-X).a == mod128(-static_cast<__int128>(x), n));\n\
    \            assert((X * Y).a == mod128(static_cast<__int128>(X.a) * Y.a, n));\n\
    \            assert((X + y) == (X + Y) && (x + Y) == (X + Y));\n            assert((X\
    \ * y) == (X * Y) && (x * Y) == (X * Y));\n\n            if (Y.invertible()) {\n\
    \                Modulo Z = X / Y;\n                assert(Z * Y == X);\n    \
    \            assert((Y * Y.inverse()).is_member(1));\n                assert(pow(Y,\
    \ -3) * pow(Y, 3) == Modulo(1, n));\n            }\n        }\n    }\n\n    //\
    \ \u6BD4\u8F03: \u6CD5\u3082\u6BD4\u8F03\u3059\u308B. \u6574\u6570\u3068\u306E\
    \u6BD4\u8F03\u306F is_member \u3068\u540C\u3058.\n    assert(Modulo(1, 3) != Modulo(1,\
    \ 5));\n    assert(Modulo(4, 3) == Modulo(1, 3));\n    assert(Modulo(1, 3) ==\
    \ 7 && 7 == Modulo(1, 3) && Modulo(1, 3) != 8 && 8 != Modulo(1, 3));\n    assert(Modulo(1,\
    \ 3) == -2);\n    // x - a \u304C\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3059\
    \u308B x \u3067\u3082\u5224\u5B9A\u3067\u304D\u308B.\n    assert(Modulo(safe_mod(LLONG_MIN,\
    \ 7LL), 7).is_member(LLONG_MIN));\n    assert(Modulo(safe_mod(LLONG_MAX, 7LL),\
    \ 7).is_member(LLONG_MAX));\n\n    // \u6CD5\u306E\u7570\u306A\u308B\u6F14\u7B97\
    \u306F\u4F8B\u5916\n    bool thrown = false;\n    try { Modulo(1, 3) + Modulo(1,\
    \ 5); } catch (const DifferentModulus&) { thrown = true; }\n    assert(thrown);\n\
    \n    // \u53EF\u9006\u3067\u306A\u3044\u5143\u306E\u9006\u5143\u306F\u4F8B\u5916\
    \n    thrown = false;\n    try { Modulo(6, 9).inverse(); } catch (const NotInvertible&)\
    \ { thrown = true; }\n    assert(thrown);\n    assert(!Modulo(6, 9).invertible()\
    \ && Modulo(0, 1).invertible());\n\n    // \u9000\u5316: int \u306B\u53CE\u307E\
    \u3089\u306A\u3044\u6CD5\n    ll big = 4294967311LL; // 2^32 \u3088\u308A\u5927\
    \u304D\u3044\u7D20\u6570\n    Modulo D(12345678901234LL, 6 * big);\n    D.degenerate(2\
    \ * big);\n    assert(D.n == 2 * big && D.a == 12345678901234LL % (2 * big));\n\
    }\n\nvoid verify_garner() {\n    mt19937_64 rng(1000000007);\n    const ll R =\
    \ 1000000007;\n\n    // \u5C0F\u3055\u3044\u6CD5\u3067\u306E\u5168\u63A2\u7D22\
    \u3068\u306E\u6BD4\u8F03 (\u4E92\u3044\u306B\u7D20\u3067\u306A\u3044\u6CD5\u3082\
    \u542B\u3080)\n    for (int trial = 0; trial < 3000; ++trial) {\n        int k\
    \ = rng() % 3 + 1;\n        vector<Modulo> X;\n        for (int i = 0; i < k;\
    \ ++i) {\n            ll m = rng() % 12 + 1;\n            X.emplace_back(rng()\
    \ % m, m);\n        }\n\n        ll L = 1;\n        for (auto &x: X) L = lcm(L,\
    \ x.n);\n\n        optional<ll> brute = nullopt, brute_positive = nullopt;\n \
    \       for (ll x = 0; x <= L; ++x) {\n            if (ranges::all_of(X, [&](const\
    \ Modulo &M) { return M.is_member(x); })) {\n                if (!brute) brute\
    \ = x;\n                if (x > 0 && !brute_positive) brute_positive = x;\n  \
    \          }\n        }\n\n        assert(First_Garner(X, R) == brute);\n    \
    \    assert(First_Garner(X, R, true) == brute_positive);\n    }\n\n    // \u6CD5\
    \u304C 2^31 \u3092\u8D85\u3048, \u7A4D\u304C 64 bit \u6F14\u7B97\u3067\u306F\u30AA\
    \u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3059\u308B\u5834\u5408\n    const ll P =\
    \ 4294967311LL, Q = 1000000007LL, S = (1LL << 61) - 1;\n    for (int trial = 0;\
    \ trial < 100; ++trial) {\n        ll x = rng() % (2 * P * Q);\n        vector<Modulo>\
    \ X = {Modulo(x, 2 * P), Modulo(x, 2 * Q)};\n        assert(First_Garner(X, S)\
    \ == x % S);\n        assert(First_Garner(X, 7) == x % 7);\n    }\n\n    // \u7A7A\
    \u306E\u9023\u7ACB\u5408\u540C\u5F0F\n    assert(First_Garner({}, 7) == 0 && First_Garner({},\
    \ 7, true) == 1);\n    assert(First_Garner({}, 1) == 0 && First_Garner({}, 1,\
    \ true) == 0);\n}\n\nvoid verify_discrete_log() {\n    for (ll M = 1; M <= 60;\
    \ ++M) {\n        for (ll x = 0; x < M; ++x) {\n            for (ll y = 0; y <\
    \ M; ++y) {\n                optional<ll> expected;\n                Modulo Z(1,\
    \ M);\n                for (ll k = 0; k <= 2 * M; ++k) {\n                   \
    \ if (Z == Modulo(y, M)) { expected = k; break; }\n                    Z *= Modulo(x,\
    \ M);\n                }\n\n                assert(Discrete_Log(Modulo(x, M),\
    \ Modulo(y, M)) == expected);\n            }\n        }\n    }\n}\n\nvoid verify_discrete_log_modulus()\
    \ {\n    bool thrown = false;\n    try { Discrete_Log(Modulo(1, 3), Modulo(1,\
    \ 5)); } catch (const DifferentModulus&) { thrown = true; }\n    assert(thrown);\n\
    }\n\nvoid verify_sqrt() {\n    for (ll p: {2, 3, 5, 7, 13, 17, 41, 97, 113, 257,\
    \ 1009}) {\n        for (ll a = 0; a < p; ++a) {\n            bool exists = false;\n\
    \            for (ll x = 0; x < p; ++x) { exists |= (x * x % p == a); }\n\n  \
    \          auto X = Sqrt(Modulo(a, p));\n            assert(X.has_value() == exists);\n\
    \            if (X) { assert(*X * *X == Modulo(a, p)); }\n\n            assert(Legendre(Modulo(a,\
    \ p)) == (a == 0 ? 0 : exists ? 1 : -1));\n        }\n    }\n\n    // \u5927\u304D\
    \u3044\u7D20\u6570 (p - 1 \u304C 2 \u3067\u591A\u304F\u5272\u308C\u308B)\n   \
    \ const ll p = 998244353;\n    for (ll a = 1; a <= 1000; ++a) {\n        auto\
    \ X = Sqrt(Modulo(a * a, p));\n        assert(X && (*X * *X) == Modulo(a * a,\
    \ p));\n    }\n}\n\nvoid verify_order() {\n    for (ll M = 1; M <= 100; ++M) {\n\
    \        for (ll x = 0; x < M; ++x) {\n            optional<ll> expected;\n  \
    \          Modulo Z(x, M);\n            for (ll k = 1; k <= M; ++k) {\n      \
    \          if (Z.is_member(1)) { expected = k; break; }\n                Z *=\
    \ Modulo(x, M);\n            }\n\n            assert(Order(Modulo(x, M)) == expected);\n\
    \        }\n    }\n\n    // \u5927\u304D\u3044\u7D20\u6570\u3092\u6CD5\u3068\u3059\
    \u308B\u3068\u304D, \u547D\u984C 2 \u306E\u6761\u4EF6\u3092\u6E80\u305F\u3059\u3053\
    \u3068\u3092\u78BA\u304B\u3081\u308B.\n    const ll p = 1000000000039LL;\n   \
    \ for (ll x = 1; x <= 20; ++x) {\n        const Modulo X(x, p);\n        const\
    \ ll K = *Order(X);\n        assert(pow(X, K).is_member(1));\n        for (const\
    \ auto &[q, e]: prime::prime_factorization(K)) { assert(!pow(X, K / q).is_member(1));\
    \ }\n    }\n}\n\nint main() {\n    verify_string();\n    verify_arithmetic();\n\
    \    verify_garner();\n    verify_discrete_log();\n    verify_discrete_log_modulus();\n\
    \    verify_sqrt();\n    verify_order();\n    cout << \"Hello World\" << endl;\n\
    }\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Modulo/Modulo.hpp
  - Math/Extended_Euclid.hpp
  - Modulo/Garner.hpp
  - Integer/Prime.hpp
  - Modulo/Discrete_Log.hpp
  - Modulo/Sqrt.hpp
  - Modulo/Order.hpp
  - Integer/Euler_Totient.hpp
  isVerificationFile: true
  path: verify/original/Modulo.test.cpp
  requiredBy: []
  timestamp: '2027-01-01 23:42:13+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Modulo.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Modulo.test.cpp
- /verify/verify/original/Modulo.test.cpp.html
title: verify/original/Modulo.test.cpp
---
