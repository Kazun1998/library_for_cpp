---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Integer/Prime.hpp
    title: Integer/Prime.hpp
  - icon: ':heavy_check_mark:'
    path: Integer/Quotients.hpp
    title: "\u5546\u306E\u5217\u6319 (Quotients)"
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
    path: verify/yosupo_library_checker/number_theory/Counting_Primes.test.cpp
    title: verify/yosupo_library_checker/number_theory/Counting_Primes.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "`N` \u4EE5\u4E0B\u306E\u7D20\u6570\u306E\u6570\u3092\u6C42\u3081\
      \u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Prime_Pi.hpp
  bundledCode: "#line 2 \"Integer/Prime_Pi.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Prime_Pi.hpp\n\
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
    \    }\n};\n#line 2 \"Integer/Prime.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Prime.hpp\n\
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
    \ 1); }\n    }\n\n    return primes;\n  }\n}\n#line 2 \"Integer/Quotients.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Quotients.hpp\n\
    \n#line 6 \"Integer/Quotients.hpp\"\n\n/// @brief \u5546\u304C q \u3068\u306A\u308B\
    \ x \u306E\u7BC4\u56F2\u304C l <= x <= r \u3067\u3042\u308B\u3053\u3068\u3092\u8868\
    \u3059.\nstruct Quotient_Range {\n    ll q, l, r;\n};\n\n/// @brief floor(N /\
    \ x) (1 <= x <= N) \u3068\u3057\u3066\u73FE\u308C\u308B\u5546\u3068, \u305D\u306E\
    \u5546\u3092\u4E0E\u3048\u308B x \u306E\u7BC4\u56F2\u3092\u5546\u306E\u964D\u9806\
    \u306B\u5217\u6319\u3059\u308B.\n/// @param N\n/// @return \u5546\u3068\u7BC4\u56F2\
    \u306E\u5217 (N <= 0 \u306E\u3068\u304D\u306F\u7A7A\u5217)\nvector<Quotient_Range>\
    \ Quotients(ll N) {\n    vector<Quotient_Range> quotients;\n    if (N <= 0) {\
    \ return quotients; }\n\n    // \u5546\u306E\u7A2E\u985E\u6570\u306F 2 sqrt(N)\
    \ \u4EE5\u4E0B\u3067\u3042\u308A, \u6574\u6570\u306A\u306E\u3067 2 isqrt(N) +\
    \ 1 \u4EE5\u4E0B\u3067\u3042\u308B.\n    quotients.reserve(2 * isqrt(N) + 1);\n\
    \n    ll l = 1;\n    while (l <= N) {\n        ll q = N / l;\n        ll r = N\
    \ / q;\n        quotients.push_back({q, l, r});\n        l = r + 1;\n    }\n\n\
    \    return quotients;\n}\n\n/// @brief ceil(N / x) (1 <= x <= N) \u3068\u3057\
    \u3066\u73FE\u308C\u308B\u5546\u3068, \u305D\u306E\u5546\u3092\u4E0E\u3048\u308B\
    \ x \u306E\u7BC4\u56F2 (1 <= x <= N \u306B\u9650\u308B) \u3092\u5546\u306E\u964D\
    \u9806\u306B\u5217\u6319\u3059\u308B.\n/// @param N\n/// @return \u5546\u3068\u7BC4\
    \u56F2\u306E\u5217 (N <= 0 \u306E\u3068\u304D\u306F\u7A7A\u5217)\nvector<Quotient_Range>\
    \ Ceil_Quotients(ll N) {\n    if (N <= 0) { return {}; }\n\n    // 1 <= x < N\
    \ \u3067\u306F ceil(N / x) = floor((N - 1) / x) + 1 \u3067\u3042\u308A, x = N\
    \ \u3067\u306F\u5546\u306F 1 \u3067\u3042\u308B.\n    vector<Quotient_Range> quotients\
    \ = Quotients(N - 1);\n    for (auto &range: quotients) { range.q++; }\n    quotients.push_back({1,\
    \ N, N});\n\n    return quotients;\n}\n#line 8 \"Integer/Prime_Pi.hpp\"\n\nnamespace\
    \ prime {\n    /// @brief `N` \u4EE5\u4E0B\u306E\u7D20\u6570\u306E\u6570\u3092\
    \u6C42\u3081\u308B.\n    /// @param N\n    /// @return `N` \u4EE5\u4E0B\u306E\u7D20\
    \u6570\u306E\u6570\n    ll Prime_Pi(const ll N) {\n        if (N <= 0) { return\
    \ 0; }\n\n        vector<ll> quotients;\n        for (const auto &[q, l, r]: Quotients(N))\
    \ {\n            quotients.emplace_back(q);\n        }\n\n        unordered_map<ll,\
    \ ll> S;\n        for (ll q: quotients) { S[q] = q - 1; }\n\n        ll N_sqrt\
    \ = isqrt(N);\n        for (ll x = 2; x <= N_sqrt; x++) {\n            if (S[x]\
    \ <= S[x - 1]) { continue; }\n\n            for (ll n: quotients) {\n        \
    \        if (n < x * x) { break; }\n\n                S[n] -= S[n / x] - S[x -\
    \ 1];\n            }\n        }\n\n        return S[N];\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Prime_Pi.hpp\n\
    \n#include\"../template/template.hpp\"\n#include\"Prime.hpp\"\n#include\"Quotients.hpp\"\
    \n\nnamespace prime {\n    /// @brief `N` \u4EE5\u4E0B\u306E\u7D20\u6570\u306E\
    \u6570\u3092\u6C42\u3081\u308B.\n    /// @param N\n    /// @return `N` \u4EE5\u4E0B\
    \u306E\u7D20\u6570\u306E\u6570\n    ll Prime_Pi(const ll N) {\n        if (N <=\
    \ 0) { return 0; }\n\n        vector<ll> quotients;\n        for (const auto &[q,\
    \ l, r]: Quotients(N)) {\n            quotients.emplace_back(q);\n        }\n\n\
    \        unordered_map<ll, ll> S;\n        for (ll q: quotients) { S[q] = q -\
    \ 1; }\n\n        ll N_sqrt = isqrt(N);\n        for (ll x = 2; x <= N_sqrt; x++)\
    \ {\n            if (S[x] <= S[x - 1]) { continue; }\n\n            for (ll n:\
    \ quotients) {\n                if (n < x * x) { break; }\n\n                S[n]\
    \ -= S[n / x] - S[x - 1];\n            }\n        }\n\n        return S[N];\n\
    \    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Integer/Prime.hpp
  - Integer/Quotients.hpp
  isVerificationFile: false
  path: Integer/Prime_Pi.hpp
  requiredBy: []
  timestamp: '2026-12-31 19:15:53+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yosupo_library_checker/number_theory/Counting_Primes.test.cpp
documentation_of: Integer/Prime_Pi.hpp
layout: document
title: "\u7D20\u6570\u306E\u500B\u6570\u8A08\u4E0A $\\pi(x)$"
---

## Outline

正の整数 $N$ に対して, $N$ 以下の素数の数 $\pi(N)$ を $O\left( \dfrac{N^{3/4}}{\log N} \right)$ 時間で求める.

エラトステネスの篩で「素数 $x$ までの篩を終えたときに残っている $n$ 以下の数の個数」を, 個々の数を持たずに個数だけで更新していく. 必要になる $n$ は $\left \lfloor \dfrac{N}{i} \right \rfloor$ の形の $O(\sqrt{N})$ 個だけである.

## Theory

### 個数の漸化式

整数 $m \geq 2$ に対して, $m$ の最小の素因数を $\ell(m)$ と書く.

<div class="definition" markdown="1">

定義 1
---

正の整数 $x$ と非負整数 $n$ に対して,

$$ A_x(n) := \left \lbrace m \in \mathbb{Z} ~\middle|~ 2 \leq m \leq n, ~ m \text{ は素数, または } \ell(m) > x \right \rbrace, \quad S_x(n) := \# A_x(n) $$

と定める.

</div>

$A_x(n)$ は, $2$ 以上 $n$ 以下の整数から, $x$ 以下の各素数 $p$ について $p$ 自身を除く $p$ の倍数を取り除いた残りである. $\ell(m) > 1$ は常に成り立つので, $n \geq 1$ に対して $S_1(n) = n - 1$ である.

<div class="proposition" markdown="1">

命題 2
---

整数 $x \geq 2$ と正の整数 $n$ に対して,

$$
  S_x(n) = \begin{cases}
    S_{x-1}(n) - \left( S_{x-1} \left( \left \lfloor \dfrac{n}{x} \right \rfloor \right) - S_{x-1}(x-1) \right) & (x \text{ は素数, かつ } n \geq x^2) \\
    S_{x-1}(n) & (\text{それ以外})
  \end{cases}
$$

が成り立つ.

</div>

<div class="proof" markdown="1">

証明
---

$A_x(n) \subset A_{x-1}(n)$ であり, 差集合 $B := A_{x-1}(n) \setminus A_x(n)$ は, $n$ 以下の合成数 $m$ で $\ell(m) = x$ を満たすもの全体である. $S_x(n) = S_{x-1}(n) - \\# B$ なので, $\\# B$ を求める.

$x$ が素数でないとき, $\ell(m) = x$ となる $m$ は存在しないので, $B = \emptyset$ である.

$x$ が素数であるとする. $m \in B$ は合成数なので, $m = xk$ となる整数 $k \geq 2$ が存在する. $k$ の素因数は $m$ の素因数でもあるので, $\ell(k) \geq x$ である. 逆に, $k \geq 2$ が $\ell(k) \geq x$ と $xk \leq n$ を満たすならば, $xk \in B$ である. よって, $\\# B$ は

$$ 2 \leq k \leq \left \lfloor \dfrac{n}{x} \right \rfloor, \quad \ell(k) \geq x $$

を満たす整数 $k$ の個数に等しい. このような $k$ は $k \geq \ell(k) \geq x$ を満たす.

$n < x^2$ のとき, $\left \lfloor \dfrac{n}{x} \right \rfloor < x$ なので, このような $k$ は存在せず, $B = \emptyset$ である.

$n \geq x^2$ のとき, $k \geq x$ の範囲では, $k$ が素数ならば $\ell(k) = k \geq x$ なので, $\ell(k) \geq x$ であることと, $k$ が素数または $\ell(k) > x - 1$ であることは同値である. よって, 条件を満たす $k$ の全体は, $A_{x-1} \left( \left \lfloor \dfrac{n}{x} \right \rfloor \right)$ の要素のうち $x$ 以上のもの全体である. $\left \lfloor \dfrac{n}{x} \right \rfloor \geq x$ より, $x - 1$ 以下の要素の全体は $A_{x-1}(x-1)$ なので,

$$ \# B = S_{x-1} \left( \left \lfloor \dfrac{n}{x} \right \rfloor \right) - S_{x-1}(x-1) $$

である.

</div>

<div class="proposition" markdown="1">

命題 3
---

正の整数 $x, n$ が $n < (x+1)^2$ を満たすとき, $S_x(n) = \pi(n)$ である.

</div>

<div class="proof" markdown="1">

証明
---

$n$ 以下の素数は全て $A_x(n)$ に属する. 一方, $n$ 以下の合成数 $m$ は $\ell(m)^2 \leq m \leq n < (x+1)^2$ を満たすので, $\ell(m) \leq x$ となり, $A_x(n)$ に属さない. よって, $A_x(n)$ は $n$ 以下の素数全体である.

</div>

特に, $S_{\left \lfloor \sqrt{N} \right \rfloor}(N) = \pi(N)$ である. また, $x$ が素数かどうかは, 次の命題によって $S_{x-1}$ の値から判定できる.

<div class="proposition" markdown="1">

命題 4
---

整数 $x \geq 2$ に対して, 以下は同値である.

* (a) $x$ は素数である.
* (b) $S_{x-1}(x) > S_{x-1}(x-1)$ である.

</div>

<div class="proof" markdown="1">

証明
---

(b) は $x \in A_{x-1}(x)$ と同値である. これは, $x$ が素数であるか, $\ell(x) > x - 1$ であることを意味する. 後者のとき, $\ell(x) \leq x$ より $\ell(x) = x$ となり, $x$ は素数である. よって, (b) は (a) と同値である.

</div>

### 必要な値の範囲

$$ E_N := \left \lbrace \left \lfloor \dfrac{N}{i} \right \rfloor ~\middle|~ 1 \leq i \leq N \right \rbrace $$

とする. [商の列挙](/library_for_cpp/Integer/Quotients.hpp.html) の定理 1 の証明より, $\\# E_N \leq 2 \sqrt{N}$ である. 次の $2$ つの命題により, $n \in E_N$ に対する $S_x(n)$ の値だけを持っておけば, 命題 2 の漸化式と命題 4 の判定を $2 \leq x \leq \sqrt{N}$ の範囲で計算できる.

<div class="proposition" markdown="1">

命題 5
---

$n \in E_N$ と $1 \leq x \leq n$ を満たす整数 $x$ に対して, $\left \lfloor \dfrac{n}{x} \right \rfloor \in E_N$ である.

</div>

<div class="proof" markdown="1">

証明
---

$n = \left \lfloor \dfrac{N}{i} \right \rfloor$ とする. 正の整数 $k$ に対して,

$$ k \leq \left \lfloor \dfrac{n}{x} \right \rfloor \iff kx \leq n \iff kxi \leq N \iff k \leq \left \lfloor \dfrac{N}{ix} \right \rfloor $$

なので, $\left \lfloor \dfrac{n}{x} \right \rfloor = \left \lfloor \dfrac{N}{ix} \right \rfloor$ である. $x \leq n$ よりこの値は $1$ 以上なので, $ix \leq N$ である. よって, この値は $E_N$ に属する.

</div>

<div class="proposition" markdown="1">

命題 6
---

$1 \leq x \leq \sqrt{N}$ を満たす整数 $x$ は, $E_N$ に属する.

</div>

<div class="proof" markdown="1">

証明
---

$N$ を $x$ で割った商を $i$, 余りを $r$ とする. $x^2 \leq N$ より $x \leq i$ なので, $0 \leq r < x \leq i$ である. $N = xi + r$ より, $N$ を $i$ で割った商は $x$ である.

</div>

### 計算量

<div class="theorem" markdown="1">

定理 7
---

$N \geq 2$ とする. $\sqrt{N}$ 以下の素数 $p$ と, $n \geq p^2$ を満たす $n \in E_N$ の組 $(p, n)$ の個数は, $O \left( \dfrac{N^{3/4}}{\log N} \right)$ である.

</div>

<div class="proof" markdown="1">

証明
---

$y := N^{1/4}$ とする. $y$ が十分大きい場合を示せばよい. Chebyshev の定理より, $\pi(t) = O \left( \dfrac{t}{\log t} \right)$ である.

**$p \leq y$ の場合**

各 $p$ について, $n$ は高々 $\\# E_N \leq 2 \sqrt{N}$ 個である. よって, 組の個数は

$$ \pi(y) \cdot 2 \sqrt{N} = O \left( \dfrac{N^{1/4}}{\log N} \cdot \sqrt{N} \right) = O \left( \dfrac{N^{3/4}}{\log N} \right) $$

である.

**$p > y$ の場合**

$\left \lfloor \dfrac{N}{i} \right \rfloor \geq p^2$ ならば $i \leq \dfrac{N}{p^2}$ なので, 各 $p$ について, $n$ は高々 $\dfrac{N}{p^2}$ 個である. $p$ を $2^j y < p \leq 2^{j+1} y$ $(j = 0, 1, 2, \dots)$ の範囲ごとに分けると, 組の個数は

$$
\begin{align*}
  \sum_{p > y} \dfrac{N}{p^2} &\leq \sum_{j=0}^{\infty} \pi(2^{j+1} y) \cdot \dfrac{N}{(2^j y)^2} \\
  &= O \left( \sum_{j=0}^{\infty} \dfrac{2^{j+1} y}{\log y} \cdot \dfrac{N}{4^j y^2} \right) \\
  &= O \left( \dfrac{N}{y \log y} \right) \\
  &= O \left( \dfrac{N^{3/4}}{\log N} \right)
\end{align*}
$$

以下である.

</div>

### 実装

* `quotients` は $E_N$ の要素を降順に並べた列である.
* `S[n]` は $n \in E_N$ に対する $S_x(n)$ の値を持つ連想配列である. 初期値は $S_1(n) = n - 1$ であり, $x = 2, 3, \dots, \left \lfloor \sqrt{N} \right \rfloor$ の順に, $S_{x-1}$ の値を $S_x$ の値へ上書きしていく.
* `S[x] <= S[x - 1]` のときは, 命題 4 より $x$ は素数ではないので, 何も更新しない.
* $x$ が素数のときは, $n \geq x^2$ である `n` だけを降順に更新する. `S[n]` の更新で参照する `S[n / x]` は $\left \lfloor \dfrac{n}{x} \right \rfloor < n$ よりまだ更新されておらず, `S[x - 1]` は $x - 1 < x^2$ より更新されない. よって, どちらも $S_{x-1}$ の値であり, 命題 2 の漸化式が正しく計算される.
* `S` の更新回数は, 定理 7 の組の個数に等しい. `S` は `unordered_map` なので, $1$ 回の更新は平均 $O(1)$ 時間である.

## Contents

### Prime_Pi

```cpp
ll prime::Prime_Pi(const ll N)
```

* $N$ 以下の素数の数 $\pi(N)$ を求める.
* $N \leq 0$ のときは $0$ を返す.
* **計算量**
  * $O \left(\dfrac{N^{3/4}}{\log N} \right)$ 時間, $O(\sqrt{N})$ 空間.

## History

|日付|内容|
|:---:|:---|
|2026/12/31| ドキュメントの整理 (Theory を追加) |
|2025/11/01| `Prime_Pi` に改名, ドキュメントの作成 |
