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
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Bipartite_Weighted_Matching.test.cpp
    title: verify/original/Bipartite_Weighted_Matching.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Bipartite_Weighted_Matching.hpp
  bundledCode: "#line 2 \"Min_Cost_Flow/Bipartite_Weighted_Matching.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Bipartite_Weighted_Matching.hpp\n\
    \n#line 2 \"Min_Cost_Flow/Min_Cost_Flow.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Min_Cost_Flow.hpp\n\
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
    \    }\n};\n#line 6 \"Min_Cost_Flow/Min_Cost_Flow.hpp\"\n\nnamespace min_cost_flow\
    \ {\n    template<class Cap, class Cost>\n    struct Arc {\n        int id, source,\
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
    \ Cost>(n, -1) {}\n    };\n}\n#line 6 \"Min_Cost_Flow/Bipartite_Weighted_Matching.hpp\"\
    \n\nnamespace min_cost_flow {\n    template<class Weight>\n    class Bipartite_Weighted_Matching\
    \ {\n        public:\n        Bipartite_Weighted_Matching(const int m, const int\
    \ n): m(m), n(n), edges(m, vector<pair<int, Weight>>{}) {}\n\n        void add_edge(const\
    \ int a, const int b, const Weight w) {\n            edges[a].emplace_back(b,\
    \ w);\n        }\n\n        vector<Weight> matching_each_size() const {\n    \
    \        return matching_vertex_duplicate_each_size(vector<int>(m, 1), vector<int>(n,\
    \ 1));\n        }\n\n        // \u30B5\u30A4\u30BA\u3092\u554F\u308F\u305A, \u91CD\
    \u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\u30DE\u30C3\u30C1\
    \u30F3\u30B0\u3092\u6C42\u3081\u308B.\n        tuple<Weight, vector<int>, vector<int>>\
    \ matching() const {\n            return to_single(matching_vertex_duplicate(vector<int>(m,\
    \ 1), vector<int>(n, 1)));\n        }\n\n        // \u30B5\u30A4\u30BA\u304C\u3061\
    \u3087\u3046\u3069 size \u3067\u3042\u308B\u30DE\u30C3\u30C1\u30F3\u30B0\u306E\
    \u3046\u3061, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\
    \u3082\u306E\u3092\u6C42\u3081\u308B.\n        // \u30B5\u30A4\u30BA\u304C size\
    \ \u3067\u3042\u308B\u30DE\u30C3\u30C1\u30F3\u30B0\u304C\u5B58\u5728\u3057\u306A\
    \u3044\u5834\u5408\u306F nullopt \u3092\u8FD4\u3059.\n        optional<tuple<Weight,\
    \ vector<int>, vector<int>>> matching(const int size) const {\n            const\
    \ auto res = matching_vertex_duplicate(vector<int>(m, 1), vector<int>(n, 1), size);\n\
    \            unless(res.has_value()) { return nullopt; }\n            return to_single(*res);\n\
    \        }\n\n        vector<Weight> matching_vertex_duplicate_each_size(const\
    \ vector<int> &k, const vector<int> &l) const {\n            auto [F, source,\
    \ target, shift] = prepare_min_cost_flow(k, l);\n            vector<Weight> gains\
    \ = F.slope(source, target);\n            for (int j = 0; j < int(gains.size());\
    \ ++j) { gains[j] += shift * Weight(j); }\n            return gains;\n       \
    \ }\n\n        // \u30B5\u30A4\u30BA\u3092\u554F\u308F\u305A, \u91CD\u307F\u306E\
    \u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\u3082\u306E\u3092\u6C42\u3081\
    \u308B. \u8907\u6570\u3042\u308B\u5834\u5408\u306F, \u30B5\u30A4\u30BA\u304C\u6700\
    \u5C0F\u306E\u3082\u306E\u3092\u6C42\u3081\u308B.\n        tuple<Weight, vector<vector<int>>,\
    \ vector<vector<int>>> matching_vertex_duplicate(const vector<int> &k, const vector<int>\
    \ &l) const {\n            // \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\
    \u306B\u306A\u308B\u30B5\u30A4\u30BA\u3092\u6C42\u3081\u3066\u304B\u3089, \u305D\
    \u306E\u6D41\u91CF\u3060\u3051\u6D41\u3057\u76F4\u3059.\n            const vector<Weight>\
    \ gains = matching_vertex_duplicate_each_size(k, l);\n            const int size\
    \ = max_element(gains.begin(), gains.end()) - gains.begin();\n\n            return\
    \ *matching_vertex_duplicate(k, l, size);\n        }\n\n        // \u30B5\u30A4\
    \u30BA\u304C\u3061\u3087\u3046\u3069 size \u3067\u3042\u308B\u3082\u306E\u306E\
    \u3046\u3061, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\
    \u3082\u306E\u3092\u6C42\u3081\u308B.\n        // \u30B5\u30A4\u30BA\u304C size\
    \ \u3067\u3042\u308B\u3082\u306E\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\
    \u306F nullopt \u3092\u8FD4\u3059.\n        optional<tuple<Weight, vector<vector<int>>,\
    \ vector<vector<int>>>> matching_vertex_duplicate(const vector<int> &k, const\
    \ vector<int> &l, const int size) const {\n            if (size < 0) { return\
    \ nullopt; }\n\n            auto [F, source, target, shift] = prepare_min_cost_flow(k,\
    \ l);\n            const optional<Weight> gain = F.flow(source, target, size);\n\
    \            unless(gain.has_value()) { return nullopt; }\n\n            vector<vector<int>>\
    \ X(m), Y(n);\n\n            for (int j = 0; j < F.size(); ++j) {\n          \
    \      const Arc<int, Weight> *arc = F.get_arc(j);\n                if (arc->source\
    \ == source || arc->target == target) continue;\n                if (arc->is_flowable())\
    \ continue;\n\n                const int a = arc->source, b = arc->target - m;\n\
    \                X[a].emplace_back(b);\n                Y[b].emplace_back(a);\n\
    \            }\n\n            return make_tuple(*gain + shift * Weight(size),\
    \ X, Y);\n        }\n\n        private:\n        int m, n;\n        vector<vector<pair<int,\
    \ Weight>>> edges;\n\n        // \u5404\u9802\u70B9\u3092\u9AD8\u3005 1 \u56DE\
    \u4F7F\u3046\u30DE\u30C3\u30C1\u30F3\u30B0\u306B\u3064\u3044\u3066, \u76F8\u624B\
    \u306E\u30EA\u30B9\u30C8\u3092\u76F8\u624B\u306E\u756A\u53F7 (\u7121\u3044\u5834\
    \u5408\u306F -1) \u306B\u5909\u63DB\u3059\u308B.\n        tuple<Weight, vector<int>,\
    \ vector<int>> to_single(const tuple<Weight, vector<vector<int>>, vector<vector<int>>>\
    \ &matching) const {\n            const auto &[weight, X_pre, Y_pre] = matching;\n\
    \n            vector<int> X(m, -1), Y(n, -1);\n            for (int a = 0; a <\
    \ m; ++a) {\n                unless(X_pre[a].empty()) { X[a] = X_pre[a][0]; }\n\
    \            }\n\n            for (int b = 0; b < n; ++b) {\n                unless(Y_pre[b].empty())\
    \ { Y[b] = Y_pre[b][0]; }\n            }\n\n            return { weight, X, Y\
    \ };\n        }\n\n        // \u5168\u3066\u306E\u8FBA\u306E\u91CD\u307F\u304B\
    \u3089 shift \u3092\u5F15\u3044\u3066 0 \u4EE5\u4E0B\u306B\u3057\u305F\u30D5\u30ED\
    \u30FC\u5834\u3092\u69CB\u7BC9\u3059\u308B (\u6700\u77ED\u8DEF\u8A08\u7B97\u3067\
    \u8CA0\u306E\u30B3\u30B9\u30C8\u306E\u5F27\u304C\u73FE\u308C\u306A\u3044\u3088\
    \u3046\u306B\u3059\u308B\u305F\u3081).\n        // \u30B5\u30A4\u30BA j \u306E\
    \u30DE\u30C3\u30C1\u30F3\u30B0\u306E\u5143\u306E\u91CD\u307F\u306F, \u30D5\u30ED\
    \u30FC\u306E\u5229\u5F97\u306B shift * j \u3092\u8DB3\u3057\u305F\u3082\u306E\u3067\
    \u3042\u308B.\n        tuple<Max_Gain_Flow<int, Weight>, int, int, Weight> prepare_min_cost_flow(const\
    \ vector<int> &k, const vector<int> &l) const {\n            Max_Gain_Flow<int,\
    \ Weight> F(m + n + 2);\n            const int source = m + n, target = m + n\
    \ + 1;\n\n            Weight shift(0);\n            for (int a = 0; a < m; ++a)\
    \ {\n                for (const auto &[b, w]: edges[a]) { shift = max(shift, w);\
    \ }\n            }\n\n            for (int a = 0; a < m; ++a) F.add_arc(source,\
    \ a, k[a], 0);\n\n            for (int b = 0; b < n; ++b) F.add_arc(b + m, target,\
    \ l[b], 0);\n\n            for (int a = 0; a < m; ++a) {\n                for\
    \ (const auto &[b, w]: edges[a]) {\n                    F.add_arc(a, b + m, 1,\
    \ w - shift);\n                }\n            }\n\n            return { move(F),\
    \ source, target, shift };\n        }\n    };\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Bipartite_Weighted_Matching.hpp\n\
    \n#include \"Min_Cost_Flow.hpp\"\n\nnamespace min_cost_flow {\n    template<class\
    \ Weight>\n    class Bipartite_Weighted_Matching {\n        public:\n        Bipartite_Weighted_Matching(const\
    \ int m, const int n): m(m), n(n), edges(m, vector<pair<int, Weight>>{}) {}\n\n\
    \        void add_edge(const int a, const int b, const Weight w) {\n         \
    \   edges[a].emplace_back(b, w);\n        }\n\n        vector<Weight> matching_each_size()\
    \ const {\n            return matching_vertex_duplicate_each_size(vector<int>(m,\
    \ 1), vector<int>(n, 1));\n        }\n\n        // \u30B5\u30A4\u30BA\u3092\u554F\
    \u308F\u305A, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\
    \u30DE\u30C3\u30C1\u30F3\u30B0\u3092\u6C42\u3081\u308B.\n        tuple<Weight,\
    \ vector<int>, vector<int>> matching() const {\n            return to_single(matching_vertex_duplicate(vector<int>(m,\
    \ 1), vector<int>(n, 1)));\n        }\n\n        // \u30B5\u30A4\u30BA\u304C\u3061\
    \u3087\u3046\u3069 size \u3067\u3042\u308B\u30DE\u30C3\u30C1\u30F3\u30B0\u306E\
    \u3046\u3061, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\
    \u3082\u306E\u3092\u6C42\u3081\u308B.\n        // \u30B5\u30A4\u30BA\u304C size\
    \ \u3067\u3042\u308B\u30DE\u30C3\u30C1\u30F3\u30B0\u304C\u5B58\u5728\u3057\u306A\
    \u3044\u5834\u5408\u306F nullopt \u3092\u8FD4\u3059.\n        optional<tuple<Weight,\
    \ vector<int>, vector<int>>> matching(const int size) const {\n            const\
    \ auto res = matching_vertex_duplicate(vector<int>(m, 1), vector<int>(n, 1), size);\n\
    \            unless(res.has_value()) { return nullopt; }\n            return to_single(*res);\n\
    \        }\n\n        vector<Weight> matching_vertex_duplicate_each_size(const\
    \ vector<int> &k, const vector<int> &l) const {\n            auto [F, source,\
    \ target, shift] = prepare_min_cost_flow(k, l);\n            vector<Weight> gains\
    \ = F.slope(source, target);\n            for (int j = 0; j < int(gains.size());\
    \ ++j) { gains[j] += shift * Weight(j); }\n            return gains;\n       \
    \ }\n\n        // \u30B5\u30A4\u30BA\u3092\u554F\u308F\u305A, \u91CD\u307F\u306E\
    \u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\u3082\u306E\u3092\u6C42\u3081\
    \u308B. \u8907\u6570\u3042\u308B\u5834\u5408\u306F, \u30B5\u30A4\u30BA\u304C\u6700\
    \u5C0F\u306E\u3082\u306E\u3092\u6C42\u3081\u308B.\n        tuple<Weight, vector<vector<int>>,\
    \ vector<vector<int>>> matching_vertex_duplicate(const vector<int> &k, const vector<int>\
    \ &l) const {\n            // \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\
    \u306B\u306A\u308B\u30B5\u30A4\u30BA\u3092\u6C42\u3081\u3066\u304B\u3089, \u305D\
    \u306E\u6D41\u91CF\u3060\u3051\u6D41\u3057\u76F4\u3059.\n            const vector<Weight>\
    \ gains = matching_vertex_duplicate_each_size(k, l);\n            const int size\
    \ = max_element(gains.begin(), gains.end()) - gains.begin();\n\n            return\
    \ *matching_vertex_duplicate(k, l, size);\n        }\n\n        // \u30B5\u30A4\
    \u30BA\u304C\u3061\u3087\u3046\u3069 size \u3067\u3042\u308B\u3082\u306E\u306E\
    \u3046\u3061, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\
    \u3082\u306E\u3092\u6C42\u3081\u308B.\n        // \u30B5\u30A4\u30BA\u304C size\
    \ \u3067\u3042\u308B\u3082\u306E\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\
    \u306F nullopt \u3092\u8FD4\u3059.\n        optional<tuple<Weight, vector<vector<int>>,\
    \ vector<vector<int>>>> matching_vertex_duplicate(const vector<int> &k, const\
    \ vector<int> &l, const int size) const {\n            if (size < 0) { return\
    \ nullopt; }\n\n            auto [F, source, target, shift] = prepare_min_cost_flow(k,\
    \ l);\n            const optional<Weight> gain = F.flow(source, target, size);\n\
    \            unless(gain.has_value()) { return nullopt; }\n\n            vector<vector<int>>\
    \ X(m), Y(n);\n\n            for (int j = 0; j < F.size(); ++j) {\n          \
    \      const Arc<int, Weight> *arc = F.get_arc(j);\n                if (arc->source\
    \ == source || arc->target == target) continue;\n                if (arc->is_flowable())\
    \ continue;\n\n                const int a = arc->source, b = arc->target - m;\n\
    \                X[a].emplace_back(b);\n                Y[b].emplace_back(a);\n\
    \            }\n\n            return make_tuple(*gain + shift * Weight(size),\
    \ X, Y);\n        }\n\n        private:\n        int m, n;\n        vector<vector<pair<int,\
    \ Weight>>> edges;\n\n        // \u5404\u9802\u70B9\u3092\u9AD8\u3005 1 \u56DE\
    \u4F7F\u3046\u30DE\u30C3\u30C1\u30F3\u30B0\u306B\u3064\u3044\u3066, \u76F8\u624B\
    \u306E\u30EA\u30B9\u30C8\u3092\u76F8\u624B\u306E\u756A\u53F7 (\u7121\u3044\u5834\
    \u5408\u306F -1) \u306B\u5909\u63DB\u3059\u308B.\n        tuple<Weight, vector<int>,\
    \ vector<int>> to_single(const tuple<Weight, vector<vector<int>>, vector<vector<int>>>\
    \ &matching) const {\n            const auto &[weight, X_pre, Y_pre] = matching;\n\
    \n            vector<int> X(m, -1), Y(n, -1);\n            for (int a = 0; a <\
    \ m; ++a) {\n                unless(X_pre[a].empty()) { X[a] = X_pre[a][0]; }\n\
    \            }\n\n            for (int b = 0; b < n; ++b) {\n                unless(Y_pre[b].empty())\
    \ { Y[b] = Y_pre[b][0]; }\n            }\n\n            return { weight, X, Y\
    \ };\n        }\n\n        // \u5168\u3066\u306E\u8FBA\u306E\u91CD\u307F\u304B\
    \u3089 shift \u3092\u5F15\u3044\u3066 0 \u4EE5\u4E0B\u306B\u3057\u305F\u30D5\u30ED\
    \u30FC\u5834\u3092\u69CB\u7BC9\u3059\u308B (\u6700\u77ED\u8DEF\u8A08\u7B97\u3067\
    \u8CA0\u306E\u30B3\u30B9\u30C8\u306E\u5F27\u304C\u73FE\u308C\u306A\u3044\u3088\
    \u3046\u306B\u3059\u308B\u305F\u3081).\n        // \u30B5\u30A4\u30BA j \u306E\
    \u30DE\u30C3\u30C1\u30F3\u30B0\u306E\u5143\u306E\u91CD\u307F\u306F, \u30D5\u30ED\
    \u30FC\u306E\u5229\u5F97\u306B shift * j \u3092\u8DB3\u3057\u305F\u3082\u306E\u3067\
    \u3042\u308B.\n        tuple<Max_Gain_Flow<int, Weight>, int, int, Weight> prepare_min_cost_flow(const\
    \ vector<int> &k, const vector<int> &l) const {\n            Max_Gain_Flow<int,\
    \ Weight> F(m + n + 2);\n            const int source = m + n, target = m + n\
    \ + 1;\n\n            Weight shift(0);\n            for (int a = 0; a < m; ++a)\
    \ {\n                for (const auto &[b, w]: edges[a]) { shift = max(shift, w);\
    \ }\n            }\n\n            for (int a = 0; a < m; ++a) F.add_arc(source,\
    \ a, k[a], 0);\n\n            for (int b = 0; b < n; ++b) F.add_arc(b + m, target,\
    \ l[b], 0);\n\n            for (int a = 0; a < m; ++a) {\n                for\
    \ (const auto &[b, w]: edges[a]) {\n                    F.add_arc(a, b + m, 1,\
    \ w - shift);\n                }\n            }\n\n            return { move(F),\
    \ source, target, shift };\n        }\n    };\n}"
  dependsOn:
  - Min_Cost_Flow/Min_Cost_Flow.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Min_Cost_Flow/Bipartite_Weighted_Matching.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/original/Bipartite_Weighted_Matching.test.cpp
