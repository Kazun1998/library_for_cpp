---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Min_Cost_Flow/Min_Cost_Flow.hpp
    title: "\u6700\u5C0F\u8CBB\u7528\u6D41"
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
  bundledCode: "#line 1 \"verify/original/Min_Cost_Flow.test.cpp\"\n#define PROBLEM\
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
    \    }\n};\n#line 2 \"Min_Cost_Flow/Min_Cost_Flow.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Min_Cost_Flow.hpp\n\
    \n#line 6 \"Min_Cost_Flow/Min_Cost_Flow.hpp\"\n\nnamespace min_cost_flow {\n \
    \   template<class Cap, class Cost>\n    struct Arc {\n        int id, source,\
    \ target;\n        Cap cap, flow;\n        Cost cost;\n        bool direction;\n\
    \        Arc* rev;\n\n        constexpr Arc(const int id, const int source, const\
    \ int target, const Cap cap, const Cap flow, const Cost cost, const bool direction):\n\
    \            id(id), source(source), target(target), cap(cap), flow(flow), cost(cost),\
    \ direction(direction), rev(nullptr) {}\n\n        constexpr bool is_flowable()\
    \ const { return flow < cap; }\n        constexpr Cap remain() const { return\
    \ cap - flow; }\n\n        constexpr void push(const Cap d) {\n            flow\
    \ += d;\n            rev->flow -= d;\n        }\n    };\n\n    template<class\
    \ Cap, class Cost>\n    class Min_Cost_Flow {\n        public:\n        explicit\
    \ Min_Cost_Flow(const int n): Min_Cost_Flow(n, 1) {}\n\n        // The Rule of\
    \ Five:\n        // This class manages raw pointers in `arcs`, so we must define\
    \ the\n        // special member functions to handle resource ownership correctly.\n\
    \n        // 1. Copy constructor (deleted to prevent shallow copies)\n       \
    \ Min_Cost_Flow(const Min_Cost_Flow&) = delete;\n\n        // 2. Copy assignment\
    \ operator (deleted)\n        Min_Cost_Flow& operator=(const Min_Cost_Flow&) =\
    \ delete;\n\n        // 3. Move constructor (default is sufficient and efficient)\n\
    \        Min_Cost_Flow(Min_Cost_Flow&&) noexcept = default;\n\n        // 4. Move\
    \ assignment operator\n        Min_Cost_Flow& operator=(Min_Cost_Flow&& other)\
    \ noexcept {\n            if (this != &other) {\n                // Release resources\
    \ of the destination object\n                for (auto* arc : arcs) {\n      \
    \              delete arc->rev;\n                    delete arc;\n           \
    \     }\n                // Pilfer (move) resources from the source object\n \
    \               n = other.n;\n                adjacent_out = std::move(other.adjacent_out);\n\
    \                arcs = std::move(other.arcs);\n                potential = std::move(other.potential);\n\
    \                pre_v = std::move(other.pre_v);\n                pre_a = std::move(other.pre_a);\n\
    \                dist = std::move(other.dist);\n                reachable = std::move(other.reachable);\n\
    \                objective = other.objective;\n            }\n            return\
    \ *this;\n        }\n\n        ~Min_Cost_Flow() {\n            for (auto* arc\
    \ : arcs) {\n                delete arc->rev;\n                delete arc;\n \
    \           }\n        }\n\n        inline int order() const { return n; }\n \
    \       inline int size() const { return arcs.size(); }\n\n        const Arc<Cap,\
    \ Cost>* add_arc(const int u, const int v, const Cap cap, const Cost cost) {\n\
    \            const int m = size();\n\n            Arc<Cap, Cost>* const arc =\
    \ new Arc<Cap, Cost>(m, u, v, cap, Cap(0), cost, true);\n            Arc<Cap,\
    \ Cost>* const rev_arc = new Arc<Cap, Cost>(m, v, u, Cap(0), Cap(0), -cost, false);\n\
    \n            arc->rev = rev_arc;\n            rev_arc->rev = arc;\n\n       \
    \     adjacent_out[u].emplace_back(arc);\n            adjacent_out[v].emplace_back(rev_arc);\n\
    \            arcs.emplace_back(arc);\n\n            return arc;\n        }\n\n\
    \        // \u6D41\u91CF flow_amount \u3092\u6D41\u3057\u305F\u3068\u304D\u306E\
    \u6700\u5C0F\u30B3\u30B9\u30C8 (Max_Gain_Flow \u3067\u306F\u6700\u5927\u5229\u5F97\
    ) \u3092\u8FD4\u3059.\n        // \u6D41\u91CF flow_amount \u3092\u6D41\u305B\u306A\
    \u3044\u5834\u5408\u306F nullopt \u3092\u8FD4\u3059 (\u3053\u306E\u3068\u304D\
    , \u6D41\u305B\u308B\u5206\u306F\u6D41\u308C\u305F\u307E\u307E\u306B\u306A\u308B\
    ).\n        optional<Cost> flow(const int source, const int target, const Cap\
    \ flow_amount) {\n            if (flow_amount < 0) { return nullopt; }\n\n   \
    \         const auto [total_flow, total_cost] = augment_total(source, target,\
    \ flow_amount, false);\n            if (total_flow < flow_amount) { return nullopt;\
    \ }\n            return total_cost;\n        }\n\n        // \u6D41\u305B\u308B\
    \u3060\u3051\u6D41\u3057\u305F\u3068\u304D\u306E (\u6D41\u91CF, \u6700\u5C0F\u30B3\
    \u30B9\u30C8) \u3092\u8FD4\u3059 (Max_Gain_Flow \u3067\u306F\u6700\u5927\u5229\
    \u5F97).\n        pair<Cap, Cost> max_flow(const int source, const int target)\
    \ {\n            return augment_total(source, target, -1, false);\n        }\n\
    \n        // \u6D41\u91CF\u3092\u554F\u308F\u305A, \u30B3\u30B9\u30C8\u304C\u6700\
    \u5C0F (Max_Gain_Flow \u3067\u306F\u5229\u5F97\u304C\u6700\u5927) \u3067\u3042\
    \u308B\u30D5\u30ED\u30FC\u306E (\u6D41\u91CF, \u30B3\u30B9\u30C8) \u3092\u8FD4\
    \u3059.\n        // \u8907\u6570\u3042\u308B\u5834\u5408\u306F, \u6D41\u91CF\u304C\
    \u6700\u5C0F\u306E\u3082\u306E\u3092\u6C42\u3081\u308B.\n        pair<Cap, Cost>\
    \ best_flow(const int source, const int target) {\n            return augment_total(source,\
    \ target, -1, true);\n        }\n\n        vector<Cost> slope(const int source,\
    \ const int target) {\n            return slope(source, target, -1);\n       \
    \ }\n\n        // \u7B2C k \u8981\u7D20\u304C, \u6D41\u91CF k \u3092\u6D41\u3057\
    \u305F\u3068\u304D\u306E\u6700\u5C0F\u30B3\u30B9\u30C8 (Max_Gain_Flow \u3067\u306F\
    \u6700\u5927\u5229\u5F97) \u3067\u3042\u308B\u5217\u3092\u8FD4\u3059.\n      \
    \  // flow_limit \u304C\u8CA0\u306E\u5834\u5408\u306F, \u6D41\u305B\u308B\u3060\
    \u3051\u6D41\u3059.\n        vector<Cost> slope(const int source, const int target,\
    \ const Cap flow_limit) {\n            vector<Cost> g{Cost(0)};\n            augment(source,\
    \ target, flow_limit, false, [&](const Cap amount, const Cost unit_cost) {\n \
    \               for (Cap k = 0; k < amount; ++k) { g.emplace_back(g.back() + unit_cost);\
    \ }\n            });\n            return g;\n        }\n\n        vector<Arc<Cap,\
    \ Cost>> get_flow() const {\n            vector<Arc<Cap, Cost>> res;\n       \
    \     for (const auto* arc : arcs) {\n                res.push_back(*arc);\n \
    \           }\n            return res;\n        }\n\n        const Arc<Cap, Cost>*\
    \ get_arc(const int j) const { return arcs[j]; }\n\n        protected:\n     \
    \   Min_Cost_Flow(const int n, const int objective): n(n), adjacent_out(n), objective(objective)\
    \ {}\n\n        private:\n        int n;\n        vector<vector<Arc<Cap, Cost>*>>\
    \ adjacent_out;\n        vector<Arc<Cap, Cost>*> arcs;\n        vector<Cost> potential;\n\
    \        vector<int> pre_v;\n        vector<Arc<Cap, Cost>*> pre_a;\n        vector<Cost>\
    \ dist;\n        vector<bool> reachable;\n        int objective;\n\n        //\
    \ \u6700\u5C0F\u5316\u3059\u308B\u30B3\u30B9\u30C8 (Max_Gain_Flow \u3067\u306F\
    \u5229\u5F97\u306E\u7B26\u53F7\u3092\u53CD\u8EE2\u3055\u305B\u305F\u3082\u306E\
    )\n        inline Cost objective_cost(const Arc<Cap, Cost>* const arc) const {\
    \ return objective * arc->cost; }\n\n        // \u6700\u77ED\u8DEF\u306B\u6CBF\
    \u3063\u3066\u6D41\u3059\u3053\u3068\u3092, \u6D41\u91CF\u304C flow_limit \u306B\
    \u306A\u308B\u304B, \u6D41\u305B\u306A\u304F\u306A\u308B\u307E\u3067\u7E70\u308A\
    \u8FD4\u3059 (Primal-Dual \u6CD5).\n        // flow_limit \u304C\u8CA0\u306E\u5834\
    \u5408\u306F, \u6D41\u305B\u308B\u3060\u3051\u6D41\u3059.\n        // only_improving\
    \ \u304C true \u306E\u5834\u5408\u306F, \u6D41\u3057\u3066\u3082\u76EE\u7684\u95A2\
    \u6570\u304C\u6539\u5584\u3057\u306A\u304F\u306A\u3063\u305F\u6642\u70B9\u3067\
    \u7D42\u4E86\u3059\u308B.\n        // \u6D41\u3059\u305F\u3073\u306B, \u6D41\u3057\
    \u305F\u91CF\u3068 1 \u5358\u4F4D\u3042\u305F\u308A\u306E\u30B3\u30B9\u30C8\u3092\
    \u5F15\u6570\u3068\u3057\u3066 on_push \u3092\u547C\u3076.\n        template<typename\
    \ F>\n        void augment(const int source, const int target, Cap flow_limit,\
    \ const bool only_improving, const F &on_push) {\n            if (source == target)\
    \ { throw invalid_argument(\"source and target must be different\"); }\n\n   \
    \         initialize_potential(source);\n\n            while (flow_limit != 0)\
    \ {\n                calculate_potential(source);\n                // \u3053\u308C\
    \u4EE5\u4E0A\u30D5\u30ED\u30FC\u3092\u6D41\u305B\u308B\u7D4C\u8DEF\u304C\u306A\
    \u3044\n                unless(reachable[target]) { break; }\n\n             \
    \   for (int v = 0; v < n; ++v) {\n                    if (reachable[v]) { potential[v]\
    \ += dist[v]; }\n                }\n\n                // 1 \u5358\u4F4D\u3042\u305F\
    \u308A\u306E\u30B3\u30B9\u30C8\u306F\u5358\u8ABF\u975E\u6E1B\u5C11\u306A\u306E\
    \u3067, 0 \u4EE5\u4E0A\u306B\u306A\u3063\u305F\u3089, \u305D\u308C\u4EE5\u964D\
    \u3082\u6539\u5584\u3057\u306A\u3044.\n                if (only_improving && potential[target]\
    \ >= 0) { break; }\n\n                // \u4ECA\u56DE\u6D41\u3059\u6D41\u91CF\u3092\
    \u8A08\u7B97\n                Cap push_flow = pre_a[target]->remain();\n     \
    \           for (int u = target; u != source; u = pre_v[u]) { chmin(push_flow,\
    \ pre_a[u]->remain()); }\n                if (flow_limit >= 0) {\n           \
    \         chmin(push_flow, flow_limit);\n                    flow_limit -= push_flow;\n\
    \                }\n\n                for (int u = target; u != source; u = pre_v[u])\
    \ { pre_a[u]->push(push_flow); }\n                on_push(push_flow, objective\
    \ * potential[target]);\n            }\n        }\n\n        // augment \u3092\
    \u884C\u3044, \u6D41\u3057\u305F\u91CF\u3068\u30B3\u30B9\u30C8\u306E\u5408\u8A08\
    \u3092\u8FD4\u3059.\n        pair<Cap, Cost> augment_total(const int source, const\
    \ int target, const Cap flow_limit, const bool only_improving) {\n           \
    \ Cap total_flow(0);\n            Cost total_cost(0);\n            augment(source,\
    \ target, flow_limit, only_improving, [&](const Cap amount, const Cost unit_cost)\
    \ {\n                total_flow += amount;\n                total_cost += Cost(amount)\
    \ * unit_cost;\n            });\n            return { total_flow, total_cost };\n\
    \        }\n\n        // \u6B8B\u4F59\u30B0\u30E9\u30D5\u306E\u5F27\u306E\u7E2E\
    \u7D04\u30B3\u30B9\u30C8\u304C 0 \u4EE5\u4E0A\u306B\u306A\u308B\u3088\u3046\u306B\
    , \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u521D\u671F\u5316\u3059\u308B.\n\
    \        // \u8CA0\u306E\u30B3\u30B9\u30C8\u306E\u5F27\u304C\u7121\u3044\u5834\
    \u5408\u306F 0 \u3068\u3057, \u3042\u308B\u5834\u5408\u306F Bellman-Ford \u6CD5\
    \u3067\u6C42\u3081\u308B.\n        void initialize_potential(const int source)\
    \ {\n            potential.assign(n, Cost(0));\n\n            bool has_negative\
    \ = false;\n            for (const auto* arc: arcs) {\n                for (const\
    \ auto* a: {arc, static_cast<const Arc<Cap, Cost>*>(arc->rev)}) {\n          \
    \          if (a->is_flowable() && objective_cost(a) < 0) { has_negative = true;\
    \ }\n                }\n            }\n            unless(has_negative) { return;\
    \ }\n\n            reachable.assign(n, false);\n            reachable[source]\
    \ = true;\n\n            for (int iteration = 0; ; ++iteration) {\n          \
    \      bool updated = false;\n                for (int v = 0; v < n; ++v) {\n\
    \                    unless(reachable[v]) { continue; }\n                    for\
    \ (const auto* arc: adjacent_out[v]) {\n                        unless(arc->is_flowable())\
    \ { continue; }\n\n                        const int w = arc->target;\n      \
    \                  const Cost new_cost = potential[v] + objective_cost(arc);\n\
    \                        if (reachable[w] && potential[w] <= new_cost) { continue;\
    \ }\n\n                        potential[w] = new_cost;\n                    \
    \    reachable[w] = true;\n                        updated = true;\n         \
    \           }\n                }\n\n                unless(updated) { return;\
    \ }\n                // \u8CA0\u9589\u8DEF\u304C\u7121\u3051\u308C\u3070, \u66F4\
    \u65B0\u304C\u8D77\u304D\u308B\u306E\u306F\u9AD8\u3005 n - 1 \u56DE\u76EE\u306E\
    \u53CD\u5FA9\u307E\u3067\u3067\u3042\u308B.\n                if (iteration >=\
    \ n - 1) { throw invalid_argument(\"negative cycle is reachable from source\"\
    ); }\n            }\n        }\n\n        // \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \u3092\u7528\u3044\u305FDijkstra\u6CD5\u3067\u6700\u77ED\u8DEF\u3092\u8A08\u7B97\
    \n        void calculate_potential(const int s) {\n            pre_v.assign(n,\
    \ -1);\n            pre_a.assign(n, nullptr);\n            dist.assign(n, Cost(0));\n\
    \            reachable.assign(n, false);\n            dist[s] = Cost(0);\n   \
    \         reachable[s] = true;\n\n            priority_queue<pair<Cost, int>,\
    \ vector<pair<Cost, int>>, greater<pair<Cost, int>>> Q;\n            Q.emplace(dist[s],\
    \ s);\n\n            while(!Q.empty()) {\n                const auto [d, v] =\
    \ Q.top();\n                Q.pop();\n\n                if (d > dist[v]) continue;\n\
    \n                for (Arc<Cap, Cost>* const arc: adjacent_out[v]) {\n       \
    \             const int w = arc->target;\n                    // \u7E2E\u7D04\u30B3\
    \u30B9\u30C8 (reduced cost)\n                    const Cost reduced_cost = objective_cost(arc)\
    \ + potential[v] - potential[w];\n                    const Cost new_cost = d\
    \ + reduced_cost;\n                    if (!(arc->remain() > 0 && (!reachable[w]\
    \ || dist[w] > new_cost))) continue;\n\n                    dist[w] = new_cost;\n\
    \                    reachable[w] = true;\n                    pre_v[w] = v;\n\
    \                    pre_a[w] = arc;\n                    Q.emplace(dist[w], w);\n\
    \                }\n            }\n        }\n    };\n\n    template <class Cap,\
    \ class Cost>\n    class Max_Gain_Flow : public Min_Cost_Flow<Cap, Cost> {\n \
    \       public:\n        explicit Max_Gain_Flow(const int n): Min_Cost_Flow<Cap,\
    \ Cost>(n, -1) {}\n    };\n}\n#line 5 \"verify/original/Min_Cost_Flow.test.cpp\"\
    \n\nusing Min_Flow = min_cost_flow::Min_Cost_Flow<int, ll>;\nusing Max_Flow =\
    \ min_cost_flow::Max_Gain_Flow<int, ll>;\nusing Edge = tuple<int, int, int, ll>;\n\
    \n// \u9802\u70B9 0 \u304B\u3089\u9802\u70B9 n - 1 \u3078\u306E\u6574\u6570\u6D41\
    \u3092\u5168\u63A2\u7D22\u3057\u3066, \u6D41\u91CF\u3054\u3068\u306E\u30B3\u30B9\
    \u30C8\u306E\u6700\u5C0F\u5024 (maximize \u306A\u3089\u6700\u5927\u5024) \u3092\
    \u8FD4\u3059.\nvector<ll> naive_slope(int n, const vector<Edge> &edges, bool maximize)\
    \ {\n    int q = edges.size();\n    map<int, ll> best;\n    vector<int> excess(n);\n\
    \n    auto dfs = [&](auto self, int j, ll cost) -> void {\n        if (j == q)\
    \ {\n            for (int v = 1; v < n - 1; v++) { if (excess[v] != 0) { return;\
    \ } }\n            int amount = excess[0];\n            if (amount < 0) { return;\
    \ }\n            auto [it, inserted] = best.emplace(amount, cost);\n         \
    \   unless(inserted) { it->second = maximize ? max(it->second, cost) : min(it->second,\
    \ cost); }\n            return;\n        }\n\n        auto [u, v, cap, c] = edges[j];\n\
    \        for (int f = 0; f <= cap; f++) {\n            excess[u] += f; excess[v]\
    \ -= f;\n            self(self, j + 1, cost + f * c);\n            excess[u] -=\
    \ f; excess[v] += f;\n        }\n    };\n    dfs(dfs, 0, 0);\n\n    vector<ll>\
    \ res;\n    for (auto [amount, cost]: best) {\n        assert(amount == int(res.size()));\n\
    \        res.emplace_back(cost);\n    }\n    return res;\n}\n\ntemplate<typename\
    \ Flow>\nFlow build(int n, const vector<Edge> &edges) {\n    Flow F(n);\n    for\
    \ (auto [u, v, cap, cost]: edges) { F.add_arc(u, v, cap, cost); }\n    return\
    \ F;\n}\n\n// get_flow \u304C, \u6D41\u91CF amount, \u30B3\u30B9\u30C8 cost \u306E\
    \u30D5\u30ED\u30FC\u3067\u3042\u308B\u3053\u3068\u3092\u78BA\u304B\u3081\u308B\
    .\ntemplate<typename Flow>\nvoid check_flow(const Flow &F, int n, const vector<Edge>\
    \ &edges, int amount, ll cost) {\n    vector<int> excess(n);\n    ll total = 0;\n\
    \    auto arcs = F.get_flow();\n    assert(arcs.size() == edges.size());\n   \
    \ for (int j = 0; j < int(edges.size()); j++) {\n        auto [u, v, cap, c] =\
    \ edges[j];\n        assert(arcs[j].source == u && arcs[j].target == v && arcs[j].cost\
    \ == c);\n        assert(0 <= arcs[j].flow && arcs[j].flow <= cap);\n        excess[u]\
    \ += arcs[j].flow; excess[v] -= arcs[j].flow;\n        total += arcs[j].flow *\
    \ c;\n    }\n    assert(excess[0] == amount && excess[n - 1] == -amount);\n  \
    \  for (int v = 1; v < n - 1; v++) { assert(excess[v] == 0); }\n    assert(total\
    \ == cost);\n}\n\ntemplate<typename Flow>\nvoid random_test(mt19937 &rng, bool\
    \ maximize) {\n    int n = rng() % 4 + 2, q = rng() % 7;\n    int sign = maximize\
    \ ? -1 : 1;\n    // acyclic \u306A\u3089\u30B3\u30B9\u30C8\u306E\u7B26\u53F7\u306F\
    \u4EFB\u610F, \u305D\u3046\u3067\u306A\u3051\u308C\u3070\u8CA0\u9589\u8DEF\u304C\
    \u3067\u304D\u306A\u3044\u3088\u3046\u306B\u7B26\u53F7\u3092\u63C3\u3048\u308B\
    .\n    bool acyclic = rng() % 2;\n\n    vector<Edge> edges;\n    for (int j =\
    \ 0; j < q; j++) {\n        int u = rng() % n, v = rng() % n;\n        if (acyclic)\
    \ {\n            if (u == v) { continue; }\n            if (u > v) { swap(u, v);\
    \ }\n        }\n        ll cost = acyclic ? int(rng() % 21) - 10 : sign * int(rng()\
    \ % 11);\n        edges.emplace_back(u, v, rng() % 3, cost);\n    }\n\n    vector<ll>\
    \ expected = naive_slope(n, edges, maximize);\n    int max_flow = int(expected.size())\
    \ - 1;\n\n    {\n        Flow F = build<Flow>(n, edges);\n        assert(F.slope(0,\
    \ n - 1) == expected);\n        check_flow(F, n, edges, max_flow, expected.back());\n\
    \    }\n\n    {\n        Flow F = build<Flow>(n, edges);\n        assert(F.max_flow(0,\
    \ n - 1) == make_pair(max_flow, expected.back()));\n        check_flow(F, n, edges,\
    \ max_flow, expected.back());\n    }\n\n    {\n        // \u30B3\u30B9\u30C8\u304C\
    \u6700\u826F\u306B\u306A\u308B\u6D41\u91CF\u306E\u3046\u3061\u6700\u5C0F\u306E\
    \u3082\u306E\n        auto it = maximize ? max_element(expected.begin(), expected.end())\
    \ : min_element(expected.begin(), expected.end());\n        int amount = it -\
    \ expected.begin();\n        Flow F = build<Flow>(n, edges);\n        assert(F.best_flow(0,\
    \ n - 1) == make_pair(amount, *it));\n        check_flow(F, n, edges, amount,\
    \ *it);\n\n        // \u7D9A\u3051\u3066\u547C\u3093\u3067\u3082, \u3053\u308C\
    \u4EE5\u4E0A\u306F\u6539\u5584\u3057\u306A\u3044.\n        assert(F.best_flow(0,\
    \ n - 1) == make_pair(0, 0LL));\n    }\n\n    for (int amount = -1; amount <=\
    \ max_flow + 1; amount++) {\n        Flow F = build<Flow>(n, edges);\n       \
    \ auto res = F.flow(0, n - 1, amount);\n        assert(res.has_value() == (0 <=\
    \ amount && amount <= max_flow));\n        unless(res.has_value()) { continue;\
    \ }\n        assert(*res == expected[amount]);\n        check_flow(F, n, edges,\
    \ amount, expected[amount]);\n\n        // \u7D9A\u3051\u3066\u6D41\u3059\u3068\
    , \u5897\u3048\u305F\u5206\u306E\u30B3\u30B9\u30C8\u304C\u5F97\u3089\u308C\u308B\
    .\n        vector<ll> rest = F.slope(0, n - 1);\n        assert(int(rest.size())\
    \ == max_flow - amount + 1);\n        for (int k = 0; k < int(rest.size()); k++)\
    \ { assert(expected[amount] + rest[k] == expected[amount + k]); }\n    }\n}\n\n\
    template<typename Func>\nbool throws_invalid_argument(Func func) {\n    try {\
    \ func(); } catch (const invalid_argument&) { return true; }\n    return false;\n\
    }\n\nvoid verify() {\n    mt19937 rng(20261225);\n    for (int t = 0; t < 3000;\
    \ t++) {\n        random_test<Min_Flow>(rng, false);\n        random_test<Max_Flow>(rng,\
    \ true);\n    }\n\n    // \u8CA0\u9589\u8DEF\n    {\n        Max_Flow F(3);\n\
    \        F.add_arc(0, 1, 1, 1); F.add_arc(1, 0, 1, 1); F.add_arc(1, 2, 1, 1);\n\
    \        assert(throws_invalid_argument([&]() { F.slope(0, 2); }));\n    }\n\n\
    \    // source == target\n    {\n        Min_Flow F(2);\n        F.add_arc(0,\
    \ 1, 1, 1);\n        assert(throws_invalid_argument([&]() { F.slope(0, 0); }));\n\
    \        assert(throws_invalid_argument([&]() { F.max_flow(0, 0); }));\n     \
    \   assert(throws_invalid_argument([&]() { F.best_flow(0, 0); }));\n    }\n\n\
    \    // \u6D41\u91CF\u304C\u5927\u304D\u3044\u5834\u5408 (flow, max_flow, best_flow\
    \ \u306F\u6D41\u91CF\u306B\u6BD4\u4F8B\u3059\u308B\u30E1\u30E2\u30EA\u3084\u6642\
    \u9593\u3092\u4F7F\u308F\u306A\u3044)\n    {\n        min_cost_flow::Min_Cost_Flow<ll,\
    \ ll> F(2);\n        F.add_arc(0, 1, 1'000'000'000'000, 3);\n        assert(F.flow(0,\
    \ 1, 1'000'000'000'000) == 3'000'000'000'000);\n\n        min_cost_flow::Max_Gain_Flow<ll,\
    \ ll> G(2);\n        G.add_arc(0, 1, 1'000'000'000'000, 3);\n        G.add_arc(0,\
    \ 1, 1'000'000'000'000, -1);\n        assert(G.best_flow(0, 1) == make_pair(1'000'000'000'000LL,\
    \ 3'000'000'000'000LL));\n        assert(G.max_flow(0, 1) == make_pair(1'000'000'000'000LL,\
    \ -1'000'000'000'000LL));\n    }\n\n    // \u8CA0\u306E\u30B3\u30B9\u30C8\u306E\
    \u5F27\u304C\u3042\u308A, \u5358\u7D14\u306B Dijkstra \u6CD5\u3092\u4F7F\u3046\
    \u3068\u540C\u3058\u9802\u70B9\u3092\u6307\u6570\u56DE\u8ABF\u3079\u308B\u5834\
    \u5408\n    {\n        int k = 40;\n        Min_Flow F(2 * k + 1);\n        for\
    \ (int i = 0; i < k; i++) {\n            ll d = 1LL << (k - i);\n            F.add_arc(i,\
    \ i + 1, 1, 0);\n            F.add_arc(i, k + 1 + i, 1, 2 * d);\n            F.add_arc(k\
    \ + 1 + i, i + 1, 1, -3 * d);\n        }\n        assert(F.flow(0, k, 1) == -((1LL\
    \ << (k + 1)) - 2));\n    }\n}\n\nint main() {\n    verify();\n    cout << \"\
    Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Min_Cost_Flow/Min_Cost_Flow.hpp\"\
    \n\nusing Min_Flow = min_cost_flow::Min_Cost_Flow<int, ll>;\nusing Max_Flow =\
    \ min_cost_flow::Max_Gain_Flow<int, ll>;\nusing Edge = tuple<int, int, int, ll>;\n\
    \n// \u9802\u70B9 0 \u304B\u3089\u9802\u70B9 n - 1 \u3078\u306E\u6574\u6570\u6D41\
    \u3092\u5168\u63A2\u7D22\u3057\u3066, \u6D41\u91CF\u3054\u3068\u306E\u30B3\u30B9\
    \u30C8\u306E\u6700\u5C0F\u5024 (maximize \u306A\u3089\u6700\u5927\u5024) \u3092\
    \u8FD4\u3059.\nvector<ll> naive_slope(int n, const vector<Edge> &edges, bool maximize)\
    \ {\n    int q = edges.size();\n    map<int, ll> best;\n    vector<int> excess(n);\n\
    \n    auto dfs = [&](auto self, int j, ll cost) -> void {\n        if (j == q)\
    \ {\n            for (int v = 1; v < n - 1; v++) { if (excess[v] != 0) { return;\
    \ } }\n            int amount = excess[0];\n            if (amount < 0) { return;\
    \ }\n            auto [it, inserted] = best.emplace(amount, cost);\n         \
    \   unless(inserted) { it->second = maximize ? max(it->second, cost) : min(it->second,\
    \ cost); }\n            return;\n        }\n\n        auto [u, v, cap, c] = edges[j];\n\
    \        for (int f = 0; f <= cap; f++) {\n            excess[u] += f; excess[v]\
    \ -= f;\n            self(self, j + 1, cost + f * c);\n            excess[u] -=\
    \ f; excess[v] += f;\n        }\n    };\n    dfs(dfs, 0, 0);\n\n    vector<ll>\
    \ res;\n    for (auto [amount, cost]: best) {\n        assert(amount == int(res.size()));\n\
    \        res.emplace_back(cost);\n    }\n    return res;\n}\n\ntemplate<typename\
    \ Flow>\nFlow build(int n, const vector<Edge> &edges) {\n    Flow F(n);\n    for\
    \ (auto [u, v, cap, cost]: edges) { F.add_arc(u, v, cap, cost); }\n    return\
    \ F;\n}\n\n// get_flow \u304C, \u6D41\u91CF amount, \u30B3\u30B9\u30C8 cost \u306E\
    \u30D5\u30ED\u30FC\u3067\u3042\u308B\u3053\u3068\u3092\u78BA\u304B\u3081\u308B\
    .\ntemplate<typename Flow>\nvoid check_flow(const Flow &F, int n, const vector<Edge>\
    \ &edges, int amount, ll cost) {\n    vector<int> excess(n);\n    ll total = 0;\n\
    \    auto arcs = F.get_flow();\n    assert(arcs.size() == edges.size());\n   \
    \ for (int j = 0; j < int(edges.size()); j++) {\n        auto [u, v, cap, c] =\
    \ edges[j];\n        assert(arcs[j].source == u && arcs[j].target == v && arcs[j].cost\
    \ == c);\n        assert(0 <= arcs[j].flow && arcs[j].flow <= cap);\n        excess[u]\
    \ += arcs[j].flow; excess[v] -= arcs[j].flow;\n        total += arcs[j].flow *\
    \ c;\n    }\n    assert(excess[0] == amount && excess[n - 1] == -amount);\n  \
    \  for (int v = 1; v < n - 1; v++) { assert(excess[v] == 0); }\n    assert(total\
    \ == cost);\n}\n\ntemplate<typename Flow>\nvoid random_test(mt19937 &rng, bool\
    \ maximize) {\n    int n = rng() % 4 + 2, q = rng() % 7;\n    int sign = maximize\
    \ ? -1 : 1;\n    // acyclic \u306A\u3089\u30B3\u30B9\u30C8\u306E\u7B26\u53F7\u306F\
    \u4EFB\u610F, \u305D\u3046\u3067\u306A\u3051\u308C\u3070\u8CA0\u9589\u8DEF\u304C\
    \u3067\u304D\u306A\u3044\u3088\u3046\u306B\u7B26\u53F7\u3092\u63C3\u3048\u308B\
    .\n    bool acyclic = rng() % 2;\n\n    vector<Edge> edges;\n    for (int j =\
    \ 0; j < q; j++) {\n        int u = rng() % n, v = rng() % n;\n        if (acyclic)\
    \ {\n            if (u == v) { continue; }\n            if (u > v) { swap(u, v);\
    \ }\n        }\n        ll cost = acyclic ? int(rng() % 21) - 10 : sign * int(rng()\
    \ % 11);\n        edges.emplace_back(u, v, rng() % 3, cost);\n    }\n\n    vector<ll>\
    \ expected = naive_slope(n, edges, maximize);\n    int max_flow = int(expected.size())\
    \ - 1;\n\n    {\n        Flow F = build<Flow>(n, edges);\n        assert(F.slope(0,\
    \ n - 1) == expected);\n        check_flow(F, n, edges, max_flow, expected.back());\n\
    \    }\n\n    {\n        Flow F = build<Flow>(n, edges);\n        assert(F.max_flow(0,\
    \ n - 1) == make_pair(max_flow, expected.back()));\n        check_flow(F, n, edges,\
    \ max_flow, expected.back());\n    }\n\n    {\n        // \u30B3\u30B9\u30C8\u304C\
    \u6700\u826F\u306B\u306A\u308B\u6D41\u91CF\u306E\u3046\u3061\u6700\u5C0F\u306E\
    \u3082\u306E\n        auto it = maximize ? max_element(expected.begin(), expected.end())\
    \ : min_element(expected.begin(), expected.end());\n        int amount = it -\
    \ expected.begin();\n        Flow F = build<Flow>(n, edges);\n        assert(F.best_flow(0,\
    \ n - 1) == make_pair(amount, *it));\n        check_flow(F, n, edges, amount,\
    \ *it);\n\n        // \u7D9A\u3051\u3066\u547C\u3093\u3067\u3082, \u3053\u308C\
    \u4EE5\u4E0A\u306F\u6539\u5584\u3057\u306A\u3044.\n        assert(F.best_flow(0,\
    \ n - 1) == make_pair(0, 0LL));\n    }\n\n    for (int amount = -1; amount <=\
    \ max_flow + 1; amount++) {\n        Flow F = build<Flow>(n, edges);\n       \
    \ auto res = F.flow(0, n - 1, amount);\n        assert(res.has_value() == (0 <=\
    \ amount && amount <= max_flow));\n        unless(res.has_value()) { continue;\
    \ }\n        assert(*res == expected[amount]);\n        check_flow(F, n, edges,\
    \ amount, expected[amount]);\n\n        // \u7D9A\u3051\u3066\u6D41\u3059\u3068\
    , \u5897\u3048\u305F\u5206\u306E\u30B3\u30B9\u30C8\u304C\u5F97\u3089\u308C\u308B\
    .\n        vector<ll> rest = F.slope(0, n - 1);\n        assert(int(rest.size())\
    \ == max_flow - amount + 1);\n        for (int k = 0; k < int(rest.size()); k++)\
    \ { assert(expected[amount] + rest[k] == expected[amount + k]); }\n    }\n}\n\n\
    template<typename Func>\nbool throws_invalid_argument(Func func) {\n    try {\
    \ func(); } catch (const invalid_argument&) { return true; }\n    return false;\n\
    }\n\nvoid verify() {\n    mt19937 rng(20261225);\n    for (int t = 0; t < 3000;\
    \ t++) {\n        random_test<Min_Flow>(rng, false);\n        random_test<Max_Flow>(rng,\
    \ true);\n    }\n\n    // \u8CA0\u9589\u8DEF\n    {\n        Max_Flow F(3);\n\
    \        F.add_arc(0, 1, 1, 1); F.add_arc(1, 0, 1, 1); F.add_arc(1, 2, 1, 1);\n\
    \        assert(throws_invalid_argument([&]() { F.slope(0, 2); }));\n    }\n\n\
    \    // source == target\n    {\n        Min_Flow F(2);\n        F.add_arc(0,\
    \ 1, 1, 1);\n        assert(throws_invalid_argument([&]() { F.slope(0, 0); }));\n\
    \        assert(throws_invalid_argument([&]() { F.max_flow(0, 0); }));\n     \
    \   assert(throws_invalid_argument([&]() { F.best_flow(0, 0); }));\n    }\n\n\
    \    // \u6D41\u91CF\u304C\u5927\u304D\u3044\u5834\u5408 (flow, max_flow, best_flow\
    \ \u306F\u6D41\u91CF\u306B\u6BD4\u4F8B\u3059\u308B\u30E1\u30E2\u30EA\u3084\u6642\
    \u9593\u3092\u4F7F\u308F\u306A\u3044)\n    {\n        min_cost_flow::Min_Cost_Flow<ll,\
    \ ll> F(2);\n        F.add_arc(0, 1, 1'000'000'000'000, 3);\n        assert(F.flow(0,\
    \ 1, 1'000'000'000'000) == 3'000'000'000'000);\n\n        min_cost_flow::Max_Gain_Flow<ll,\
    \ ll> G(2);\n        G.add_arc(0, 1, 1'000'000'000'000, 3);\n        G.add_arc(0,\
    \ 1, 1'000'000'000'000, -1);\n        assert(G.best_flow(0, 1) == make_pair(1'000'000'000'000LL,\
    \ 3'000'000'000'000LL));\n        assert(G.max_flow(0, 1) == make_pair(1'000'000'000'000LL,\
    \ -1'000'000'000'000LL));\n    }\n\n    // \u8CA0\u306E\u30B3\u30B9\u30C8\u306E\
    \u5F27\u304C\u3042\u308A, \u5358\u7D14\u306B Dijkstra \u6CD5\u3092\u4F7F\u3046\
    \u3068\u540C\u3058\u9802\u70B9\u3092\u6307\u6570\u56DE\u8ABF\u3079\u308B\u5834\
    \u5408\n    {\n        int k = 40;\n        Min_Flow F(2 * k + 1);\n        for\
    \ (int i = 0; i < k; i++) {\n            ll d = 1LL << (k - i);\n            F.add_arc(i,\
    \ i + 1, 1, 0);\n            F.add_arc(i, k + 1 + i, 1, 2 * d);\n            F.add_arc(k\
    \ + 1 + i, i + 1, 1, -3 * d);\n        }\n        assert(F.flow(0, k, 1) == -((1LL\
    \ << (k + 1)) - 2));\n    }\n}\n\nint main() {\n    verify();\n    cout << \"\
    Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Min_Cost_Flow/Min_Cost_Flow.hpp
  isVerificationFile: true
  path: verify/original/Min_Cost_Flow.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Min_Cost_Flow.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Min_Cost_Flow.test.cpp
- /verify/verify/original/Min_Cost_Flow.test.cpp.html
title: verify/original/Min_Cost_Flow.test.cpp
---
