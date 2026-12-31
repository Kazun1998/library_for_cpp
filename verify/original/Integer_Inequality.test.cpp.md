---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Integer/Integer_Inequality.hpp
    title: "\u6574\u6570\u4FC2\u6570\u306E\u591A\u9805\u5F0F\u306B\u3088\u308B\u4E0D\
      \u7B49\u5F0F"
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
  bundledCode: "#line 1 \"verify/original/Integer_Inequality.test.cpp\"\n#define PROBLEM\
    \ \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\n\n#line\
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
    \    }\n};\n#line 2 \"Integer/Integer_Inequality.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Integer/Integer_Inequality.hpp\n\
    \n#line 6 \"Integer/Integer_Inequality.hpp\"\n\n/// @brief [l, +infty) \u4E0A\u306E\
    \u975E\u5B9A\u6570\u591A\u9805\u5F0F P (\u4FC2\u6570\u306F\u7B26\u53F7\u306A\u3057\
    \u6574\u6570) \u306B\u5BFE\u3057\u3066, P(x) <= y (equal = false \u306E\u5834\u5408\
    \u306F P(x) < y) \u3092\u6E80\u305F\u3059\u6700\u5927\u306E\u6574\u6570 x \u3092\
    \u6C42\u3081\u308B (\u7B26\u53F7\u306A\u3057\u6574\u6570\u7248).\n/// @param P\
    \ \u591A\u9805\u5F0F (P[i] \u306F x^i \u306E\u4FC2\u6570). \u6700\u9AD8\u6B21\u306E\
    \u4FC2\u6570\u304C 0 \u306E\u5834\u5408\u306F\u53D6\u308A\u9664\u304B\u308C\u308B\
    .\n/// @param y \u76EE\u6A19\u5024\n/// @param l \u635C\u7D22\u7BC4\u56F2\u306E\
    \u4E0B\u9650.\n/// @param equal true \u306E\u5834\u5408\u306F P(x) <= y, false\
    \ \u306E\u5834\u5408\u306F P(x) < y.\n/// @return \u6761\u4EF6\u3092\u6E80\u305F\
    \u3059\u6700\u5927\u306E\u6574\u6570 x. \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\
    \ (l \u3067\u3082\u6E80\u305F\u3055\u306A\u3044\u5834\u5408) \u306F nullopt.\n\
    /// @tparam T \u7B26\u53F7\u306A\u3057\u6574\u6570\u578B (unsigned, unsigned long\
    \ long \u306A\u3069).\n/// @note \u4FC2\u6570\u30FBl\u30FBy \u304C\u5168\u3066\
    \ 0 \u4EE5\u4E0A\u306A\u306E\u3067, P \u306F\u81EA\u52D5\u7684\u306B [l, +infty)\
    \ \u4E0A\u3067\u72ED\u7FA9\u5358\u8ABF\u5897\u52A0\u306B\u306A\u308B.\n/// @note\
    \ \u8A55\u4FA1\u306F y \u3092\u8D85\u3048\u305F\u6642\u70B9\u3067\u6253\u3061\u5207\
    \u308B\u305F\u3081\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\
    \u304C, y + 1 \u3068 l + 2 * (\u89E3\u306E\u5927\u304D\u3055) \u304C T \u306E\u7BC4\
    \u56F2\u5185\u3067\u3042\u308B\u3053\u3068.\ntemplate<unsigned_integral T>\noptional<T>\
    \ Integer_Inequality(vector<T> P, const T y, const T l = 0, const bool equal =\
    \ true) {\n    // P \u306E\u6B63\u898F\u5316\n    until(P.empty() || P.back()\
    \ != 0) {\n        P.pop_back();\n    }\n\n    assert(P.size() > 1);\n\n    //\
    \ P(x) \u3092\u8FD4\u3059. \u305F\u3060\u3057 P(x) > y \u306E\u5834\u5408\u306F\
    \ y + 1 \u3092\u8FD4\u3059 (\u5272\u308A\u7B97\u3067\u8D85\u904E\u3092\u5224\u5B9A\
    \u3059\u308B\u306E\u3067\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\
    \u3044).\n    auto calc = [&](T x) -> T {\n        if (x == 0) { return P[0];\
    \ }\n\n        T v = 0;\n        for (int i = (int)P.size() - 1; i >= 0; i--)\
    \ {\n            if (P[i] > y) { return y + 1; }\n            if (v > (y - P[i])\
    \ / x) { return y + 1; }\n            v = v * x + P[i];\n        }\n        return\
    \ v;\n    };\n\n    // \u6761\u4EF6\u3092\u6E80\u305F\u3059\u304B?\n    auto ok\
    \ = [&](T x) -> bool {\n        T v = calc(x);\n        return v < y || (equal\
    \ && v == y);\n    };\n\n    if (!ok(l)) {\n        return nullopt;\n    }\n\n\
    \    // \u4E0A\u754C hi (ok(hi) = false) \u3092\u6C42\u3081\u308B.\n    T d =\
    \ 1;\n    while (ok(l + d)) {\n        d *= 2;\n    }\n\n    // ok(lo) = true,\
    \ ok(hi) = false\n    T lo = l, hi = l + d;\n    while (hi - lo > 1) {\n     \
    \   T c = lo + (hi - lo) / 2;\n        (ok(c) ? lo : hi) = c;\n    }\n\n    return\
    \ lo;\n}\n\n/// @brief [l, +infty) \u4E0A (\u72ED\u7FA9) \u5358\u8ABF\u5897\u52A0\
    \u306A\u6574\u6570\u4FC2\u6570\u306E\u975E\u5B9A\u6570\u591A\u9805\u5F0F P \u306B\
    \u5BFE\u3057\u3066, P(x) <= y (equal = false \u306E\u5834\u5408\u306F P(x) < y)\
    \ \u3092\u6E80\u305F\u3059\u6700\u5927\u306E\u6574\u6570 x \u3092\u6C42\u3081\u308B\
    .\n/// @param P \u591A\u9805\u5F0F (P[i] \u306F x^i \u306E\u4FC2\u6570). \u6700\
    \u9AD8\u6B21\u306E\u4FC2\u6570\u304C 0 \u306E\u5834\u5408\u306F\u53D6\u308A\u9664\
    \u304B\u308C\u308B.\n/// @param y \u76EE\u6A19\u5024\n/// @param l \u635C\u7D22\
    \u7BC4\u56F2\u306E\u4E0B\u9650.\n/// @param equal true \u306E\u5834\u5408\u306F\
    \ P(x) <= y, false \u306E\u5834\u5408\u306F P(x) < y.\n/// @return \u6761\u4EF6\
    \u3092\u6E80\u305F\u3059\u6700\u5927\u306E\u6574\u6570 x. \u5B58\u5728\u3057\u306A\
    \u3044\u5834\u5408 (l \u3067\u3082\u6E80\u305F\u3055\u306A\u3044\u5834\u5408)\
    \ \u306F nullopt.\n/// @tparam T \u7B26\u53F7\u4ED8\u304D\u6574\u6570\u578B (int,\
    \ long long \u306A\u3069).\n/// @note \u4FC2\u6570\u30FBl\u30FBy \u306F\u8CA0\u3067\
    \u3082\u3088\u3044. \u8A55\u4FA1\u306F\u9014\u4E2D\u3067\u6253\u3061\u5207\u308B\
    \u305F\u3081\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\u304C\
    , 2 * max(|P[i]|, |y|) + |l| \u304C T \u306E\u7BC4\u56F2\u5185\u3067\u3042\u308B\
    \u3053\u3068.\ntemplate<signed_integral T>\noptional<T> Integer_Inequality(vector<T>\
    \ P, const T y, const T l = 0, const bool equal = true) {\n    // P \u306E\u6B63\
    \u898F\u5316\n    until(P.empty() || P.back() != 0) {\n        P.pop_back();\n\
    \    }\n\n    assert(P.size() > 1);\n\n    // C = max |P[i]|, B = max(C, |y|)\n\
    \    T C = 0;\n    for (const T &p: P) { C = max(C, p < 0 ? -p : p); }\n    const\
    \ T B = max(C, y < 0 ? -y : y);\n    const T MAX = numeric_limits<T>::max();\n\
    \n    // sgn(P(x) - y) \u306B\u76F8\u5F53\u3059\u308B\u5024\u3092\u8FD4\u3059\
    . |x| >= 2 \u306E\u3068\u304D, Horner \u6CD5\u306E\u9014\u4E2D\u5024 v \u304C\
    \ |v| > B \u306B\u306A\u308B\u3068\n    // \u4EE5\u964D\u306F |v| \u304C\u771F\
    \u306B\u5897\u3048\u7D9A\u3051, \u6700\u7D42\u7684\u306B |P(x)| > B >= |y| \u304B\
    \u3064\u7B26\u53F7\u3082\u78BA\u5B9A\u3059\u308B\u306E\u3067, \u305D\u306E\u6642\
    \u70B9\u3067\u6253\u3061\u5207\u308B.\n    // \u6253\u3061\u5207\u3063\u305F\u5834\
    \u5408\u306F P(x) > y \u306A\u3089 y + 1, P(x) < y \u306A\u3089 y - 1 \u3092\u8FD4\
    \u3059.\n    auto calc = [&](T x) -> T {\n        const T ax = x < 0 ? -x : x;\n\
    \        T v = 0;\n        for (int i = (int)P.size() - 1; i >= 0; i--) {\n  \
    \          if (ax >= 2) {\n                const T av = v < 0 ? -v : v;\n    \
    \            if (av > B || av > (MAX - C) / ax) {\n                    // \u6B8B\
    \u308A\u306E\u4E57\u7B97\u56DE\u6570\u306F i + 1 \u56DE\n                    bool\
    \ negative = (v < 0) != (x < 0 && (i + 1) % 2 == 1);\n                    return\
    \ negative ? y - 1 : y + 1;\n                }\n            }\n            v =\
    \ v * x + P[i];\n        }\n        return v;\n    };\n\n    // \u6761\u4EF6\u3092\
    \u6E80\u305F\u3059\u304B?\n    auto ok = [&](T x) -> bool {\n        T v = calc(x);\n\
    \        return v < y || (equal && v == y);\n    };\n\n    if (!ok(l)) {\n   \
    \     return nullopt;\n    }\n\n    // \u4E0A\u754C hi (ok(hi) = false) \u3092\
    \u6C42\u3081\u308B.\n    T d = 1;\n    while (ok(l + d)) {\n        d *= 2;\n\
    \    }\n\n    // ok(lo) = true, ok(hi) = false\n    T lo = l, hi = l + d;\n  \
    \  while (hi - lo > 1) {\n        T c = lo + (hi - lo) / 2;\n        (ok(c) ?\
    \ lo : hi) = c;\n    }\n\n    return lo;\n}\n#line 5 \"verify/original/Integer_Inequality.test.cpp\"\
    \n\nmt19937_64 rng(20260102);\n\nll rand_range(ll l, ll r) { return l + (ll)(rng()\
    \ % (unsigned long long)(r - l + 1)); }\n\ntemplate<typename T>\n__int128 eval(const\
    \ vector<T> &P, ll x) {\n    __int128 v = 0;\n    for (int i = (int)P.size() -\
    \ 1; i >= 0; i--) {\n        v = v * x + (__int128)P[i];\n    }\n    return v;\n\
    }\n\n// \u611A\u76F4\u89E3: [l, r] \u4E0A\u3067 P(x) <= y (equal = false \u306E\
    \u5834\u5408\u306F P(x) < y) \u3068\u306A\u308B\u6700\u5927\u306E x\noptional<ll>\
    \ naive_inequality(const vector<ll> &P, ll y, ll l, ll r, bool equal) {\n    optional<ll>\
    \ res = nullopt;\n    for (ll x = l; x <= r; x++) {\n        __int128 v = eval(P,\
    \ x);\n        if (v < y || (equal && v == y)) { res = x; }\n    }\n    return\
    \ res;\n}\n\n// \u5C0F\u3055\u3044\u591A\u9805\u5F0F\u306B\u5BFE\u3057\u3066,\
    \ \u611A\u76F4\u89E3\u3068\u6BD4\u8F03\u3059\u308B (\u7B26\u53F7\u4ED8\u304D)\n\
    void verify_small_signed() {\n    const ll R = 150;\n    for (int iteration =\
    \ 0; iteration < 20000; iteration++) {\n        int n = rand_range(2, 5);\n  \
    \      vector<ll> P(n);\n        for (auto &p: P) { p = rand_range(-5, 5); }\n\
    \        if (P.back() <= 0) { P.back() = rand_range(1, 5); }\n\n        ll l =\
    \ rand_range(-10, 10);\n\n        // [l, R] \u4E0A\u3067\u72ED\u7FA9\u5358\u8ABF\
    \u5897\u52A0\u3067\u3042\u308B\u3082\u306E\u3060\u3051\u3092\u4F7F\u3046 (\u4FC2\
    \u6570\u304C\u5C0F\u3055\u3044\u305F\u3081, R \u4EE5\u964D\u3082\u5358\u8ABF\u5897\
    \u52A0)\n        bool increasing = true;\n        for (ll x = l; x < R; x++) {\n\
    \            if (eval(P, x) >= eval(P, x + 1)) { increasing = false; break; }\n\
    \        }\n        if (!increasing) { continue; }\n\n        ll y = rand_range((ll)eval(P,\
    \ l) - 5, (ll)eval(P, l + 30) + 5);\n\n        for (bool equal: {true, false})\
    \ {\n            assert(Integer_Inequality<ll>(P, y, l, equal) == naive_inequality(P,\
    \ y, l, R, equal));\n        }\n    }\n}\n\n// \u5C0F\u3055\u3044\u591A\u9805\u5F0F\
    \u306B\u5BFE\u3057\u3066, \u611A\u76F4\u89E3\u3068\u6BD4\u8F03\u3059\u308B (\u7B26\
    \u53F7\u306A\u3057)\nvoid verify_small_unsigned() {\n    using U = unsigned long\
    \ long;\n    const ll R = 150;\n    for (int iteration = 0; iteration < 20000;\
    \ iteration++) {\n        int n = rand_range(2, 5);\n        vector<ll> P(n);\n\
    \        for (auto &p: P) { p = rand_range(0, 5); }\n        if (P.back() == 0)\
    \ { P.back() = rand_range(1, 5); }\n        // \u975E\u5B9A\u6570\u3067\u306A\u304F\
    \u3066\u306F\u306A\u3089\u306A\u3044\n        bool constant = true;\n        for\
    \ (int i = 1; i < n; i++) { if (P[i] != 0) { constant = false; } }\n        if\
    \ (constant) { continue; }\n\n        vector<U> Q(P.begin(), P.end());\n\n   \
    \     ll l = rand_range(0, 10);\n        ll y = rand_range(0, (ll)eval(P, l +\
    \ 30) + 5);\n\n        for (bool equal: {true, false}) {\n            assert(optional<ll>(Integer_Inequality<U>(Q,\
    \ y, l, equal)) == naive_inequality(P, y, l, R, equal));\n        }\n    }\n}\n\
    \n// \u5927\u304D\u306A\u5024\u306B\u5BFE\u3057\u3066, __int128 \u306B\u3088\u308B\
    \u4E8C\u5206\u63A2\u7D22\u3068\u6BD4\u8F03\u3059\u308B.\n// \u591A\u9805\u5F0F\
    \u306F c_0 + c_1 x + ... + c_k x^k (c_1, ..., c_k >= 0 \u304B\u3064 c_k > 0) \u306E\
    \u5F62\u306B\u3059\u308B (x >= 0 \u3067\u72ED\u7FA9\u5358\u8ABF\u5897\u52A0).\n\
    // \u7B26\u53F7\u4ED8\u304D\u306E\u5834\u5408\u306F c_0 \u304C\u8CA0\u3067\u3082\
    \u3088\u3044.\ntemplate<typename T>\nvoid verify_large(bool allow_negative) {\n\
    \    for (int iteration = 0; iteration < 3000; iteration++) {\n        int n =\
    \ rand_range(2, 4);\n        vector<ll> P(n);\n        for (int i = 1; i < n;\
    \ i++) { P[i] = rand_range(0, 3); }\n        P.back() = rand_range(1, 3);\n  \
    \      P[0] = rand_range(allow_negative ? -1000000000 : 0, 1000000000);\n\n  \
    \      ll l = rand_range(0, 5);\n        ll y = rand_range(0, (ll)3e18);\n   \
    \     if (iteration % 3 == 0) { // \u89E3\u304C\u5B58\u5728\u3059\u308B\u3088\u3046\
    \u306B\u3059\u308B\n            ll x = rand_range(l, 1000);\n            __int128\
    \ v = eval(P, x);\n            if (v < 0 || v > (__int128)3e18) { continue; }\n\
    \            y = (ll)v;\n        }\n\n        // \u57FA\u6E96: P(x) <= y \u3092\
    \u6E80\u305F\u3059\u6700\u5927\u306E x (P(l) > y \u306E\u5834\u5408\u306F\u5B58\
    \u5728\u3057\u306A\u3044)\n        auto reference = [&](bool equal) -> optional<ll>\
    \ {\n            auto ok = [&](ll x) {\n                __int128 v = eval(P, x);\n\
    \                return v < y || (equal && v == y);\n            };\n        \
    \    if (!ok(l)) { return nullopt; }\n            ll lo = l, hi = (n == 2) ? 4000000000000000000LL\
    \ : 3000000000LL;\n            while (hi - lo > 1) {\n                ll c = (lo\
    \ + hi) / 2;\n                (ok(c) ? lo : hi) = c;\n            }\n        \
    \    return lo;\n        };\n\n        vector<T> Q(P.begin(), P.end());\n\n  \
    \      for (bool equal: {true, false}) {\n            optional<ll> expected =\
    \ reference(equal);\n            optional<T> actual = Integer_Inequality<T>(Q,\
    \ (T)y, (T)l, equal);\n            assert(actual.has_value() == expected.has_value());\n\
    \            if (expected) { assert((ll)*actual == *expected); }\n        }\n\
    \    }\n}\n\nint main() {\n    verify_small_signed();\n    verify_small_unsigned();\n\
    \    verify_large<ll>(true);\n    verify_large<unsigned long long>(false);\n \
    \   cout << \"Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include\"../../template/template.hpp\"\n#include\"../../Integer/Integer_Inequality.hpp\"\
    \n\nmt19937_64 rng(20260102);\n\nll rand_range(ll l, ll r) { return l + (ll)(rng()\
    \ % (unsigned long long)(r - l + 1)); }\n\ntemplate<typename T>\n__int128 eval(const\
    \ vector<T> &P, ll x) {\n    __int128 v = 0;\n    for (int i = (int)P.size() -\
    \ 1; i >= 0; i--) {\n        v = v * x + (__int128)P[i];\n    }\n    return v;\n\
    }\n\n// \u611A\u76F4\u89E3: [l, r] \u4E0A\u3067 P(x) <= y (equal = false \u306E\
    \u5834\u5408\u306F P(x) < y) \u3068\u306A\u308B\u6700\u5927\u306E x\noptional<ll>\
    \ naive_inequality(const vector<ll> &P, ll y, ll l, ll r, bool equal) {\n    optional<ll>\
    \ res = nullopt;\n    for (ll x = l; x <= r; x++) {\n        __int128 v = eval(P,\
    \ x);\n        if (v < y || (equal && v == y)) { res = x; }\n    }\n    return\
    \ res;\n}\n\n// \u5C0F\u3055\u3044\u591A\u9805\u5F0F\u306B\u5BFE\u3057\u3066,\
    \ \u611A\u76F4\u89E3\u3068\u6BD4\u8F03\u3059\u308B (\u7B26\u53F7\u4ED8\u304D)\n\
    void verify_small_signed() {\n    const ll R = 150;\n    for (int iteration =\
    \ 0; iteration < 20000; iteration++) {\n        int n = rand_range(2, 5);\n  \
    \      vector<ll> P(n);\n        for (auto &p: P) { p = rand_range(-5, 5); }\n\
    \        if (P.back() <= 0) { P.back() = rand_range(1, 5); }\n\n        ll l =\
    \ rand_range(-10, 10);\n\n        // [l, R] \u4E0A\u3067\u72ED\u7FA9\u5358\u8ABF\
    \u5897\u52A0\u3067\u3042\u308B\u3082\u306E\u3060\u3051\u3092\u4F7F\u3046 (\u4FC2\
    \u6570\u304C\u5C0F\u3055\u3044\u305F\u3081, R \u4EE5\u964D\u3082\u5358\u8ABF\u5897\
    \u52A0)\n        bool increasing = true;\n        for (ll x = l; x < R; x++) {\n\
    \            if (eval(P, x) >= eval(P, x + 1)) { increasing = false; break; }\n\
    \        }\n        if (!increasing) { continue; }\n\n        ll y = rand_range((ll)eval(P,\
    \ l) - 5, (ll)eval(P, l + 30) + 5);\n\n        for (bool equal: {true, false})\
    \ {\n            assert(Integer_Inequality<ll>(P, y, l, equal) == naive_inequality(P,\
    \ y, l, R, equal));\n        }\n    }\n}\n\n// \u5C0F\u3055\u3044\u591A\u9805\u5F0F\
    \u306B\u5BFE\u3057\u3066, \u611A\u76F4\u89E3\u3068\u6BD4\u8F03\u3059\u308B (\u7B26\
    \u53F7\u306A\u3057)\nvoid verify_small_unsigned() {\n    using U = unsigned long\
    \ long;\n    const ll R = 150;\n    for (int iteration = 0; iteration < 20000;\
    \ iteration++) {\n        int n = rand_range(2, 5);\n        vector<ll> P(n);\n\
    \        for (auto &p: P) { p = rand_range(0, 5); }\n        if (P.back() == 0)\
    \ { P.back() = rand_range(1, 5); }\n        // \u975E\u5B9A\u6570\u3067\u306A\u304F\
    \u3066\u306F\u306A\u3089\u306A\u3044\n        bool constant = true;\n        for\
    \ (int i = 1; i < n; i++) { if (P[i] != 0) { constant = false; } }\n        if\
    \ (constant) { continue; }\n\n        vector<U> Q(P.begin(), P.end());\n\n   \
    \     ll l = rand_range(0, 10);\n        ll y = rand_range(0, (ll)eval(P, l +\
    \ 30) + 5);\n\n        for (bool equal: {true, false}) {\n            assert(optional<ll>(Integer_Inequality<U>(Q,\
    \ y, l, equal)) == naive_inequality(P, y, l, R, equal));\n        }\n    }\n}\n\
    \n// \u5927\u304D\u306A\u5024\u306B\u5BFE\u3057\u3066, __int128 \u306B\u3088\u308B\
    \u4E8C\u5206\u63A2\u7D22\u3068\u6BD4\u8F03\u3059\u308B.\n// \u591A\u9805\u5F0F\
    \u306F c_0 + c_1 x + ... + c_k x^k (c_1, ..., c_k >= 0 \u304B\u3064 c_k > 0) \u306E\
    \u5F62\u306B\u3059\u308B (x >= 0 \u3067\u72ED\u7FA9\u5358\u8ABF\u5897\u52A0).\n\
    // \u7B26\u53F7\u4ED8\u304D\u306E\u5834\u5408\u306F c_0 \u304C\u8CA0\u3067\u3082\
    \u3088\u3044.\ntemplate<typename T>\nvoid verify_large(bool allow_negative) {\n\
    \    for (int iteration = 0; iteration < 3000; iteration++) {\n        int n =\
    \ rand_range(2, 4);\n        vector<ll> P(n);\n        for (int i = 1; i < n;\
    \ i++) { P[i] = rand_range(0, 3); }\n        P.back() = rand_range(1, 3);\n  \
    \      P[0] = rand_range(allow_negative ? -1000000000 : 0, 1000000000);\n\n  \
    \      ll l = rand_range(0, 5);\n        ll y = rand_range(0, (ll)3e18);\n   \
    \     if (iteration % 3 == 0) { // \u89E3\u304C\u5B58\u5728\u3059\u308B\u3088\u3046\
    \u306B\u3059\u308B\n            ll x = rand_range(l, 1000);\n            __int128\
    \ v = eval(P, x);\n            if (v < 0 || v > (__int128)3e18) { continue; }\n\
    \            y = (ll)v;\n        }\n\n        // \u57FA\u6E96: P(x) <= y \u3092\
    \u6E80\u305F\u3059\u6700\u5927\u306E x (P(l) > y \u306E\u5834\u5408\u306F\u5B58\
    \u5728\u3057\u306A\u3044)\n        auto reference = [&](bool equal) -> optional<ll>\
    \ {\n            auto ok = [&](ll x) {\n                __int128 v = eval(P, x);\n\
    \                return v < y || (equal && v == y);\n            };\n        \
    \    if (!ok(l)) { return nullopt; }\n            ll lo = l, hi = (n == 2) ? 4000000000000000000LL\
    \ : 3000000000LL;\n            while (hi - lo > 1) {\n                ll c = (lo\
    \ + hi) / 2;\n                (ok(c) ? lo : hi) = c;\n            }\n        \
    \    return lo;\n        };\n\n        vector<T> Q(P.begin(), P.end());\n\n  \
    \      for (bool equal: {true, false}) {\n            optional<ll> expected =\
    \ reference(equal);\n            optional<T> actual = Integer_Inequality<T>(Q,\
    \ (T)y, (T)l, equal);\n            assert(actual.has_value() == expected.has_value());\n\
    \            if (expected) { assert((ll)*actual == *expected); }\n        }\n\
    \    }\n}\n\nint main() {\n    verify_small_signed();\n    verify_small_unsigned();\n\
    \    verify_large<ll>(true);\n    verify_large<unsigned long long>(false);\n \
    \   cout << \"Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Integer/Integer_Inequality.hpp
  isVerificationFile: true
  path: verify/original/Integer_Inequality.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Integer_Inequality.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Integer_Inequality.test.cpp
- /verify/verify/original/Integer_Inequality.test.cpp.html
title: verify/original/Integer_Inequality.test.cpp
---