documentation_of: Min_Cost_Flow/Bipartite_Weighted_Matching.hpp
layout: document
title: "\u4E8C\u90E8\u30B0\u30E9\u30D5\u306E\u91CD\u307F\u4ED8\u304D\u30DE\u30C3\u30C1\
  \u30F3\u30B0"
---

## Outline

マッチングに含まれる辺の本数を, そのマッチングのサイズという. 辺に重みが付いた二部グラフについて, マッチングのサイズを固定したときの重みの総和の最大値を, 全てのサイズに対して求める. また, マッチングのサイズを問わず, 重みの総和が最大であるマッチングや, 指定したサイズのマッチングのうち重みの総和が最大であるものを $1$ つ求める. 各頂点を複数回使ってよい場合も扱える.

最大費用流に帰着させて解く. 計算量は, マッチングのサイズの最大値を $K$ として, 最短路問題を $K + 1$ 回解く程度である (詳しくは命題 6).

引数の無い `matching` が求めるマッチングは, **サイズが最大であるとは限らない**. サイズを指定する場合は, `matching(size)` を用いる.

## Theory

グラフの用語は [グラフ](/Graph.html) のページに従う.

### 理論付け

<div class="definition" markdown="1">

定義 1
---

$A, B$ を $A \cap B = \emptyset$ を満たす集合とし, $G = (A \cup B, E)$ を, 全ての辺が $A$ の頂点と $B$ の頂点を結ぶ無向グラフとする (多重辺を許す). このような $G$ を **二部グラフ** という. 各辺 $e \in E$ には重み $w(e)$ が与えられているとする. また, 各 $a \in A$ に非負整数 $k_a$ が, 各 $b \in B$ に非負整数 $l_b$ が与えられているとする.

