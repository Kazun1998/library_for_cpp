---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Queries/Hilbert_Mo.hpp
    title: Hilbert_Mo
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
  bundledCode: "#line 1 \"verify/original/Hilbert_Mo.test.cpp\"\n#define PROBLEM \"\
    https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\n\n#line\
    \ 2 \"template/template.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/template.hpp\n\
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
    \    }\n};\n#line 2 \"Queries/Hilbert_Mo.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Queries/Hilbert_Mo.hpp\n\
    \n#line 6 \"Queries/Hilbert_Mo.hpp\"\n\nclass Hilbert_Mo {\n    private:\n   \
    \ int N;\n    int query_count;\n    int pow;\n    vector<int> left, right;\n\n\
    \    /// @brief \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u4E0A\u3067\u5EA7\u6A19\
    \ (x, y) \u304C\u4F55\u756A\u76EE\u306B\u8A2A\u554F\u3055\u308C\u308B\u304B\u3092\
    \u6C42\u3081\u308B\n    ///\n    /// \u5EA7\u6A19\u7CFB\u306F, x \u8EF8\u3092\u5DE6\
    \ (0) \u304B\u3089\u53F3 (2^pow) \u3078, y \u8EF8\u3092\u4E0B (0) \u304B\u3089\
    \u4E0A (2^pow) \u3078\n    /// \u5411\u304B\u3046\u3082\u306E\u3068\u3059\u308B\
    (\u901A\u5E38\u306E xy \u5E73\u9762\u3068\u540C\u3058\u5411\u304D)\u3002\n   \
    \ ///\n    /// \u4E00\u8FBA 2^pow \u306E\u6B63\u65B9\u5F62\u3092 4 \u3064\u306E\
    \u5B50\u6B63\u65B9\u5F62(\u5DE6\u4E0B\u30FB\u5DE6\u4E0A\u30FB\u53F3\u4E0A\u30FB\
    \u53F3\u4E0B)\u306B\u5206\u5272\u3057,\n    /// \u5DE6\u4E0B \u2192 \u5DE6\u4E0A\
    \ \u2192 \u53F3\u4E0A \u2192 \u53F3\u4E0B \u306E\u9806\u306B\u305F\u3069\u308A\
    \u306A\u304C\u3089, \u5404\u5B50\u6B63\u65B9\u5F62\u306E\u5185\u90E8\u3092\n \
    \   /// (\u56DE\u8EE2\u30FB\u53CD\u8EE2\u3092\u52A0\u3048\u305F)\u30D2\u30EB\u30D9\
    \u30EB\u30C8\u66F2\u7DDA\u3067\u518D\u5E30\u7684\u306B\u57CB\u3081\u3066\u3044\
    \u304F\u3053\u3068\u3067\u8A2A\u554F\u9806\u3092\u5B9A\u3081\u308B\u3002\n   \
    \ ///\n    /// rotate \u306F\u3001\u73FE\u5728\u306E\u6B63\u65B9\u5F62\u304C\u57FA\
    \u672C\u30D1\u30BF\u30FC\u30F3(\u5DE6\u4E0B \u2192 \u5DE6\u4E0A \u2192 \u53F3\u4E0A\
    \ \u2192 \u53F3\u4E0B \u306E\u9806\u306B\n    /// \u5B50\u6B63\u65B9\u5F62\u3092\
    \u8A2A\u308C\u308B\u30D1\u30BF\u30FC\u30F3)\u306B\u5BFE\u3057\u3066\u3069\u308C\
    \u3060\u3051\u56DE\u8EE2\u30FB\u53CD\u8EE2\u3057\u3066\u3044\u308B\u304B\u3092\
    \u8868\u3059\u72B6\u614B\u3067\u3001\n    /// \u4EE5\u4E0B\u306E 4 \u901A\u308A\
    \u3092\u3068\u308B\u3002\n    ///\n    /// - rotate = 0: \u56DE\u8EE2\u306A\u3057\
    (\u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u305D\u306E\u307E\u307E)\u3002\n    ///\
    \   \u8A2A\u554F\u9806\u306F \u5DE6\u4E0B(seg=0) \u2192 \u5DE6\u4E0A(seg=1) \u2192\
    \ \u53F3\u4E0A(seg=2) \u2192 \u53F3\u4E0B(seg=3)\u3002\n    /// - rotate = 1:\
    \ \u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u3092\u53CD\u6642\u8A08\u56DE\u308A\u306B\
    \ 90 \u5EA6\u56DE\u8EE2\u3057\u305F\u72B6\u614B\u3002\n    ///   \u8A2A\u554F\u9806\
    \u306F \u53F3\u4E0B(seg=0) \u2192 \u5DE6\u4E0B(seg=1) \u2192 \u5DE6\u4E0A(seg=2)\
    \ \u2192 \u53F3\u4E0A(seg=3)\u3002\n    /// - rotate = 2: \u57FA\u672C\u30D1\u30BF\
    \u30FC\u30F3\u3092 180 \u5EA6\u56DE\u8EE2\u3057\u305F\u72B6\u614B\u3002\n    ///\
    \   \u8A2A\u554F\u9806\u306F \u53F3\u4E0A(seg=0) \u2192 \u53F3\u4E0B(seg=1) \u2192\
    \ \u5DE6\u4E0B(seg=2) \u2192 \u5DE6\u4E0A(seg=3)\u3002\n    /// - rotate = 3:\
    \ \u57FA\u672C\u30D1\u30BF\u30FC\u30F3\u3092\u53CD\u6642\u8A08\u56DE\u308A\u306B\
    \ 270 \u5EA6(= \u6642\u8A08\u56DE\u308A\u306B 90 \u5EA6)\u56DE\u8EE2\u3057\u305F\
    \u72B6\u614B\u3002\n    ///   \u8A2A\u554F\u9806\u306F \u5DE6\u4E0A(seg=0) \u2192\
    \ \u53F3\u4E0A(seg=1) \u2192 \u53F3\u4E0B(seg=2) \u2192 \u5DE6\u4E0B(seg=3)\u3002\
    \n    ///\n    /// \u30B3\u30FC\u30C9\u4E2D\u3067\u306F\u3001(x, y) \u304C\u3069\
    \u306E\u5B50\u6B63\u65B9\u5F62\u306B\u5C5E\u3059\u308B\u304B\u3092\u8868\u3059\
    \u751F\u306E\u533A\u5206\u756A\u53F7\n    /// (\u5DE6\u4E0B=0, \u5DE6\u4E0A=1,\
    \ \u53F3\u4E0A=2, \u53F3\u4E0B=3) \u3092\u6C42\u3081\u305F\u5F8C\u3001`seg = (seg\
    \ + rotate) & 3` \u3068\u3057\u3066\n    /// rotate \u5206\u3060\u3051\u305A\u3089\
    \u3059\u3053\u3068\u3067\u3001\u73FE\u5728\u306E\u6B63\u65B9\u5F62\u306B\u304A\
    \u3051\u308B\u5B9F\u969B\u306E\u8A2A\u554F\u9806 seg\n    /// (0, 1, 2, 3 \u306E\
    \u9806\u306B\u8A2A\u554F\u3055\u308C\u308B) \u306B\u5909\u63DB\u3057\u3066\u3044\
    \u308B\u3002\n    /// \u3055\u3089\u306B\u3001\u5DE6\u4E0B(seg=0)\u30FB\u53F3\u4E0B\
    (seg=3)\u306E\u5B50\u6B63\u65B9\u5F62\u306F\u57FA\u672C\u30D1\u30BF\u30FC\u30F3\
    \u306B\u5BFE\u3057\u3066\n    /// \u53CD\u8EE2(\u93E1\u6620)\u3055\u308C\u305F\
    \u5411\u304D\u3067\u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u304C\u57CB\u3081\
    \u8FBC\u307E\u308C\u308B\u305F\u3081\u3001\n    /// \u5B50\u6B63\u65B9\u5F62\u3092\
    \u518D\u5E30\u7684\u306B\u51E6\u7406\u3059\u308B\u969B\u306B\u306F rotate_delta\
    \ \u3067\u65B0\u3057\u3044 rotate \u3092\u8A08\u7B97\u3057\u3001\n    /// \u53CD\
    \u8EE2\u3055\u308C\u305F\u90E8\u5206\u3067\u306F\u8DDD\u96E2\u306E\u52A0\u7B97\
    \u3092 `sub_square_size - add - 1` \u3068\u3057\u3066\n    /// \u9006\u5411\u304D\
    \u306B\u6570\u3048\u308B\u5FC5\u8981\u304C\u3042\u308B\u3002\n    ///\n    ///\
    \ @param x x \u5EA7\u6A19 (0 \u4EE5\u4E0A 2^pow \u672A\u6E80)\n    /// @param\
    \ y y \u5EA7\u6A19 (0 \u4EE5\u4E0A 2^pow \u672A\u6E80)\n    /// @param pow \u30D2\
    \u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u306E\u6B21\u6570(\u4E00\u8FBA\u306E\u9577\
    \u3055\u304C 2^pow)\n    /// @param rotate \u73FE\u5728\u306E\u518D\u5E30\u306B\
    \u304A\u3051\u308B\u56DE\u8EE2\u30FB\u53CD\u8EE2\u72B6\u614B (0, 1, 2, 3 \u306E\
    \u3044\u305A\u308C\u304B\u3002\u8A73\u7D30\u306F\u4E0A\u8A18)\n    static long\
    \ long hilbert_order(int x, int y, int pow, int rotate) {\n        if (pow ==\
    \ 0) return 0;\n\n        int hpow = 1 << (pow - 1);\n        int seg = (y < hpow)\
    \ ? (x < hpow ? 0 : 3) : (x < hpow ? 1 : 2);\n        seg = (seg + rotate) & 3;\n\
    \n        static const int rotate_delta[4] = {3, 0, 0, 1};\n        int nx = x\
    \ & (x ^ hpow), ny = y & (y ^ hpow);\n        int nrot = (rotate + rotate_delta[seg])\
    \ & 3;\n\n        long long sub_square_size = 1LL << (2 * pow - 2);\n        long\
    \ long ans = (long long) seg * sub_square_size;\n        long long add = hilbert_order(nx,\
    \ ny, pow - 1, nrot);\n        ans += (seg == 1 || seg == 2) ? add : (sub_square_size\
    \ - add - 1);\n        return ans;\n    }\n\n    public:\n    /// @brief \u30D2\
    \u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm \u3092\
    \u6271\u3046\u30AF\u30A8\u30EA\u5217\u3092\u521D\u671F\u5316\u3059\u308B\n   \
    \ /// @param N \u5217\u306E\u8981\u7D20\u6570(\u6DFB\u5B57\u306F [0, N) \u306E\
    \u7BC4\u56F2\u3092\u60F3\u5B9A)\n    Hilbert_Mo(const int N): N(N), query_count(0),\
    \ left(0), right(0) {\n        // \u53F3\u7AEF\u306F N \u3082\u3068\u308A\u3046\
    \u308B\u306E\u3067, 0 \u4EE5\u4E0A N \u4EE5\u4E0B\u306E\u5EA7\u6A19\u304C\u5168\
    \u3066\u53CE\u307E\u308B\u3088\u3046\u306B\u3059\u308B.\n        pow = 0;\n  \
    \      while ((1 << pow) <= N) pow++;\n    }\n\n    /// @brief \u9589\u533A\u9593\
    \ [l, r] \u306B\u95A2\u3059\u308B\u30AF\u30A8\u30EA\u3092\u8FFD\u52A0\u3059\u308B\
    \n    /// @param l \u5DE6\u7AEF\n    /// @param r \u53F3\u7AEF\n    void add_query(const\
    \ int l, const int r) {\n        left.emplace_back(l);\n        right.emplace_back(r\
    \ + 1);\n        query_count++;\n    }\n\n    /// @brief \u534A\u958B\u533A\u9593\
    \ [l, r) \u306B\u95A2\u3059\u308B\u30AF\u30A8\u30EA\u3092\u8FFD\u52A0\u3059\u308B\
    \n    /// @param l \u5DE6\u7AEF (inclusive)\n    /// @param r \u53F3\u7AEF (exclusive)\n\
    \    void add_range(const int l, const int r) {\n        left.emplace_back(l);\n\
    \        right.emplace_back(r);\n        query_count++;\n    }\n\n    /// @brief\
    \ \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm\
    \ \u3092\u5B9F\u884C\u3059\u308B\n    /// @tparam ADD \u8981\u7D20\u3092\u8FFD\
    \u52A0\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @tparam DEL \u8981\u7D20\u3092\
    \u524A\u9664\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @tparam REM \u30AF\u30A8\
    \u30EA\u306E\u56DE\u7B54\u3092\u51E6\u7406\u3059\u308B\u95A2\u6570\u306E\u578B\
    \n    /// @param add \u8981\u7D20\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570 (\u5F15\
    \u6570\u306F\u8FFD\u52A0\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\
    \u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n    /// @param del \u8981\u7D20\u3092\
    \u524A\u9664\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u524A\u9664\u3059\u308B\
    \u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9)\n    /// @param rem \u30AF\u30A8\u30EA\u306E\u56DE\u7B54\u3092\u51E6\u7406\
    \u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u30AF\u30A8\u30EA ID)\n    template<typename\
    \ ADD, typename DEL, typename REM>\n    void run(const ADD &add, const DEL &del,\
    \ const REM &rem) {\n        run(add, add, del, del, rem);\n    }\n\n    /// @brief\
    \ \u30D2\u30EB\u30D9\u30EB\u30C8\u66F2\u7DDA\u3092\u7528\u3044\u305F Mo's algorithm\
    \ \u3092\u5B9F\u884C\u3059\u308B(\u5DE6\u53F3\u3067\u8FFD\u52A0\u30FB\u524A\u9664\
    \u306E\u51E6\u7406\u3092\u5225\u3005\u306B\u6307\u5B9A\u3059\u308B)\n    /// @tparam\
    \ ADD_L \u5DE6\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570\u306E\u578B\n \
    \   /// @tparam ADD_R \u53F3\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570\u306E\
    \u578B\n    /// @tparam DEL_L \u5DE6\u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\
    \u6570\u306E\u578B\n    /// @tparam DEL_R \u53F3\u7AEF\u3092\u524A\u9664\u3059\
    \u308B\u95A2\u6570\u306E\u578B\n    /// @tparam REM \u30AF\u30A8\u30EA\u306E\u56DE\
    \u7B54\u3092\u51E6\u7406\u3059\u308B\u95A2\u6570\u306E\u578B\n    /// @param add_left\
    \ \u5DE6\u7AEF\u3092\u8FFD\u52A0\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u8FFD\
    \u52A0\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9)\n    /// @param add_right \u53F3\u7AEF\u3092\u8FFD\u52A0\
    \u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u8FFD\u52A0\u3059\u308B\u8981\u7D20\
    \u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n  \
    \  /// @param del_left \u5DE6\u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\u6570\
    \ (\u5F15\u6570\u306F\u524A\u9664\u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\
    \u3051\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9)\n    /// @param del_right \u53F3\
    \u7AEF\u3092\u524A\u9664\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u524A\u9664\
    \u3059\u308B\u8981\u7D20\u306E\u5217\u306B\u304A\u3051\u308B\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9)\n    /// @param rem \u30AF\u30A8\u30EA\u306E\u56DE\u7B54\u3092\
    \u51E6\u7406\u3059\u308B\u95A2\u6570 (\u5F15\u6570\u306F\u30AF\u30A8\u30EA ID)\n\
    \    template<typename ADD_L, typename ADD_R, typename DEL_L, typename DEL_R,\
    \ typename REM>\n    void run(const ADD_L &add_left, const ADD_R &add_right, const\
    \ DEL_L &del_left, const DEL_R &del_right, const REM &rem) {\n        vector<int>\
    \ order(query_count);\n        vector<long long> key(query_count);\n        for\
    \ (int q = 0; q < query_count; q++) {\n            order[q] = q;\n           \
    \ key[q] = hilbert_order(left[q], right[q], pow, 0);\n        }\n        sort(order.begin(),\
    \ order.end(), [&](const int p, const int q) -> bool { return key[p] < key[q];\
    \ });\n\n        int l = 0, r = 0;\n        for (const int q: order) {\n     \
    \       while (left[q] < l) add_left(--l);\n            while (r < right[q]) add_right(r++);\n\
    \n            while (l < left[q]) del_left(l++);\n            while (right[q]\
    \ < r) del_right(--r);\n\n            rem(q);\n        }\n    }\n};\n#line 5 \"\
    verify/original/Hilbert_Mo.test.cpp\"\n\n// \u9577\u3055 N \u306E\u5217\u306B\u5BFE\
    \u3059\u308B Q \u500B\u306E\u30AF\u30A8\u30EA\u306B\u3064\u3044\u3066, \u533A\u9593\
    \u306E\u7A2E\u985E\u6570\u3092\u76F4\u63A5\u8A08\u7B97\u3057\u305F\u5024\u3068\
    \u6BD4\u8F03\u3057, \u7AEF\u70B9\u306E\u79FB\u52D5\u56DE\u6570\u3092\u8FD4\u3059\
    .\nll check(const int N, const int Q, mt19937_64 &rng) {\n    vector<int> a(N);\n\
    \    for (auto &x: a) { x = rng() % 5; }\n\n    Hilbert_Mo mo(N);\n    vector<pair<int,\
    \ int>> ranges;\n    for (int q = 0; q < Q; q++) {\n        int l = rng() % (N\
    \ + 1), r = rng() % (N + 1);\n        if (l > r) { swap(l, r); }\n\n        //\
    \ \u53F3\u7AEF\u304C N \u3067\u3042\u308B\u533A\u9593\u3092\u591A\u3081\u306B\u5165\
    \u308C\u308B.\n        if (rng() % 4 == 0) { r = N; }\n\n        // \u9589\u533A\
    \u9593\u3068\u534A\u958B\u533A\u9593\u306E\u4E21\u65B9\u3067\u8FFD\u52A0\u3059\
    \u308B.\n        if (l < r && rng() % 2 == 0) { mo.add_query(l, r - 1); }\n  \
    \      else { mo.add_range(l, r); }\n        ranges.emplace_back(l, r);\n    }\n\
    \n    // \u73FE\u5728\u306E\u533A\u9593 [L, R) \u3092\u8FFD\u8DE1\u3057, \u5DE6\
    \u53F3\u306E\u51E6\u7406\u304C\u6B63\u3057\u3044\u6DFB\u5B57\u3067\u547C\u3070\
    \u308C\u308B\u3053\u3068\u3082\u78BA\u8A8D\u3059\u308B.\n    ll moves = 0;\n \
    \   int L = 0, R = 0, kinds = 0;\n    vector<int> count(5, 0), called(Q, 0);\n\
    \    auto add = [&](const int i) { if (count[a[i]]++ == 0) { kinds++; } moves++;\
    \ };\n    auto del = [&](const int i) { if (--count[a[i]] == 0) { kinds--; } moves++;\
    \ };\n\n    mo.run(\n        [&](const int i) { assert(i == --L); add(i); },\n\
    \        [&](const int i) { assert(i == R++); add(i); },\n        [&](const int\
    \ i) { assert(i == L++); del(i); },\n        [&](const int i) { assert(i == --R);\
    \ del(i); },\n        [&](const int q) {\n            assert(L == ranges[q].first\
    \ && R == ranges[q].second);\n            assert(kinds == static_cast<int>(set<int>(a.begin()\
    \ + L, a.begin() + R).size()));\n            called[q]++;\n        }\n    );\n\
    \n    for (int q = 0; q < Q; q++) { assert(called[q] == 1); }\n\n    // \u5171\
    \u901A\u7248\u3067\u3082\u540C\u3058\u7D50\u679C\u306B\u306A\u308B.\n    fill(count.begin(),\
    \ count.end(), 0);\n    kinds = 0;\n    ll moves_left_right = moves;\n    moves\
    \ = 0;\n    mo.run(add, del, [&](const int q) {\n        assert(kinds == static_cast<int>(set<int>(a.begin()\
    \ + ranges[q].first, a.begin() + ranges[q].second).size()));\n    });\n    assert(moves\
    \ == moves_left_right);\n\n    return moves;\n}\n\nvoid verify() {\n    mt19937_64\
    \ rng(20261231);\n\n    for (int N = 0; N <= 33; N++) {\n        for (int Q: {0,\
    \ 1, 2, 10, 50}) { check(N, Q, rng); }\n    }\n\n    // \u7AEF\u70B9\u306E\u79FB\
    \u52D5\u56DE\u6570\u304C N sqrt(Q) \u306E\u5B9A\u6570\u500D\u306B\u53CE\u307E\u308B\
    \ (N \u304C 2 \u51AA\u306E\u5834\u5408\u3092\u542B\u3080).\n    for (int N: {1000,\
    \ 1023, 1024, 1025}) {\n        const int Q = 1000;\n        assert(check(N, Q,\
    \ rng) <= 4 * N * sqrt(Q));\n    }\n}\n\nint main() {\n    verify();\n    cout\
    \ << \"Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Queries/Hilbert_Mo.hpp\"\
    \n\n// \u9577\u3055 N \u306E\u5217\u306B\u5BFE\u3059\u308B Q \u500B\u306E\u30AF\
    \u30A8\u30EA\u306B\u3064\u3044\u3066, \u533A\u9593\u306E\u7A2E\u985E\u6570\u3092\
    \u76F4\u63A5\u8A08\u7B97\u3057\u305F\u5024\u3068\u6BD4\u8F03\u3057, \u7AEF\u70B9\
    \u306E\u79FB\u52D5\u56DE\u6570\u3092\u8FD4\u3059.\nll check(const int N, const\
    \ int Q, mt19937_64 &rng) {\n    vector<int> a(N);\n    for (auto &x: a) { x =\
    \ rng() % 5; }\n\n    Hilbert_Mo mo(N);\n    vector<pair<int, int>> ranges;\n\
    \    for (int q = 0; q < Q; q++) {\n        int l = rng() % (N + 1), r = rng()\
    \ % (N + 1);\n        if (l > r) { swap(l, r); }\n\n        // \u53F3\u7AEF\u304C\
    \ N \u3067\u3042\u308B\u533A\u9593\u3092\u591A\u3081\u306B\u5165\u308C\u308B.\n\
    \        if (rng() % 4 == 0) { r = N; }\n\n        // \u9589\u533A\u9593\u3068\
    \u534A\u958B\u533A\u9593\u306E\u4E21\u65B9\u3067\u8FFD\u52A0\u3059\u308B.\n  \
    \      if (l < r && rng() % 2 == 0) { mo.add_query(l, r - 1); }\n        else\
    \ { mo.add_range(l, r); }\n        ranges.emplace_back(l, r);\n    }\n\n    //\
    \ \u73FE\u5728\u306E\u533A\u9593 [L, R) \u3092\u8FFD\u8DE1\u3057, \u5DE6\u53F3\
    \u306E\u51E6\u7406\u304C\u6B63\u3057\u3044\u6DFB\u5B57\u3067\u547C\u3070\u308C\
    \u308B\u3053\u3068\u3082\u78BA\u8A8D\u3059\u308B.\n    ll moves = 0;\n    int\
    \ L = 0, R = 0, kinds = 0;\n    vector<int> count(5, 0), called(Q, 0);\n    auto\
    \ add = [&](const int i) { if (count[a[i]]++ == 0) { kinds++; } moves++; };\n\
    \    auto del = [&](const int i) { if (--count[a[i]] == 0) { kinds--; } moves++;\
    \ };\n\n    mo.run(\n        [&](const int i) { assert(i == --L); add(i); },\n\
    \        [&](const int i) { assert(i == R++); add(i); },\n        [&](const int\
    \ i) { assert(i == L++); del(i); },\n        [&](const int i) { assert(i == --R);\
    \ del(i); },\n        [&](const int q) {\n            assert(L == ranges[q].first\
    \ && R == ranges[q].second);\n            assert(kinds == static_cast<int>(set<int>(a.begin()\
    \ + L, a.begin() + R).size()));\n            called[q]++;\n        }\n    );\n\
    \n    for (int q = 0; q < Q; q++) { assert(called[q] == 1); }\n\n    // \u5171\
    \u901A\u7248\u3067\u3082\u540C\u3058\u7D50\u679C\u306B\u306A\u308B.\n    fill(count.begin(),\
    \ count.end(), 0);\n    kinds = 0;\n    ll moves_left_right = moves;\n    moves\
    \ = 0;\n    mo.run(add, del, [&](const int q) {\n        assert(kinds == static_cast<int>(set<int>(a.begin()\
    \ + ranges[q].first, a.begin() + ranges[q].second).size()));\n    });\n    assert(moves\
    \ == moves_left_right);\n\n    return moves;\n}\n\nvoid verify() {\n    mt19937_64\
    \ rng(20261231);\n\n    for (int N = 0; N <= 33; N++) {\n        for (int Q: {0,\
    \ 1, 2, 10, 50}) { check(N, Q, rng); }\n    }\n\n    // \u7AEF\u70B9\u306E\u79FB\
    \u52D5\u56DE\u6570\u304C N sqrt(Q) \u306E\u5B9A\u6570\u500D\u306B\u53CE\u307E\u308B\
    \ (N \u304C 2 \u51AA\u306E\u5834\u5408\u3092\u542B\u3080).\n    for (int N: {1000,\
    \ 1023, 1024, 1025}) {\n        const int Q = 1000;\n        assert(check(N, Q,\
    \ rng) <= 4 * N * sqrt(Q));\n    }\n}\n\nint main() {\n    verify();\n    cout\
    \ << \"Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Queries/Hilbert_Mo.hpp
  isVerificationFile: true
  path: verify/original/Hilbert_Mo.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 12:30:00+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Hilbert_Mo.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Hilbert_Mo.test.cpp
- /verify/verify/original/Hilbert_Mo.test.cpp.html
title: verify/original/Hilbert_Mo.test.cpp
---
