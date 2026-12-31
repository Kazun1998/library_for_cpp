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
    path: Math/Equation.hpp
    title: "\u9023\u7ACB 1 \u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Equation.test.cpp
    title: verify/original/Equation.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yukicoder/1358.test.cpp
    title: verify/yukicoder/1358.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "a x + b y = c \u306E\u89E3\u306E 1 \u3064 (x0, y0) \u3068, a'\
      \ = a / g, b' = b / g \u3092\u6C42\u3081\u308B. \u4E00\u822C\u89E3\u306F x =\
      \ x0 + b' k, y = y0 - a' k (k \u306F\u6574\u6570)."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Bezout.hpp
  bundledCode: "#line 2 \"Math/Bezout.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Bezout.hpp\n\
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
    \ (b_negative) { u = -u; }\n\n    return make_tuple(s, u, a);\n}\n#line 7 \"Math/Bezout.hpp\"\
    \n\nnamespace bezout {\n    namespace detail {\n        /// @brief a x + b y =\
    \ c \u306E\u89E3\u306E 1 \u3064 (x0, y0) \u3068, a' = a / g, b' = b / g \u3092\
    \u6C42\u3081\u308B. \u4E00\u822C\u89E3\u306F x = x0 + b' k, y = y0 - a' k (k \u306F\
    \u6574\u6570).\n        /// @note c' p, c' q \u304C T \u306B\u53CE\u307E\u308B\
    \u3068\u304D\u306F (x0, y0) = (c' p, c' q). \u53CE\u307E\u3089\u306A\u3044\u3068\
    \u304D\u306F x0 \u3092 [0, |b'|) \u306B\u6B63\u898F\u5316\u3057\u3066\u8A08\u7B97\
    \u3059\u308B (\u4E2D\u9593\u8A08\u7B97\u306F __int128). (a, b) != (0, 0) \u3068\
    \u3059\u308B.\n        /// @param hint (p, q) \u306F a p + b q = gcd(a, b) \u3092\
    \u6E80\u305F\u3059.\n        /// @return {x0, y0, a', b'}. \u89E3\u304C\u5B58\u5728\
    \u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n        template<integral\
    \ T>\n        optional<tuple<T, T, T, T>> particular(const T a, const T b, const\
    \ T c, const pair<T, T> &hint) {\n            const auto [p, q] = hint;\n    \
    \        // \u901A\u5E38\u306F T \u306E\u307E\u307E\u8A08\u7B97\u3057, \u30AA\u30FC\
    \u30D0\u30FC\u30D5\u30ED\u30FC\u3059\u308B\u3068\u304D\u3060\u3051 __int128 \u3092\
    \u4F7F\u3046.\n            T g, ap, bq;\n            if (__builtin_mul_overflow(a,\
    \ p, &ap) || __builtin_mul_overflow(b, q, &bq) || __builtin_add_overflow(ap, bq,\
    \ &g)) {\n                g = static_cast<T>(static_cast<__int128>(a) * p + static_cast<__int128>(b)\
    \ * q);\n            }\n\n            if (safe_mod(c, g) != 0) { return nullopt;\
    \ }\n\n            const T a1 = a / g, b1 = b / g, c1 = c / g;\n\n           \
    \ T x0, y0;\n            if (b1 == 0) {\n                // a1 = \xB11 \u306A\u306E\
    \u3067, x = c1 / a1 = c1 * a1 \u3067\u56FA\u5B9A.\n                x0 = c1 * a1;\
    \ y0 = 0;\n            } else if (a1 == 0) {\n                // b1 = \xB11 \u306A\
    \u306E\u3067, y = c1 / b1 = c1 * b1 \u3067\u56FA\u5B9A.\n                x0 =\
    \ 0; y0 = c1 * b1;\n            } else if (T cp, cq; !__builtin_mul_overflow(c1,\
    \ p, &cp) && !__builtin_mul_overflow(c1, q, &cq)) {\n                // \u6EA2\
    \u308C\u306A\u3044\u3068\u304D\u306F, \u305D\u306E\u307E\u307E x0 = c1 p, y0 =\
    \ c1 q \u3068\u3059\u308B.\n                x0 = cp; y0 = cq;\n            } else\
    \ {\n                // \u6EA2\u308C\u308B\u3068\u304D\u306F, x0 \u3092 [0, |b1|)\
    \ \u306B\u6B63\u898F\u5316\u3057\u3066, y0 = (c1 - a1 x0) / b1 \u3068\u3059\u308B\
    .\n                const T m = b1 > 0 ? b1 : -b1;\n\n                __int128\
    \ r = (static_cast<__int128>(c1) * p) % m;\n                if (r < 0) { r +=\
    \ m; }\n                x0 = static_cast<T>(r);\n                y0 = static_cast<T>((static_cast<__int128>(c1)\
    \ - static_cast<__int128>(a1) * x0) / b1);\n            }\n\n            return\
    \ make_tuple(x0, y0, a1, b1);\n        }\n\n        /// @brief lo <= s + d k <=\
    \ hi \u3092\u6E80\u305F\u3059\u6574\u6570 k \u306E\u7BC4\u56F2\u3092 [kl, kr]\
    \ \u306B\u5236\u9650\u3059\u308B. lo, hi \u304C nullopt \u306E\u3068\u304D\u306F\
    , \u305D\u306E\u5074\u306E\u5236\u9650\u306F\u306A\u3044. kl, kr \u304C nullopt\
    \ \u306E\u3068\u304D\u306F, \u305D\u306E\u5074\u304C\u975E\u6709\u754C\u3067\u3042\
    \u308B\u3053\u3068\u3092\u8868\u3059.\n        /// @return d = 0 \u306E\u3068\u304D\
    , \u6761\u4EF6 lo <= s <= hi \u304C\u6210\u308A\u7ACB\u3064\u304B. d != 0 \u306E\
    \u3068\u304D, \u5E38\u306B true.\n        template<integral T>\n        bool restrict_range(optional<T>\
    \ &kl, optional<T> &kr, const optional<T> lo, const optional<T> hi, const T s,\
    \ const T d) {\n            if (d == 0) { return (!lo || *lo <= s) && (!hi ||\
    \ s <= *hi); }\n\n            optional<T> l, r;\n            if (d > 0) {\n  \
    \              if (lo) { l = div_ceil<T, T>(*lo - s, d); }\n                if\
    \ (hi) { r = div_floor<T, T>(*hi - s, d); }\n            } else {\n          \
    \      if (hi) { l = div_ceil<T, T>(s - *hi, -d); }\n                if (lo) {\
    \ r = div_floor<T, T>(s - *lo, -d); }\n            }\n\n            if (l && (!kl\
    \ || *kl < *l)) { kl = l; }\n            if (r && (!kr || *r < *kr)) { kr = r;\
    \ }\n            return true;\n        }\n    }\n\n    /// @brief 1\u6B21\u4E0D\
    \u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3 (x, y) \u3092 1 \u7D44\u898B\
    \u3064\u3051\u308B.\n    /// @param hint (p, q) \u306F a p + b q = gcd(a, b) \u3092\
    \u6E80\u305F\u3059.\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\u5728\u3057\
    \u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral T>\n    optional<pair<T,\
    \ T>> Find_Particular_Solution(const T a, const T b, const T c, const pair<T,\
    \ T> &hint) {\n        if (a == 0 && b == 0) {\n            if (c == 0) { return\
    \ pair<T, T>(0, 0); }\n            return nullopt;\n        }\n\n        auto\
    \ res = detail::particular<T>(a, b, c, hint);\n        if (!res) { return nullopt;\
    \ }\n\n        auto [x0, y0, a1, b1] = res.value();\n        return pair<T, T>(x0,\
    \ y0);\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b\
    \ y = c \u306E\u89E3 (x, y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B.\n    ///\
    \ @return \u89E3 (x, y). \u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\
    \u306F std::nullopt.\n    template<integral T>\n    optional<pair<T, T>> Find_Particular_Solution(const\
    \ T a, const T b, const T c) {\n        auto [p, q, g] = Extended_Euclid<T>(a,\
    \ b);\n        return Find_Particular_Solution<T>(a, b, c, {p, q});\n    }\n\n\
    \    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3\
    \ (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\u6E80\u305F\u3059\u3082\u306E\
    \u306E\u30D1\u30E9\u30E1\u30FC\u30BF\u3092\u6C42\u3081\u308B.\n    /// @param\
    \ hint (p, q) \u306F a p + b q = gcd(a, b) \u3092\u6E80\u305F\u3059.\n    ///\
    \ @return {x0, dx, y0, dy, kl, kr}. \u89E3\u306F x = x0 + k * dx, y = y0 + k *\
    \ dy (kl <= k <= kr) \u3068\u8868\u3055\u308C\u308B. \u89E3\u304C\u5B58\u5728\u3057\
    \u306A\u3044\u5834\u5408\u306F std::nullopt.\n    /// @note (a, b) = (0, 0) \u306E\
    \u3068\u304D, c != 0 \u306A\u3089\u3070 std::nullopt. c = 0 \u306A\u3089\u3070\
    \u89E3\u306F 1 \u30D1\u30E9\u30E1\u30FC\u30BF\u3067\u8868\u305B\u306A\u3044\u306E\
    \u3067, std::invalid_argument \u3092\u9001\u51FA\u3059\u308B.\n    template<integral\
    \ T>\n    optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const\
    \ T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint)\
    \ {\n        if (a == 0 && b == 0) {\n            if (c != 0) { return nullopt;\
    \ }\n            throw invalid_argument(\"bezout::Solve: a = b = 0 and c = 0\"\
    );\n        }\n\n        auto res = detail::particular<T>(a, b, c, hint);\n  \
    \      if (!res) { return nullopt; }\n\n        auto [x0, y0, a1, b1] = res.value();\n\
    \n        optional<T> kl, kr;\n        if (!detail::restrict_range<T>(kl, kr,\
    \ lx, rx, x0, b1)) { return nullopt; }\n        if (!detail::restrict_range<T>(kl,\
    \ kr, ly, ry, y0, -a1)) { return nullopt; }\n\n        // (a, b) != (0, 0) \u3088\
    \u308A, kl, kr \u306F\u3068\u3082\u306B\u6709\u9650\u3067\u3042\u308B.\n     \
    \   if (*kl > *kr) { return nullopt; }\n\n        return make_tuple(x0, b1, y0,\
    \ -a1, *kl, *kr);\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F\
    \ a x + b y = c \u306E\u89E3 (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\
    \u6E80\u305F\u3059\u3082\u306E\u306E\u30D1\u30E9\u30E1\u30FC\u30BF\u3092\u6C42\
    \u3081\u308B.\n    /// @return {x0, dx, y0, dy, kl, kr}. \u89E3\u306F x = x0 +\
    \ k * dx, y = y0 + k * dy (kl <= k <= kr) \u3068\u8868\u3055\u308C\u308B. \u89E3\
    \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral\
    \ T>\n    optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const\
    \ T c, const T lx, const T rx, const T ly, const T ry) {\n        auto [p, q,\
    \ g] = Extended_Euclid<T>(a, b);\n        return Solve<T>(a, b, c, lx, rx, ly,\
    \ ry, make_pair(p, q));\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\
    \u5F0F a x + b y = c \u306E\u89E3 (x, y) \u3067, lx <= x <= rx, ly <= y <= ry\
    \ \u3092\u6E80\u305F\u3059\u3082\u306E\u306E\u500B\u6570\u3092\u6C42\u3081\u308B\
    .\n    /// @param hint (p, q) \u306F a p + b q = gcd(a, b) \u3092\u6E80\u305F\u3059\
    .\n    /// @return \u89E3\u306E\u500B\u6570.\n    template<integral T>\n    T\
    \ Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const\
    \ T ly, const T ry, const pair<T, T> &hint) {\n        if (a == 0 && b == 0) {\n\
    \            if (c != 0 || lx > rx || ly > ry) { return 0; }\n            return\
    \ (rx - lx + 1) * (ry - ly + 1);\n        }\n\n        auto res = Solve<T>(a,\
    \ b, c, lx, rx, ly, ry, hint);\n        if (!res) { return 0; }\n        auto\
    \ [x0, dx, y0, dy, kl, kr] = res.value();\n        return kr - kl + 1;\n    }\n\
    \n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3\
    \ (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\u6E80\u305F\u3059\u3082\u306E\
    \u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    /// @return \u89E3\u306E\u500B\
    \u6570.\n    template<integral T>\n    T Count_Solutions(const T a, const T b,\
    \ const T c, const T lx, const T rx, const T ly, const T ry) {\n        auto [p,\
    \ q, g] = Extended_Euclid<T>(a, b);\n        return Count_Solutions<T>(a, b, c,\
    \ lx, rx, ly, ry, {p, q});\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\
    \u5F0F a x + b y = c \u306E\u975E\u8CA0\u6574\u6570\u89E3 (x, y) \u3092 1 \u7D44\
    \u898B\u3064\u3051\u308B.\n    /// @param hint (p, q) \u306F a p + b q = gcd(a,\
    \ b) \u3092\u6E80\u305F\u3059.\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\
    \u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral\
    \ T>\n    optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b,\
    \ const T c, const pair<T, T> &hint) {\n        if (a == 0 && b == 0) {\n    \
    \        if (c == 0) { return pair<T, T>(0, 0); }\n            return nullopt;\n\
    \        }\n\n        auto res = detail::particular<T>(a, b, c, hint);\n     \
    \   if (!res) { return nullopt; }\n\n        auto [x0, y0, a1, b1] = res.value();\n\
    \n        // \u4E0A\u9650\u306F\u8A2D\u5B9A\u305B\u305A, \u4E0B\u9650 0 \u306E\
    \u307F\u3092\u8AB2\u3059 (\u6700\u5927\u5024\u3092\u5883\u754C\u306B\u4F7F\u3046\
    \u3068\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3059\u308B).\n        const\
    \ optional<T> lower = T(0), upper = nullopt;\n        optional<T> kl, kr;\n  \
    \      if (!detail::restrict_range<T>(kl, kr, lower, upper, x0, b1)) { return\
    \ nullopt; }\n        if (!detail::restrict_range<T>(kl, kr, lower, upper, y0,\
    \ -a1)) { return nullopt; }\n\n        if (kl && kr && *kl > *kr) { return nullopt;\
    \ }\n\n        // kl \u304C\u5B58\u5728\u3059\u308C\u3070\u6700\u5C0F\u306E k,\
    \ \u306A\u3051\u308C\u3070\u6700\u5927\u306E k \u3092\u53D6\u308B.\n        const\
    \ T k = kl ? *kl : *kr;\n        return pair<T, T>(x0 + k * b1, y0 - k * a1);\n\
    \    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\
    \u975E\u8CA0\u6574\u6570\u89E3 (x, y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B\
    .\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306F std::nullopt.\n    template<integral T>\n    optional<pair<T, T>>\
    \ Find_Non_Negative_Solution(const T a, const T b, const T c) {\n        auto\
    \ [p, q, g] = Extended_Euclid<T>(a, b);\n        return Find_Non_Negative_Solution<T>(a,\
    \ b, c, {p, q});\n    }\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Bezout.hpp\n\
    \n#include\"../template/template.hpp\"\n#include\"Extended_Euclid.hpp\"\n\nnamespace\
    \ bezout {\n    namespace detail {\n        /// @brief a x + b y = c \u306E\u89E3\
    \u306E 1 \u3064 (x0, y0) \u3068, a' = a / g, b' = b / g \u3092\u6C42\u3081\u308B\
    . \u4E00\u822C\u89E3\u306F x = x0 + b' k, y = y0 - a' k (k \u306F\u6574\u6570\
    ).\n        /// @note c' p, c' q \u304C T \u306B\u53CE\u307E\u308B\u3068\u304D\
    \u306F (x0, y0) = (c' p, c' q). \u53CE\u307E\u3089\u306A\u3044\u3068\u304D\u306F\
    \ x0 \u3092 [0, |b'|) \u306B\u6B63\u898F\u5316\u3057\u3066\u8A08\u7B97\u3059\u308B\
    \ (\u4E2D\u9593\u8A08\u7B97\u306F __int128). (a, b) != (0, 0) \u3068\u3059\u308B\
    .\n        /// @param hint (p, q) \u306F a p + b q = gcd(a, b) \u3092\u6E80\u305F\
    \u3059.\n        /// @return {x0, y0, a', b'}. \u89E3\u304C\u5B58\u5728\u3057\u306A\
    \u3044\u5834\u5408\u306F std::nullopt.\n        template<integral T>\n       \
    \ optional<tuple<T, T, T, T>> particular(const T a, const T b, const T c, const\
    \ pair<T, T> &hint) {\n            const auto [p, q] = hint;\n            // \u901A\
    \u5E38\u306F T \u306E\u307E\u307E\u8A08\u7B97\u3057, \u30AA\u30FC\u30D0\u30FC\u30D5\
    \u30ED\u30FC\u3059\u308B\u3068\u304D\u3060\u3051 __int128 \u3092\u4F7F\u3046.\n\
    \            T g, ap, bq;\n            if (__builtin_mul_overflow(a, p, &ap) ||\
    \ __builtin_mul_overflow(b, q, &bq) || __builtin_add_overflow(ap, bq, &g)) {\n\
    \                g = static_cast<T>(static_cast<__int128>(a) * p + static_cast<__int128>(b)\
    \ * q);\n            }\n\n            if (safe_mod(c, g) != 0) { return nullopt;\
    \ }\n\n            const T a1 = a / g, b1 = b / g, c1 = c / g;\n\n           \
    \ T x0, y0;\n            if (b1 == 0) {\n                // a1 = \xB11 \u306A\u306E\
    \u3067, x = c1 / a1 = c1 * a1 \u3067\u56FA\u5B9A.\n                x0 = c1 * a1;\
    \ y0 = 0;\n            } else if (a1 == 0) {\n                // b1 = \xB11 \u306A\
    \u306E\u3067, y = c1 / b1 = c1 * b1 \u3067\u56FA\u5B9A.\n                x0 =\
    \ 0; y0 = c1 * b1;\n            } else if (T cp, cq; !__builtin_mul_overflow(c1,\
    \ p, &cp) && !__builtin_mul_overflow(c1, q, &cq)) {\n                // \u6EA2\
    \u308C\u306A\u3044\u3068\u304D\u306F, \u305D\u306E\u307E\u307E x0 = c1 p, y0 =\
    \ c1 q \u3068\u3059\u308B.\n                x0 = cp; y0 = cq;\n            } else\
    \ {\n                // \u6EA2\u308C\u308B\u3068\u304D\u306F, x0 \u3092 [0, |b1|)\
    \ \u306B\u6B63\u898F\u5316\u3057\u3066, y0 = (c1 - a1 x0) / b1 \u3068\u3059\u308B\
    .\n                const T m = b1 > 0 ? b1 : -b1;\n\n                __int128\
    \ r = (static_cast<__int128>(c1) * p) % m;\n                if (r < 0) { r +=\
    \ m; }\n                x0 = static_cast<T>(r);\n                y0 = static_cast<T>((static_cast<__int128>(c1)\
    \ - static_cast<__int128>(a1) * x0) / b1);\n            }\n\n            return\
    \ make_tuple(x0, y0, a1, b1);\n        }\n\n        /// @brief lo <= s + d k <=\
    \ hi \u3092\u6E80\u305F\u3059\u6574\u6570 k \u306E\u7BC4\u56F2\u3092 [kl, kr]\
    \ \u306B\u5236\u9650\u3059\u308B. lo, hi \u304C nullopt \u306E\u3068\u304D\u306F\
    , \u305D\u306E\u5074\u306E\u5236\u9650\u306F\u306A\u3044. kl, kr \u304C nullopt\
    \ \u306E\u3068\u304D\u306F, \u305D\u306E\u5074\u304C\u975E\u6709\u754C\u3067\u3042\
    \u308B\u3053\u3068\u3092\u8868\u3059.\n        /// @return d = 0 \u306E\u3068\u304D\
    , \u6761\u4EF6 lo <= s <= hi \u304C\u6210\u308A\u7ACB\u3064\u304B. d != 0 \u306E\
    \u3068\u304D, \u5E38\u306B true.\n        template<integral T>\n        bool restrict_range(optional<T>\
    \ &kl, optional<T> &kr, const optional<T> lo, const optional<T> hi, const T s,\
    \ const T d) {\n            if (d == 0) { return (!lo || *lo <= s) && (!hi ||\
    \ s <= *hi); }\n\n            optional<T> l, r;\n            if (d > 0) {\n  \
    \              if (lo) { l = div_ceil<T, T>(*lo - s, d); }\n                if\
    \ (hi) { r = div_floor<T, T>(*hi - s, d); }\n            } else {\n          \
    \      if (hi) { l = div_ceil<T, T>(s - *hi, -d); }\n                if (lo) {\
    \ r = div_floor<T, T>(s - *lo, -d); }\n            }\n\n            if (l && (!kl\
    \ || *kl < *l)) { kl = l; }\n            if (r && (!kr || *r < *kr)) { kr = r;\
    \ }\n            return true;\n        }\n    }\n\n    /// @brief 1\u6B21\u4E0D\
    \u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3 (x, y) \u3092 1 \u7D44\u898B\
    \u3064\u3051\u308B.\n    /// @param hint (p, q) \u306F a p + b q = gcd(a, b) \u3092\
    \u6E80\u305F\u3059.\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\u5728\u3057\
    \u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral T>\n    optional<pair<T,\
    \ T>> Find_Particular_Solution(const T a, const T b, const T c, const pair<T,\
    \ T> &hint) {\n        if (a == 0 && b == 0) {\n            if (c == 0) { return\
    \ pair<T, T>(0, 0); }\n            return nullopt;\n        }\n\n        auto\
    \ res = detail::particular<T>(a, b, c, hint);\n        if (!res) { return nullopt;\
    \ }\n\n        auto [x0, y0, a1, b1] = res.value();\n        return pair<T, T>(x0,\
    \ y0);\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b\
    \ y = c \u306E\u89E3 (x, y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B.\n    ///\
    \ @return \u89E3 (x, y). \u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\
    \u306F std::nullopt.\n    template<integral T>\n    optional<pair<T, T>> Find_Particular_Solution(const\
    \ T a, const T b, const T c) {\n        auto [p, q, g] = Extended_Euclid<T>(a,\
    \ b);\n        return Find_Particular_Solution<T>(a, b, c, {p, q});\n    }\n\n\
    \    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3\
    \ (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\u6E80\u305F\u3059\u3082\u306E\
    \u306E\u30D1\u30E9\u30E1\u30FC\u30BF\u3092\u6C42\u3081\u308B.\n    /// @param\
    \ hint (p, q) \u306F a p + b q = gcd(a, b) \u3092\u6E80\u305F\u3059.\n    ///\
    \ @return {x0, dx, y0, dy, kl, kr}. \u89E3\u306F x = x0 + k * dx, y = y0 + k *\
    \ dy (kl <= k <= kr) \u3068\u8868\u3055\u308C\u308B. \u89E3\u304C\u5B58\u5728\u3057\
    \u306A\u3044\u5834\u5408\u306F std::nullopt.\n    /// @note (a, b) = (0, 0) \u306E\
    \u3068\u304D, c != 0 \u306A\u3089\u3070 std::nullopt. c = 0 \u306A\u3089\u3070\
    \u89E3\u306F 1 \u30D1\u30E9\u30E1\u30FC\u30BF\u3067\u8868\u305B\u306A\u3044\u306E\
    \u3067, std::invalid_argument \u3092\u9001\u51FA\u3059\u308B.\n    template<integral\
    \ T>\n    optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const\
    \ T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint)\
    \ {\n        if (a == 0 && b == 0) {\n            if (c != 0) { return nullopt;\
    \ }\n            throw invalid_argument(\"bezout::Solve: a = b = 0 and c = 0\"\
    );\n        }\n\n        auto res = detail::particular<T>(a, b, c, hint);\n  \
    \      if (!res) { return nullopt; }\n\n        auto [x0, y0, a1, b1] = res.value();\n\
    \n        optional<T> kl, kr;\n        if (!detail::restrict_range<T>(kl, kr,\
    \ lx, rx, x0, b1)) { return nullopt; }\n        if (!detail::restrict_range<T>(kl,\
    \ kr, ly, ry, y0, -a1)) { return nullopt; }\n\n        // (a, b) != (0, 0) \u3088\
    \u308A, kl, kr \u306F\u3068\u3082\u306B\u6709\u9650\u3067\u3042\u308B.\n     \
    \   if (*kl > *kr) { return nullopt; }\n\n        return make_tuple(x0, b1, y0,\
    \ -a1, *kl, *kr);\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F\
    \ a x + b y = c \u306E\u89E3 (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\
    \u6E80\u305F\u3059\u3082\u306E\u306E\u30D1\u30E9\u30E1\u30FC\u30BF\u3092\u6C42\
    \u3081\u308B.\n    /// @return {x0, dx, y0, dy, kl, kr}. \u89E3\u306F x = x0 +\
    \ k * dx, y = y0 + k * dy (kl <= k <= kr) \u3068\u8868\u3055\u308C\u308B. \u89E3\
    \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral\
    \ T>\n    optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const\
    \ T c, const T lx, const T rx, const T ly, const T ry) {\n        auto [p, q,\
    \ g] = Extended_Euclid<T>(a, b);\n        return Solve<T>(a, b, c, lx, rx, ly,\
    \ ry, make_pair(p, q));\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\
    \u5F0F a x + b y = c \u306E\u89E3 (x, y) \u3067, lx <= x <= rx, ly <= y <= ry\
    \ \u3092\u6E80\u305F\u3059\u3082\u306E\u306E\u500B\u6570\u3092\u6C42\u3081\u308B\
    .\n    /// @param hint (p, q) \u306F a p + b q = gcd(a, b) \u3092\u6E80\u305F\u3059\
    .\n    /// @return \u89E3\u306E\u500B\u6570.\n    template<integral T>\n    T\
    \ Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const\
    \ T ly, const T ry, const pair<T, T> &hint) {\n        if (a == 0 && b == 0) {\n\
    \            if (c != 0 || lx > rx || ly > ry) { return 0; }\n            return\
    \ (rx - lx + 1) * (ry - ly + 1);\n        }\n\n        auto res = Solve<T>(a,\
    \ b, c, lx, rx, ly, ry, hint);\n        if (!res) { return 0; }\n        auto\
    \ [x0, dx, y0, dy, kl, kr] = res.value();\n        return kr - kl + 1;\n    }\n\
    \n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3\
    \ (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\u6E80\u305F\u3059\u3082\u306E\
    \u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    /// @return \u89E3\u306E\u500B\
    \u6570.\n    template<integral T>\n    T Count_Solutions(const T a, const T b,\
    \ const T c, const T lx, const T rx, const T ly, const T ry) {\n        auto [p,\
    \ q, g] = Extended_Euclid<T>(a, b);\n        return Count_Solutions<T>(a, b, c,\
    \ lx, rx, ly, ry, {p, q});\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\
    \u5F0F a x + b y = c \u306E\u975E\u8CA0\u6574\u6570\u89E3 (x, y) \u3092 1 \u7D44\
    \u898B\u3064\u3051\u308B.\n    /// @param hint (p, q) \u306F a p + b q = gcd(a,\
    \ b) \u3092\u6E80\u305F\u3059.\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\
    \u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral\
    \ T>\n    optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b,\
    \ const T c, const pair<T, T> &hint) {\n        if (a == 0 && b == 0) {\n    \
    \        if (c == 0) { return pair<T, T>(0, 0); }\n            return nullopt;\n\
    \        }\n\n        auto res = detail::particular<T>(a, b, c, hint);\n     \
    \   if (!res) { return nullopt; }\n\n        auto [x0, y0, a1, b1] = res.value();\n\
    \n        // \u4E0A\u9650\u306F\u8A2D\u5B9A\u305B\u305A, \u4E0B\u9650 0 \u306E\
    \u307F\u3092\u8AB2\u3059 (\u6700\u5927\u5024\u3092\u5883\u754C\u306B\u4F7F\u3046\
    \u3068\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3059\u308B).\n        const\
    \ optional<T> lower = T(0), upper = nullopt;\n        optional<T> kl, kr;\n  \
    \      if (!detail::restrict_range<T>(kl, kr, lower, upper, x0, b1)) { return\
    \ nullopt; }\n        if (!detail::restrict_range<T>(kl, kr, lower, upper, y0,\
    \ -a1)) { return nullopt; }\n\n        if (kl && kr && *kl > *kr) { return nullopt;\
    \ }\n\n        // kl \u304C\u5B58\u5728\u3059\u308C\u3070\u6700\u5C0F\u306E k,\
    \ \u306A\u3051\u308C\u3070\u6700\u5927\u306E k \u3092\u53D6\u308B.\n        const\
    \ T k = kl ? *kl : *kr;\n        return pair<T, T>(x0 + k * b1, y0 - k * a1);\n\
    \    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\
    \u975E\u8CA0\u6574\u6570\u89E3 (x, y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B\
    .\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306F std::nullopt.\n    template<integral T>\n    optional<pair<T, T>>\
    \ Find_Non_Negative_Solution(const T a, const T b, const T c) {\n        auto\
    \ [p, q, g] = Extended_Euclid<T>(a, b);\n        return Find_Non_Negative_Solution<T>(a,\
    \ b, c, {p, q});\n    }\n}\n"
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
  path: Math/Bezout.hpp
  requiredBy:
  - Math/Equation.hpp
  timestamp: '2026-12-31 11:09:14+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yukicoder/1358.test.cpp
  - verify/original/Equation.test.cpp
documentation_of: Math/Bezout.hpp
layout: document
title: "Bezout \u306E\u7B49\u5F0F"
---

## Outline

整数 $a, b, c \in \mathbb{Z}$ に対して, $x, y \in \mathbb{Z}$ に関する $1$ 次不定方程式 $ax+by=c$ を扱う.

* 解の存在判定と, 解の一例の構成.
* $l_x \leq x \leq r_x$, $l_y \leq y \leq r_y$ を満たす解全体の, $1$ 変数 $k$ によるパラメータ表示と, その個数.
* 非負整数解の一例の構成.

いずれの関数も, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を `hint` として渡すことで, 拡張 Euclid の互除法による計算を省略できる (同じ $a, b$ に対して多数の計算を行うときに有効).

## Theory

以下, $a, b$ は少なくとも一方が $0$ でないとし, $g = \gcd(a, b)$ とおく.

<div class="proposition" markdown="1">

命題 1 (Bezout の等式)
---

$ap + bq = g$ を満たす整数の組 $(p, q)$ が存在する.

</div>

<div class="proof" markdown="1">

証明
---

$S = \lbrace ax + by \mid x, y \in \mathbb{Z} \rbrace$ とおく. $S$ は $a, b$ を含むので, 正の元を持つ. その最小のものを $d = ap + bq$ とする.

$S$ の任意の元 $s$ を $d$ で割った余りを $r ~ (0 \leq r < d)$ とすると, $r = s - d \cdot \lfloor s/d \rfloor$ も $S$ の元である. $d$ の最小性より $r = 0$ なので, $S$ の元は全て $d$ の倍数である. 特に $a, b$ は $d$ の倍数なので $d \mid g$ である. 一方, $g \mid a, b$ より $g \mid d$ である. よって $d = g$ である.

</div>

<div class="proposition" markdown="1">

命題 2
---

整数 $c$ に対して, 以下は同値である.

* (a) $x, y \in \mathbb{Z}$ に関する不定方程式 $ax+by=c$ は解を持つ.
* (b) $c$ は $g$ の倍数である.

さらに, (b) のとき, $ap+bq=g$ を満たす整数の組 $(p, q)$ に対して, $\left(\frac{c}{g}p, \frac{c}{g}q\right)$ は解である.

</div>

<div class="proof" markdown="1">

証明
---

**(a) ならば (b)**

$g \mid a, b$ なので, $g \mid ax+by = c$ である.

**(b) ならば (a)**

$c = gc'$ とすると, $a(c'p) + b(c'q) = c'g = c$ なので, $(c'p, c'q)$ は解である. これは後半の主張も示している.

</div>

<div class="proposition" markdown="1">

命題 3
---

$c$ は $g$ の倍数であるとし, $a' = \frac{a}{g}$, $b' = \frac{b}{g}$ とおく. また, $ax+by=c$ の整数解 $(x_0, y_0)$ を $1$ つ取る. このとき, $ax+by=c$ の整数解全体は

$$ x = x_0 + b'k, \quad y = y_0 - a'k \quad (k \in \mathbb{Z}) $$

で表され, 異なる $k$ には異なる解が対応する.

</div>

<div class="proof" markdown="1">

証明
---

$(x, y)$ を任意の解とすると, 辺々引いて

$$ a(x - x_0) + b(y - y_0) = 0 $$

となる. 両辺を $g$ で割って $a'(x - x_0) = -b'(y - y_0)$ を得る. $a', b'$ は互いに素なので, $x - x_0$ は $b'$ の倍数である. $x - x_0 = b'k$ とおくと, $a'b'k = -b'(y-y_0)$ である. $b' \neq 0$ の場合は, 両辺を $b'$ で割って $y - y_0 = -a'k$ を得る. $b' = 0$ の場合は, $a', b'$ が互いに素であることから $a' = \pm 1$ であり, $a'(x-x_0) = 0$ より $x = x_0 = x_0 + b'k$ である. このとき $k = -a'(y - y_0)$ とおくと $a'^2 = 1$ より $y - y_0 = -a'k$ となる. いずれの場合も, 解は上の形で表される.

逆に, 任意の整数 $k$ について $a(x_0 + b'k) + b(y_0 - a'k) = ax_0 + by_0 + (ab' - ba')k = c$ であり ($ab' = ba' = \frac{ab}{g}$), 上の形の組は解である. 最後に, $b' \neq 0$ なら $x$ から, $b' = 0$ なら $a' \neq 0$ なので $y$ から $k$ が定まるので, 異なる $k$ には異なる解が対応する.

</div>

<div class="proposition" markdown="1">

命題 4
---

命題 3 の記号のもとで, 整数 $l_x, r_x, l_y, r_y$ に対して, 解 $(x, y) = (x_0 + b'k, y_0 - a'k)$ が $l_x \leq x \leq r_x$ かつ $l_y \leq y \leq r_y$ を満たすことは, $k$ が以下の $(1)$, $(2)$ をともに満たすことと同値である. ただし, $a' \neq 0$ または $b' \neq 0$ であり, 以下の (1) は $b' \neq 0$ のとき, (2) は $a' \neq 0$ のときの条件とする. $b' = 0$ のときは $l_x \leq x_0 \leq r_x$ であることが (1) の代わりの条件であり, $a' = 0$ のときは $l_y \leq y_0 \leq r_y$ であることが (2) の代わりの条件である.

* (1) $l_x \leq x_0 + b'k \leq r_x$ を満たす.
  * $b' > 0$ のとき: $\left\lceil \frac{l_x - x_0}{b'} \right\rceil \leq k \leq \left\lfloor \frac{r_x - x_0}{b'} \right\rfloor$.
  * $b' < 0$ のとき: $\left\lceil \frac{-(r_x - x_0)}{\lvert b' \rvert} \right\rceil \leq k \leq \left\lfloor \frac{-(l_x - x_0)}{\lvert b' \rvert} \right\rfloor$.
* (2) $l_y \leq y_0 - a'k \leq r_y$ を満たす.
  * $a' > 0$ のとき: $\left\lceil \frac{-r_y + y_0}{a'} \right\rceil \leq k \leq \left\lfloor \frac{-l_y + y_0}{a'} \right\rfloor$.
  * $a' < 0$ のとき: $\left\lceil \frac{-(-l_y + y_0)}{\lvert a' \rvert} \right\rceil \leq k \leq \left\lfloor \frac{-(-r_y + y_0)}{\lvert a' \rvert} \right\rfloor$.

したがって, これらの区間の共通部分を $[k_l, k_r]$ とすると, 条件を満たす解の個数は $\max(0, k_r - k_l + 1)$ である.

</div>

<div class="proof" markdown="1">

証明
---

$b' > 0$ のとき, $l_x \leq x_0 + b'k \leq r_x$ は $l_x - x_0 \leq b'k \leq r_x - x_0$ と同値であり, $k$ が整数であることから, $b'$ で割って切り上げ・切り下げた不等式と同値になる. $b' < 0$ のときは, 各辺に $-1$ を掛けて $-(r_x - x_0) \leq \lvert b' \rvert k \leq -(l_x - x_0)$ とすれば, 同様である. $y$ についても, $l_y \leq y_0 - a'k \leq r_y$ を $-r_y + y_0 \leq a'k \leq -l_y + y_0$ と変形すれば, 同様に示せる.

命題 3 より異なる $k$ は異なる解を与えるので, 個数は $[k_l, k_r]$ に含まれる整数の個数に等しい.

</div>

## Contents

### Find_Particular_Solution

```cpp
template<integral T>
optional<pair<T, T>> Find_Particular_Solution(const T a, const T b, const T c, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<pair<T, T>> Find_Particular_Solution(const T a, const T b, const T c)
```

* 整数方程式 $ax+by=c$ を満たす整数解 $(x, y)$ の一例を求める.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 拡張 Euclid の互除法を省略できる.
* **制約**
  * `hint` の $(p, q)$ は $ap+bq=\gcd(a,b)$ を満たさなければならない. 満たさない場合の動作は保証しない (誤った結果が返る, または $0$ 除算になる).
* **返り値**
  * 解が存在しない場合は `nullopt` (命題 2).
  * 解が存在する場合は解 $(x, y) = (x_0, y_0)$.
    * $c'p$, $c'q$ が $T$ に収まるときは $(x_0, y_0) = (c'p, c'q)$ (命題 2).
    * 収まらないときは, $x_0$ を $c'p$ を $\lvert b' \rvert$ で割った余り (非負) とし, $y_0 = \frac{c' - a'x_0}{b'}$ とする. 中間計算は `__int128` で行うので, 解が $T$ に収まる限りオーバーフローしない.
    * $b' = 0$ のときは $(x_0, y_0) = (c'a', 0)$, $a' = 0$ のときは $(x_0, y_0) = (0, c'b')$ である.

### Solve

```cpp
template<integral T>
optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<tuple<T, T, T, T, T, T>> Solve(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry)
```

* 整数方程式 $ax+by=c$, $l_x \leq x \leq r_x$, $l_y \leq y \leq r_y$ を満たす整数解 $(x, y)$ 全体を, パラメータ $k$ で表す.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 拡張 Euclid の互除法を省略できる.
* **制約**
  * `hint` の $(p, q)$ は $ap+bq=\gcd(a,b)$ を満たさなければならない. 満たさない場合の動作は保証しない (誤った結果が返る, または $0$ 除算になる).
* **返り値**
  * 解が存在しない場合は `nullopt`.
  * 解が存在する場合, 6-tuple $(x_0, d_x, y_0, d_y, k_l, k_r)$ が返される. 解全体は, 以下で表される (命題 3, 命題 4).
    * $x = x_0 + k d_x$ (ただし $d_x = b'$).
    * $y = y_0 + k d_y$ (ただし $d_y = -a'$).
    * $k_l \leq k \leq k_r$.
  * $(x_0, y_0)$ は `Find_Particular_Solution` の返す解である.
* **制約**
  * $(a, b) = (0, 0)$ かつ $c = 0$ のとき, 解は $1$ パラメータで表せないので `std::invalid_argument` が送出される. ($c \neq 0$ のときは `nullopt`.)

### Count_Solutions

```cpp
template<integral T>
T Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint)
```
```cpp
template<integral T>
T Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry)
```

* 整数方程式 $ax+by=c$, $l_x \leq x \leq r_x$, $l_y \leq y \leq r_y$ を満たす整数解 $(x, y)$ の**個数**を求める.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 拡張 Euclid の互除法を省略できる.
* **制約**
  * `hint` の $(p, q)$ は $ap+bq=\gcd(a,b)$ を満たさなければならない. 満たさない場合の動作は保証しない (誤った結果が返る, または $0$ 除算になる).
* **返り値**
  * `Solve` が `nullopt` のときは $0$.
  * そうでなければ $k_r - k_l + 1$ (命題 4).
  * $(a, b) = (0, 0)$ のとき, $c \neq 0$ ならば $0$, $c = 0$ ならば $(r_x - l_x + 1)(r_y - l_y + 1)$ ($l_x \leq r_x$ かつ $l_y \leq r_y$ のとき. そうでなければ $0$).

### Find_Non_Negative_Solution

```cpp
template<integral T>
optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b, const T c, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b, const T c)
```

* 整数方程式 $ax+by=c$ を満たす**非負の**整数解 $(x, y)$ の一例を求める.
* $x \geq 0$, $y \geq 0$ から, 命題 4 と同様に $k$ の下限 $k_l$, 上限 $k_r$ を求める (上限を設けないので, どちらかは存在しないことがある). $k_l$ が存在すれば $k = k_l$, そうでなければ $k = k_r$ に対応する解を返す. $a = b = 0$ のときは $c = 0$ ならば $(0, 0)$, そうでなければ解なし.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 拡張 Euclid の互除法を省略できる.
* **制約**
  * `hint` の $(p, q)$ は $ap+bq=\gcd(a,b)$ を満たさなければならない. 満たさない場合の動作は保証しない (誤った結果が返る, または $0$ 除算になる).
* **返り値**
  * 解が存在しない場合は `nullopt`.
  * 解が存在する場合は非負整数解 $(x, y)$.

## History

|日付|内容|
|:---:|:---:|
|2026/12/19| ドキュメントの整理 (Theory の追加, 記号の統一) |
|2026/01/24| Bezout の等式に関する実装 |