$M \subset E$ が以下を満たすとき, $M$ を **$(k, l)$-マッチング** という.

* 任意の $a \in A$ に対して, $a$ に接続する $M$ の辺は高々 $k_a$ 本である.
* 任意の $b \in B$ に対して, $b$ に接続する $M$ の辺は高々 $l_b$ 本である.

$M$ の元の個数を $M$ の **サイズ** (マッチングのサイズ) といい, $w(M) := \displaystyle \sum_{e \in M} w(e)$ を $M$ の **重み** という.

</div>

$k_a, l_b$ が全て $1$ である場合が, 通常のマッチングである. また, $M$ のサイズは, グラフ $(A \cup B, M)$ のサイズに等しい. $G$ のサイズ ($E$ の元の個数) とは異なることに注意すること.

<div class="definition" markdown="1">

定義 2
---

定義 1 の状況で, $A, B$ のどちらにも属さない異なる $2$ 頂点 $s, t$ を取る. 頂点集合を $A \cup B \cup \lbrace s, t \rbrace$ とし, 以下の弧からなるフロー場を $\mathcal{N}$ とする.

* 各 $a \in A$ に対して, $s$ から $a$ への容量 $k_a$, 利得 $0$ の弧.
* 各 $b \in B$ に対して, $b$ から $t$ への容量 $l_b$, 利得 $0$ の弧.
* $a \in A$ と $b \in B$ を結ぶ各辺 $e \in E$ に対して, $a$ から $b$ への容量 $1$, 利得 $w(e)$ の弧.

$\mathcal{N}$ の $s$-$t$ フロー $f$ に対して, 各弧の流量と利得の積の総和を $f$ の **利得** という.

</div>

<div class="proposition" markdown="1">

命題 3
---

全ての弧の流量が整数である $\mathcal{N}$ の $s$-$t$ フロー $f$ に対して, $M_f := \lbrace e \in E \mid f(e) = 1 \rbrace$ とする. このとき, $f \mapsto M_f$ は, 全ての弧の流量が整数である $s$-$t$ フローから $(k, l)$-マッチングへの全単射である. さらに, $f$ の流量は $M_f$ のサイズに等しく, $f$ の利得は $M_f$ の重みに等しい.

</div>

<div class="proof" markdown="1">

証明
---

$e \in E$ に対応する弧の容量は $1$ なので, $f(e) \in \lbrace 0, 1 \rbrace$ である.

各 $a \in A$ に入る弧は $s$ からの弧だけなので, 流量保存則より, $s$ から $a$ への弧の流量は, $a$ に接続する $M_f$ の辺の本数に等しい. 同様に, 各 $b \in B$ から $t$ への弧の流量は, $b$ に接続する $M_f$ の辺の本数に等しい. よって, 容量制約より $M_f$ は $(k, l)$-マッチングである. また, $f$ は $M_f$ だけから定まるので, $f \mapsto M_f$ は単射である.

逆に, $(k, l)$-マッチング $M$ に対して, $M$ の辺に対応する弧に $1$, $M$ に属さない辺に対応する弧に $0$ を流し, $s$ から $a$ への弧と $b$ から $t$ への弧に, それぞれ $a, b$ に接続する $M$ の辺の本数だけ流す. これは容量制約と流量保存則を満たすフローであり, $M$ に写る. よって全射である.

$f$ の流量は, $s$ を始点とする弧の流量の総和なので, $M_f$ のサイズに等しい. $s$ を始点とする弧と $t$ を終点とする弧の利得は $0$ なので, $f$ の利得は $\displaystyle \sum_{e \in E} f(e) w(e) = w(M_f)$ である.

</div>

<div class="corollary" markdown="1">

系 4
---

$(k, l)$-マッチングのサイズの最大値を $K$ とする. $0 \leq j \leq K$ なる整数 $j$ に対して, サイズ $j$ の $(k, l)$-マッチングが存在し, その重みの最大値は, 全ての弧の流量が整数である流量 $j$ の $\mathcal{N}$ の $s$-$t$ フローの利得の最大値に等しい.

</div>

<div class="proof" markdown="1">

証明
---

サイズ $K$ の $(k, l)$-マッチングから $K - j$ 本の辺を取り除いたものは, サイズ $j$ の $(k, l)$-マッチングである. 残りは命題 3 から従う.

</div>

よって, 流量 $j = 0, 1, \dots, K$ のそれぞれに対する利得の最大値を, 最大費用流のアルゴリズム (最短路反復法) で求めればよい. サイズを問わない場合の重みの最大値は, これらの最大値である.

最短路の計算に Dijkstra 法を用いるには, 弧のコスト (利得の符号を反転させたもの) が $0$ 以上でなければならない. 次の命題により, 重みを一斉にずらして, 重みが全て $0$ 以下である場合に帰着できる.

<div class="proposition" markdown="1">

命題 5
---

$C$ を定数とし, 各 $e \in E$ に対して $w'(e) := w(e) - C$ とする. $0 \leq j \leq K$ なる整数 $j$ に対して, サイズ $j$ の $(k, l)$-マッチング $M$ が重み $w$ に関して最大であることと, 重み $w'$ に関して最大であることは同値である. また, $w(M) = w'(M) + jC$ である.

</div>

<div class="proof" markdown="1">

証明
---

サイズ $j$ の $(k, l)$-マッチング $M$ に対して,

$$ w'(M) = \sum_{e \in M} (w(e) - C) = w(M) - jC $$

である. $jC$ は $M$ の選び方によらないので, $w(M)$ が最大であることと $w'(M)$ が最大であることは同値である.

</div>

$C$ として, 重みの最大値と $0$ のうち大きい方を取れば, 全ての $e \in E$ に対して $w'(e) \leq 0$ である.

<div class="proposition" markdown="1">

命題 6
---

$m, n$ をそれぞれ $A, B$ の元の個数, $q$ を $G$ のサイズとする. また, $K$ を系 4 の通りとし, $K \geq 1$ とする. このとき, このライブラリの各マッチングを求めるメソッドの計算量は

$$ O(K (m + n + q) \log (m + n + q)) $$

時間である.

</div>

<div class="proof" markdown="1">

証明
---

利得の符号を反転させたものを弧のコストとし, 残余グラフ上の $s$ から $t$ への最短路に沿って流すことを繰り返す. $1$ 本の路は容量 $1$ の弧を通るので, $1$ 回に流れる量は $1$ である. よって, 流せるだけ流すとき, 最短路は $K + 1$ 回計算する (最後の $1$ 回は, これ以上流せないことの確認である). 流量を制限しても, 最短路を計算する回数は高々 $K + 1$ 回である. また, サイズを問わず重みが最大のマッチングを求めるときは, 流量を制限してもう $1$ 度流し直すが, 計算量は高々 $2$ 倍である.

重みは命題 5 によって $0$ 以下にずらしてあるので, $1$ 回目の最短路の計算では弧のコストは $0$ 以上である. $2$ 回目以降も, ポテンシャルによって残余グラフの弧のコストは $0$ 以上になる. よって, Dijkstra 法により, 最短路の計算は $1$ 回あたり $O((m + n + q) \log (m + n + q))$ 時間である.

</div>

### 実装

* $A = \lbrace 0, 1, \dots, m - 1 \rbrace$, $B = \lbrace 0, 1, \dots, n - 1 \rbrace$ とする. フロー場では, $a \in A$ を頂点 `a`, $b \in B$ を頂点 `b + m`, $s$ を頂点 `m + n`, $t$ を頂点 `m + n + 1` とする.
* `prepare_min_cost_flow(k, l)` は, 命題 5 の $C$ (重みの最大値と $0$ のうち大きい方) を `shift` として, 重みを $w'$ に置き換えた定義 2 のフロー場 $\mathcal{N}$ を `Max_Gain_Flow` として構築する. メソッドを呼ぶたびに構築し直すので, 同じインスタンスに対して何度でも呼べる.
* `Max_Gain_Flow` の `slope` は, 流量 $0, 1, \dots, K$ に対する利得の最大値の列を返す. 系 4 と命題 5 より, 第 $j$ 要素に `shift * j` を足したものが, サイズ $j$ における重みの最大値である.
* サイズを指定した `matching_vertex_duplicate` は, 流量 `size` の利得が最大であるフローを `flow` で求め, $E$ の辺に対応する弧のうち `is_flowable()` が `false` であるもの (容量 $1$ を使い切っているもの) を集めることで, 命題 3 の $M_f$ を復元する.
* サイズを指定しない `matching_vertex_duplicate` は, サイズごとの重みの最大値を求め, それが最大になるサイズ (複数ある場合は最小のもの) を指定して, 上の処理を行う.

## Contents

$A$ の頂点数を $m$, $B$ の頂点数を $n$ とし, 頂点は $0$-indexed で表す. 計算量に現れる $q$ はグラフのサイズ (辺の本数), $K$ はマッチングのサイズの最大値である. `k`, `l` を引数に取るメソッドでは, $K$ は $(k, l)$-マッチングのサイズの最大値とする.

クラスは名前空間 `min_cost_flow` に属する.

### Constructor

```cpp
template<class Weight>
Bipartite_Weighted_Matching<Weight>(const int m, const int n)
```

* $A$ の頂点数が $m$, $B$ の頂点数が $n$ であり, 辺が無い二部グラフを生成する. `Weight` は重みの型である.
* **制約**
  * $m \geq 0, n \geq 0$
  * `Weight` は負の値を扱える型である (内部で重みの符号を反転させる).
  * 重みの絶対値の最大値を $W$ として, $2KW$ 程度の値を `Weight` で扱える (内部で重みをずらすため, 途中の値の絶対値は答えより大きくなることがある).
* **計算量**
  * $O(m)$ 時間.

### add_edge

```cpp
void add_edge(const int a, const int b, const Weight w)
```

* $a \in A$ と $b \in B$ を結ぶ重み $w$ の辺を追加する. 多重辺や負の重みの辺を追加してもよい.
* **制約**
  * $0 \leq a < m, 0 \leq b < n$
* **計算量**
  * 償却 $O(1)$ 時間.

### matching_each_size

```cpp
vector<Weight> matching_each_size() const
```

* マッチングのサイズごとに, 重みの最大値を求める.
* **返り値**
  * 長さ $K + 1$ の配列. 第 $j$ 要素は, サイズがちょうど $j$ であるマッチングの重みの最大値である. $K$ はマッチングのサイズの最大値である.
* **計算量**
  * $O(K (m + n + q) \log (m + n + q))$ 時間.

### matching

```cpp
(1) tuple<Weight, vector<int>, vector<int>> matching() const
(2) optional<tuple<Weight, vector<int>, vector<int>>> matching(const int size) const
```

* 次のマッチングを $1$ つ求める.
  * (1) **サイズを問わず**, 重みが最大であるマッチング. 重みが最大であるものが複数ある場合は, その中でサイズが最小であるものを求める. 重みが正の辺が無い場合は, 空のマッチング (重み $0$) になる.
  * (2) **サイズがちょうど `size`** であるマッチングのうち, 重みが最大であるもの. 重みが負の辺が使われることもある.
* **返り値**
  * (2) で, サイズが `size` であるマッチングが存在しない場合 (`size` が負の場合や $K$ より大きい場合) は `nullopt`. それ以外の場合は, 次の $3$ つの組 `(weight, X, Y)`.
    * `weight` : マッチングの重み.
    * `X` : 長さ $m$ の配列. `X[a]` は $a \in A$ とマッチしている $B$ の頂点. 無い場合は `-1`.
    * `Y` : 長さ $n$ の配列. `Y[b]` は $b \in B$ とマッチしている $A$ の頂点. 無い場合は `-1`.
* **計算量**
  * $O(K (m + n + q) \log (m + n + q))$ 時間.

例えば, 次の二部グラフでは, サイズが最大であるマッチングは $\lbrace (0, 1), (1, 0) \rbrace$ だけで, その重みは $3$ である. 一方, 辺 $(0, 0)$ だけを使うと重みは $10$ なので, `matching()` はこちらを返す.

```cpp
min_cost_flow::Bipartite_Weighted_Matching<ll> B(2, 2);
B.add_edge(0, 0, 10);
B.add_edge(0, 1, 1);
B.add_edge(1, 0, 2);

B.matching_each_size(); // {0, 10, 3}
B.matching();           // {10, {0, -1}, {0, -1}}
B.matching(2);          // {3, {1, 0}, {1, 0}}
B.matching(3);          // nullopt
```

### matching_vertex_duplicate_each_size

```cpp
vector<Weight> matching_vertex_duplicate_each_size(const vector<int> &k, const vector<int> &l) const
```

* $a \in A$ を高々 `k[a]` 回, $b \in B$ を高々 `l[b]` 回使ってよいとする. すなわち, $(k, l)$-マッチングについて, サイズごとに重みの最大値を求める. 各辺は高々 $1$ 回しか使えない.
* **返り値**
  * 長さ $K + 1$ の配列. 第 $j$ 要素は, サイズがちょうど $j$ である $(k, l)$-マッチングの重みの最大値である.
* **制約**
  * `k` の長さは $m$, `l` の長さは $n$ であり, 各要素は $0$ 以上である.
* **計算量**
  * $O(K (m + n + q) \log (m + n + q))$ 時間.

### matching_vertex_duplicate

```cpp
(1) tuple<Weight, vector<vector<int>>, vector<vector<int>>> matching_vertex_duplicate(const vector<int> &k, const vector<int> &l) const
(2) optional<tuple<Weight, vector<vector<int>>, vector<vector<int>>>> matching_vertex_duplicate(const vector<int> &k, const vector<int> &l, const int size) const
```

* 次の $(k, l)$-マッチングを $1$ つ求める.
  * (1) **サイズを問わず**, 重みが最大である $(k, l)$-マッチング. 重みが最大であるものが複数ある場合は, その中でサイズが最小であるものを求める.
  * (2) **サイズがちょうど `size`** である $(k, l)$-マッチングのうち, 重みが最大であるもの. 重みが負の辺が使われることもある.
* **返り値**
  * (2) で, サイズが `size` である $(k, l)$-マッチングが存在しない場合 (`size` が負の場合や $K$ より大きい場合) は `nullopt`. それ以外の場合は, 次の $3$ つの組 `(weight, X, Y)`.
    * `weight` : $(k, l)$-マッチングの重み.
    * `X` : 長さ $m$ の配列. `X[a]` は $a \in A$ とマッチしている $B$ の頂点のリスト.
    * `Y` : 長さ $n$ の配列. `Y[b]` は $b \in B$ とマッチしている $A$ の頂点のリスト.
  * 多重辺を複数本使う場合, リストには同じ頂点が使った本数だけ現れる.
* **制約**
  * `k` の長さは $m$, `l` の長さは $n$ であり, 各要素は $0$ 以上である.
* **計算量**
  * $O(K (m + n + q) \log (m + n + q))$ 時間.

## History

|日付|内容|
|:---:|:---|
|2026/12/25| 重みをずらすことで, 正の重みがある場合の最短路の計算を高速化 <br> `matching`, `matching_vertex_duplicate` が, サイズを問わず重みが最大であるものを求めるように修正 (修正前はサイズが最大であるものに限っていた) <br> サイズを指定する `matching`, `matching_vertex_duplicate` の実装 <br> ドキュメントの作成 |
|2026/02/23| 二部グラフの重み付きマッチングの実装 |
