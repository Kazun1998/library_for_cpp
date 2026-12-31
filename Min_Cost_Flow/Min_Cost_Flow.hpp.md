---
data:
  _extendedDependsOn:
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
    path: Min_Cost_Flow/Bipartite_Weighted_Matching.hpp
    title: "\u4E8C\u90E8\u30B0\u30E9\u30D5\u306E\u91CD\u307F\u4ED8\u304D\u30DE\u30C3\
      \u30C1\u30F3\u30B0"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/grl/6B.test.cpp
    title: verify/aizu_online_judge/grl/6B.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Bipartite_Weighted_Matching.test.cpp
    title: verify/original/Bipartite_Weighted_Matching.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Min_Cost_Flow.test.cpp
    title: verify/original/Min_Cost_Flow.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Min_Cost_Flow.hpp
  bundledCode: "#line 2 \"Min_Cost_Flow/Min_Cost_Flow.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Min_Cost_Flow.hpp\n\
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
    \ Cost>(n, -1) {}\n    };\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Min_Cost_Flow.hpp\n\
    \n#include \"../template/template.hpp\"\n\nnamespace min_cost_flow {\n    template<class\
    \ Cap, class Cost>\n    struct Arc {\n        int id, source, target;\n      \
    \  Cap cap, flow;\n        Cost cost;\n        bool direction;\n        Arc* rev;\n\
    \n        constexpr Arc(const int id, const int source, const int target, const\
    \ Cap cap, const Cap flow, const Cost cost, const bool direction):\n         \
    \   id(id), source(source), target(target), cap(cap), flow(flow), cost(cost),\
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
    \ Cost>(n, -1) {}\n    };\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Min_Cost_Flow/Min_Cost_Flow.hpp
  requiredBy:
  - Min_Cost_Flow/Bipartite_Weighted_Matching.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/aizu_online_judge/grl/6B.test.cpp
  - verify/original/Bipartite_Weighted_Matching.test.cpp
  - verify/original/Min_Cost_Flow.test.cpp
documentation_of: Min_Cost_Flow/Min_Cost_Flow.hpp
layout: document
title: "\u6700\u5C0F\u8CBB\u7528\u6D41"
---

## Outline

弧に容量とコストが付いた有向グラフ (フロー場) について, 流量を固定したときのフローのコストの最小値を, 最短路反復法で求める. 流量 $0, 1, 2, \dots$ のそれぞれに対する最小値の列や, 流量を問わない場合の最小値も求められる. また, `Max_Gain_Flow` を用いると, 弧に利得が付いた場合の利得の最大値を求められる.

コストが負の弧があってもよいが, **コストの総和が負である閉路 (負閉路) があってはならない**. `Max_Gain_Flow` では, 利得の総和が正である閉路があってはならない.

計算量は, 流す流量を $F$ として, 最短路問題を $O(F)$ 回解く程度である (詳しくは命題 9).

## Theory

グラフの用語は [グラフ](/Graph.html) のページに, $s$-$t$ フロー, 流量, 残余グラフなどの用語は [最大流](/library_for_cpp/Max_Flow/Max_Flow.hpp.html) のページに従う.

<div class="problem" markdown="1">

最小費用流問題
---

$D = (V, A)$ を有向グラフとし, 各弧 $a \in A$ に対して, 容量 $c(a) \geq 0$ とコスト $w(a)$ が与えられているとする. $s \neq t$ なる $s, t \in V$ と $x \geq 0$ に対して, 流量が $x$ である $s$-$t$ フロー $f$ のうち, コスト

$$ w(f) := \sum_{a \in A} f(a) w(a) $$

が最小であるものを求めよ.

</div>

各弧に利得が与えられていて, 利得の総和を最大化する問題は, 利得の符号を反転させたものをコストとする最小費用流問題に帰着される.

以下, $D$ と $s, t$ を固定し, $s$-$t$ フローを単にフローという.

### 理論付け

<div class="definition" markdown="1">

定義 1
---

$f$ をフローとする. 残余グラフ $D_f$ の弧のコストを, 以下で定義する.

* $a \in A$ の順辺 $a$ のコストは $w(a)$ である.
* $a \in A$ の逆辺 $\overline{a}$ のコストは $-w(a)$ である.

$D_f$ の歩道や閉路のコストを, それに含まれる弧のコストの総和とする. コストが負である閉路を **負閉路** という.

</div>

順辺 $a$ に沿って $\varepsilon$ だけ流すと $f(a)$ が $\varepsilon$ 増え, 逆辺 $\overline{a}$ に沿って $\varepsilon$ だけ流すと $f(a)$ が $\varepsilon$ 減る. よって, いずれの場合も, 流すことによるフローのコストの増分は, 弧のコストの $\varepsilon$ 倍である.

<div class="lemma" markdown="1">

補題 2
---

$f, f'$ を流量が等しいフローとする. このとき, $D_f$ の有限個の閉路 $C_1, \dots, C_r ~ (r \geq 0)$ と正の実数 $\varepsilon_1, \dots, \varepsilon_r$ が存在して, 以下が成り立つ.

$$ w(f') - w(f) = \sum_{i=1}^r \varepsilon_i w(C_i) $$

</div>

<div class="proof" markdown="1">

証明
---

$D_f$ の弧に対する非負の値 $h$ を, 各 $a \in A$ について次のように定め, それ以外の弧では $0$ とする.

* $f'(a) > f(a)$ のとき, 順辺 $a$ に対して $h(a) := f'(a) - f(a)$ とする. $f(a) < f'(a) \leq c(a)$ なので, 順辺 $a$ は $D_f$ の弧である.
* $f'(a) < f(a)$ のとき, 逆辺 $\overline{a}$ に対して $h(\overline{a}) := f(a) - f'(a)$ とする. $f(a) > f'(a) \geq 0$ なので, 逆辺 $\overline{a}$ は $D_f$ の弧である.

このとき, $\displaystyle w(f') - w(f) = \sum_{e} h(e) w(e)$ である. また, $f$ と $f'$ は流量が等しいので, $s, t$ を含む全ての頂点で, 出る弧の $h$ の総和と入る弧の $h$ の総和は等しい.

$h(e) > 0$ である弧 $e$ があるとする. $e$ の終点からは, $h$ の値が正である弧が出ている. これを繰り返して $h$ の値が正である弧をたどり続けると, 頂点は有限個なので, いずれ同じ頂点に戻る. よって, $h$ の値が正である弧だけからなる閉路 $C$ が存在する. $C$ の弧の $h$ の最小値を $\varepsilon > 0$ とし, $C$ の弧の $h$ の値を $\varepsilon$ ずつ減らす. すると, 各頂点で総和が等しいという性質を保ったまま, $h$ の値が正である弧の個数が減り, $\displaystyle \sum_{e} h(e) w(e)$ は $\varepsilon w(C)$ だけ減る. $h$ の値が全て $0$ になるまでこれを繰り返せばよい.

</div>

<div class="theorem" markdown="1">

定理 3
---

フロー $f$ について, 以下は同値である.

* (a) $f$ は, 流量が $f$ と等しいフローの中でコストが最小である.
* (b) 残余グラフ $D_f$ に負閉路が存在しない.

</div>

<div class="proof" markdown="1">

証明
---

**(a) ならば (b)**

対偶を示す. $D_f$ に負閉路 $C$ が存在するとする. $C$ が同じ $a \in A$ の順辺 $a$ と逆辺 $\overline{a}$ を両方含むならば, $C$ はこの $2$ 本だけからなるので, $C$ のコストは $0$ となって矛盾する. よって, $C$ の弧の残余容量の最小値を $\varepsilon > 0$ として, $C$ に沿って $\varepsilon$ だけ流すことができる. 閉路に沿って流しても, 流量保存則は保たれ, 流量は変わらない. コストの増分は $\varepsilon w(C) < 0$ なので, $f$ のコストは最小ではない.

**(b) ならば (a)**

$f'$ を, 流量が $f$ と等しいフローとする. (b) より, 補題 2 の閉路のコストは全て $0$ 以上なので, $w(f') - w(f) \geq 0$ である.

</div>

次に, コストが最小であるフローから, 流量がより大きく, コストが最小であるフローを作る方法を述べる.

<div class="definition" markdown="1">

定義 4
---

$f$ をフローとし, $D_f$ において $s$ から到達可能な頂点全体の集合を $R_f$ とする. $p: V \to \mathbb{R}$ と, $D_f$ の $u$ から $v$ への弧 $e$ に対して,

$$ w_p(e) := w(e) + p(u) - p(v) $$

を $e$ の **縮約コスト** という. $R_f$ の頂点を始点とする $D_f$ の全ての弧 $e$ に対して $w_p(e) \geq 0$ であるとき, $p$ を $f$ の **ポテンシャル** という.

</div>

$R_f$ の頂点を始点とする $D_f$ の弧は, 終点も $R_f$ に属することに注意すること.

<div class="proposition" markdown="1">

命題 5
---

$f$ をフロー, $p: V \to \mathbb{R}$ とする. $D_f$ の $u$ から $v$ への歩道 $W$ に対して, 縮約コストの総和 $w_p(W)$ は

$$ w_p(W) = w(W) + p(u) - p(v) $$

である. 特に, 閉路の縮約コストの総和はコストに等しく, $s$ から $v$ への最短路は, コスト $w$ で考えても縮約コスト $w_p$ で考えても同じである.

</div>

<div class="proof" markdown="1">

証明
---

$W$ が通る頂点を順に $u = v_0, v_1, \dots, v_k = v$ とすると, $w_p(W) - w(W)$ は $\displaystyle \sum_{i=1}^k (p(v_{i-1}) - p(v_i)) = p(u) - p(v)$ である. $p(u) - p(v)$ は $u, v$ だけで定まるので, 残りの主張も従う.

</div>

<div class="theorem" markdown="1">

定理 6
---

$f$ を, 流量が等しいフローの中でコストが最小であるフローとし, $p$ を $f$ のポテンシャルとする. また, $t \in R_f$ であるとする. $v \in R_f$ に対して, 縮約コスト $w_p$ に関する $D_f$ における $s$ から $v$ への最短距離を $\delta(v)$ とし, $p'$ を以下で定義する.

* $v \in R_f$ に対して, $p'(v) := p(v) + \delta(v)$.
* $v \notin R_f$ に対して, $p'(v) := p(v)$.

$P$ を $D_f$ における $s$ から $t$ への最短路である道とし, $\varepsilon$ を, $P$ の弧の残余容量の最小値以下である正の実数とする. $P$ に沿って $f$ に $\varepsilon$ だけ流して得られるフローを $f'$ とする. このとき, 以下が成り立つ.

* (1) $p'$ は $f'$ のポテンシャルである.
* (2) $f'$ は, 流量が等しいフローの中でコストが最小である.
* (3) $w(f') = w(f) + \varepsilon (p'(t) - p'(s))$.

</div>

<div class="proof" markdown="1">

証明
---

$e$ を, $R_f$ の頂点 $u$ を始点とし, $v$ を終点とする $D_f$ の弧とする. $\delta(v) \leq \delta(u) + w_p(e)$ なので,

$$ w_{p'}(e) = w_p(e) + \delta(u) - \delta(v) \geq 0 $$

である. $e$ が最短路 $P$ の弧ならば, $\delta(v) = \delta(u) + w_p(e)$ なので, $w_{p'}(e) = 0$ である.

$D_{f'}$ の弧は, $D_f$ の弧であるか, $P$ の弧の向きを逆にしたものである. 後者は, 両端点が $R_f$ に属し, コストが元の弧の $-1$ 倍なので, 縮約コスト $w_{p'}$ は $0$ である. よって, 次の $2$ つが成り立つ.

* (i) $R_f$ の頂点を始点とする $D_{f'}$ の弧は, 終点も $R_f$ に属する.
* (ii) $R_f$ の頂点を始点とする $D_{f'}$ の弧の縮約コスト $w_{p'}$ は $0$ 以上である.

**(1)**

$s \in R_f$ と (i) より, $R_{f'} \subset R_f$ である. よって, (ii) より $p'$ は $f'$ のポテンシャルである.

**(2)**

定理 3 より, $D_{f'}$ に負閉路が存在しないことを示せばよい. $C$ を $D_{f'}$ の閉路とする. (i) より, $C$ の頂点は, 全て $R_f$ に属するか, 全て $R_f$ に属さないかのいずれかである.

* 全て $R_f$ に属するとき, (ii) と命題 5 より, $C$ のコストは $0$ 以上である.
* 全て $R_f$ に属さないとき, $C$ の弧は全て $D_f$ の弧なので, $C$ は $D_f$ の閉路である. $f$ のコストは最小なので, 定理 3 より $C$ のコストは $0$ 以上である.

**(3)**

コストの増分は $\varepsilon w(P)$ である. $P$ の弧の縮約コスト $w_{p'}$ は全て $0$ なので, 命題 5 より $w(P) = p'(t) - p'(s)$ である.

</div>

### アルゴリズム

容量は全て整数であり, $D$ の容量が正である弧だけからなる負閉路は存在しないとする. 次の手順を **最短路反復法** という.

1. 全ての弧の流量が $0$ であるフローを $f$ とする. $D_f$ には負閉路が存在しないので, 定理 3 より, $f$ は流量 $0$ のフローの中でコストが最小である.
2. $f$ のポテンシャル $p$ を求める. $D_f$ の弧のコストが全て $0$ 以上ならば, $p = 0$ とする. そうでなければ, $v \in R_f$ に対する $s$ から $v$ への最短距離を Bellman–Ford 法で求めて $p(v)$ とし, $v \notin R_f$ に対しては $p(v) = 0$ とする.
3. $t \in R_f$ である限り, 以下を繰り返す. 縮約コスト $w_p$ は $0$ 以上なので, 最短距離 $\delta$ と最短路 $P$ は Dijkstra 法で求められる.
   * 定理 6 の $\delta, P$ を求め, $P$ の弧の残余容量の最小値 $\varepsilon$ だけ $P$ に沿って流す.
   * $f, p$ を, 定理 6 の $f', p'$ に置き換える.

<div class="corollary" markdown="1">

系 7
---

容量は全て整数であり, $D$ の容量が正である弧だけからなる負閉路は存在しないとする. 最短路反復法は有限回の反復で終了し, 終了したときの $f$ は最大流である. また, 最大流量以下の各非負整数 $x$ に対して, 流量 $x$ のフローのコストの最小値は, 最短路反復法の途中で流量がちょうど $x$ になるように流す量を減らしたときのフローのコストに等しい.

</div>

<div class="proof" markdown="1">

証明
---

容量が整数なので, 各反復で流す量 $\varepsilon$ は正の整数であり, 流量は $1$ 以上増える. 流量は $s$ を始点とする弧の容量の総和以下なので, 有限回で終了する. 終了したとき, $D_f$ に $s$ から $t$ への道が存在しないので, 最大流最小カット定理より $f$ は最大流である.

定理 6 は, $P$ の弧の残余容量の最小値以下である任意の正の実数 $\varepsilon$ に対して成り立つので, 流す量を減らしても, 得られるフローのコストは, 流量が等しいフローの中で最小である.

</div>

<div class="proposition" markdown="1">

命題 8
---

容量は全て整数であり, $D$ の容量が正である弧だけからなる負閉路は存在しないとする. 最短路反復法の各反復における, 流量 $1$ あたりのコストの増分 $w(P)$ は, 反復を通して単調非減少である.

特に, $w(P) \geq 0$ となった時点で流すのをやめる (そのような反復が無い場合は最後まで流す) と, そのときの $f$ は, 流量を問わず, コストが最小であるフローのうち, 流量が最小のものである.

</div>

<div class="proof" markdown="1">

証明
---

手順 2 で $p(s) = 0$ であり, $\delta(s) = 0$ なので, 常に $p(s) = 0$ である. よって, 定理 6 (3) より, 各反復における $w(P)$ は $p'(t) = p(t) + \delta(t)$ である. $\delta(t) \geq 0$ なので, $p(t)$ は $2$ 回目以降の反復で減ることがなく, $w(P)$ は単調非減少である.

系 7 より, 流量が $x$ であるフローのコストの最小値は, $x$ を $0$ から増やしていくと, 流量 $1$ あたり, そのときの反復の $w(P)$ ずつ変化する. $w(P)$ は単調非減少なので, この最小値は, $w(P) < 0$ である間は狭義に減少し, $w(P) \geq 0$ となってからは減少しない. よって, $w(P) \geq 0$ となった時点で, 最小値をとる最小の流量になっている.

</div>

<div class="proposition" markdown="1">

命題 9
---

$D$ の位数を $n$, サイズを $m$ とし, 流す流量を $F \geq 1$ とする. 最短路反復法の計算量は

$$ O(F (n + m) \log (n + m)) $$

時間である. ただし, 流し始めるときの残余グラフにコストが負の弧がある場合は, これに $O(nm)$ 時間が加わる.

</div>

<div class="proof" markdown="1">

証明
---

各反復で流量は $1$ 以上増えるので, Dijkstra 法の実行は高々 $F + 1$ 回である. $1$ 回あたりの計算量は $O((n + m) \log (n + m))$ 時間であり, 流す量の計算とフローの更新は $O(n)$ 時間である. コストが負の弧がある場合は, これに加えて Bellman–Ford 法を $1$ 回だけ実行する.

</div>

### 実装

* 残余グラフの弧は `Arc` で表す. 順辺は `cap` $= c(a)$, `flow` $= f(a)$, 逆辺は `cap` $= 0$, `flow` $= -f(a)$ であり, どちらの残余容量も `remain()` $=$ `cap` $-$ `flow` である.
* `objective` は, `Min_Cost_Flow` では $1$, `Max_Gain_Flow` では $-1$ である. 弧の `cost` には与えられたコスト (利得) をそのまま持ち, 最短路の計算では, `objective` を掛けた `objective_cost(arc)` を $w$ として用いる.
* `augment` が最短路反復法の本体である. `initialize_potential` が手順 2 に, `calculate_potential` が手順 3 の Dijkstra 法に対応する.
* `potential` は $p$, `reachable` は $R_f$, `dist` は $\delta$ に対応する. $P$ は, 直前の頂点 `pre_v` と直前の弧 `pre_a` から復元する.
* 命題 8 の証明より, 流量 $1$ あたりのコストの増分 $w(P)$ は `potential[target]` である. `best_flow` は, これが $0$ 以上になった時点で流すのをやめる.

## Contents

フロー場の位数を $n$, サイズを $m$ とし, 頂点は $0$-indexed で表す. 計算量に現れる $F$ は, その呼び出しで流す流量 ($F \geq 1$) である.

クラスは名前空間 `min_cost_flow` に属する. `Max_Gain_Flow` は `Min_Cost_Flow` の派生クラスであり, 以下のメソッドを全て持つ. `Max_Gain_Flow` では, 「コスト」を「利得」, 「最小値」を「最大値」, 「負閉路」を「利得の総和が正である閉路」と読み替える.

### Constructor

```cpp
template<class Cap, class Cost>
(1) explicit Min_Cost_Flow<Cap, Cost>(const int n)
(2) explicit Max_Gain_Flow<Cap, Cost>(const int n)
```

* 位数 $n$ で, 弧が無いフロー場を生成する. `Cap` は容量の型, `Cost` はコストの型である.
  * (1) コストの最小化を行う.
  * (2) 利得の最大化を行う.
* コピーは禁止されている. ムーブはできる.
* **制約**
  * `Cap`, `Cost` は符号付き整数型である.
  * `Cost` に浮動小数点型を用いると, 丸め誤差によって縮約コストが負になり, **計算が終了しないことがある**. コストを定数倍して整数にすることが望ましい.
  * コストの絶対値の最大値を $W$ として, $nW$ の数倍程度の値を `Cost` で扱える.
* **計算量**
  * $O(n)$ 時間.

### order

```cpp
int order() const
```

* フロー場の位数を返す.
* **計算量**
  * $O(1)$ 時間.

### size

```cpp
int size() const
```

* フロー場のサイズ (`add_arc` で追加した弧の本数) を返す. 残余グラフ用の逆辺は数えない.
* **計算量**
  * $O(1)$ 時間.

### add_arc

```cpp
const Arc<Cap, Cost>* add_arc(const int u, const int v, const Cap cap, const Cost cost)
```

* 頂点 $u$ から頂点 $v$ への, 容量 `cap`, コスト `cost` の弧を追加する. 弧の番号は, 追加した順に $0, 1, 2, \dots$ となる.
* **返り値**
  * 追加した弧へのポインタ. フロー場が破棄されるまで有効である.
* **制約**
  * $0 \leq u < n, 0 \leq v < n$
  * `cap` $\geq 0$
  * 弧は, `flow` などでフローを流す前に全て追加する.
* **計算量**
  * 償却 $O(1)$ 時間.

### flow

```cpp
optional<Cost> flow(const int source, const int target, const Cap flow_amount)
```

* 頂点 `source` から頂点 `target` へ, 流量 `flow_amount` を流すときのコストの最小値を求める.
* **返り値**
  * コストの最小値. 流量 `flow_amount` を流せない場合や, `flow_amount` が負の場合は `nullopt`.
* **注意**
  * 流した結果はフロー場に残る. 流量が足りずに `nullopt` を返した場合も, **流せる分は流れたままになる**. `flow_amount` が負の場合は何も流さない.
  * 同じ `source`, `target` に対して続けて呼ぶと, 前回のフローに追加で流す. 返り値は, 追加で流した分のコストの増分である.
* **制約**
  * $0 \leq$ `source` $< n$, $0 \leq$ `target` $< n$
  * `source` $\neq$ `target`. 満たさない場合は `invalid_argument` を送出する.
  * 容量が正である弧だけからなる負閉路が存在しない. `source` から到達可能な負閉路がある場合は `invalid_argument` を送出する. 到達可能でない負閉路は検出せず, 無視して計算する.
* **計算量**
  * $O(F (n + m) \log (n + m))$ 時間.
  * 残余グラフにコストが負の弧がある場合 (`Max_Gain_Flow` で利得が正の弧がある場合や, 続けて呼ぶ場合など) は, これに $O(nm)$ 時間が加わる.

### max_flow

```cpp
pair<Cap, Cost> max_flow(const int source, const int target)
```

* 頂点 `source` から頂点 `target` へ流せるだけ流すときの, コストの最小値を求める.
* **返り値**
  * 流量の最大値と, そのときのコストの最小値の組.
* **注意**
  * `flow` と同様に, 流した結果はフロー場に残る. 続けて呼ぶと, 追加で流した分の流量とコストの増分を返す.
* **制約**
  * `flow` と同じである.
* **計算量**
  * $O(F (n + m) \log (n + m))$ 時間.
  * 残余グラフにコストが負の弧がある場合は, これに $O(nm)$ 時間が加わる.

### best_flow

```cpp
pair<Cap, Cost> best_flow(const int source, const int target)
```

* 頂点 `source` から頂点 `target` へのフローのうち, **流量を問わず**, コストが最小であるものを求める. 複数ある場合は, 流量が最小のものを求める.
* **返り値**
  * 求めたフローの流量とコストの組. 流してもコストが下がらない場合 (コストが負の弧が無い場合など) は `{0, 0}`.
* **注意**
  * `flow` と同様に, 流した結果はフロー場に残る.
* **制約**
  * `flow` と同じである.
* **計算量**
  * $O(F (n + m) \log (n + m))$ 時間.
  * 残余グラフにコストが負の弧がある場合は, これに $O(nm)$ 時間が加わる.

例えば, 利得を最大化する場合は次のようになる.

```cpp
min_cost_flow::Max_Gain_Flow<int, ll> G(2);
G.add_arc(0, 1, 2, 5);
G.add_arc(0, 1, 3, -1);

G.best_flow(0, 1);      // {2, 10}
G.max_flow(0, 1);       // {3, -3} (best_flow の結果に追加で流した分)
```

### slope

```cpp
(1) vector<Cost> slope(const int source, const int target)
(2) vector<Cost> slope(const int source, const int target, const Cap flow_limit)
```

* 頂点 `source` から頂点 `target` へ流すときのコストの最小値を, 流量ごとに求める.
  * (1) 流せるだけ流す.
  * (2) 流量が `flow_limit` になるか, 流せなくなるまで流す. `flow_limit` が負の場合は (1) と同じである.
* **返り値**
  * 長さ $F + 1$ の配列. 第 $x$ 要素は, 流量 $x$ を流すときのコストの最小値である.
* **注意**
  * `flow` と同様に, 流した結果はフロー場に残る. 続けて呼ぶと, 第 $x$ 要素は, 追加で流量 $x$ を流すときのコストの増分の最小値になる.
  * 返り値の長さは流量に比例する. 流量が大きく, 特定の流量に対する値だけが必要な場合は, `flow`, `max_flow`, `best_flow` を用いる.
* **制約**
  * `flow` と同じである.
* **計算量**
  * $O(F (n + m) \log (n + m))$ 時間.
  * 残余グラフにコストが負の弧がある場合は, これに $O(nm)$ 時間が加わる.

例えば, 次のようになる.

```cpp
min_cost_flow::Min_Cost_Flow<int, ll> G(3);
G.add_arc(0, 1, 2, 1);
G.add_arc(1, 2, 1, 1);
G.add_arc(0, 2, 2, 5);

G.slope(0, 2);          // {0, 2, 7, 12}
G.get_arc(0)->flow;     // 1

min_cost_flow::Min_Cost_Flow<int, ll> H(2);
H.add_arc(0, 1, 3, 2);
H.flow(0, 1, 2);        // 4
H.flow(0, 1, 2);        // nullopt (追加で流せるのは 1 だけである)
```

### get_flow

```cpp
vector<Arc<Cap, Cost>> get_flow() const
```

* 現在のフローにおける弧の情報を返す.
* **返り値**
  * 長さ $m$ の配列. 第 $j$ 要素は, 番号 $j$ の弧のコピーである. 主なメンバ変数は次の通りである.
    * `id` : 弧の番号.
    * `source`, `target` : 始点, 終点.
    * `cap` : 容量.
    * `flow` : 流量.
    * `cost` : 弧を追加したときに与えたコスト. `Max_Gain_Flow` では, 与えた利得である.
* **計算量**
  * $O(m)$ 時間.

### get_arc

```cpp
const Arc<Cap, Cost>* get_arc(const int j) const
```

* 番号 $j$ の弧へのポインタを返す. メンバ変数は `get_flow` と同じである. 内部の弧を直接指しているので, フローを流すと `flow` の値も変わる.
* **制約**
  * $0 \leq j < m$
* **計算量**
  * $O(1)$ 時間.

## History

|日付|内容|
|:---:|:---|
|2026/12/25| `max_flow`, `best_flow` の実装 <br> 負のコストの弧がある場合の初期ポテンシャルを Bellman–Ford 法で求めるように修正 (最短路の計算が指数時間になりえた) <br> 負閉路がある場合と, `source` と `target` が等しい場合に例外を送出するように修正 (停止しないことがあった) <br> `flow` が流量に比例するメモリを使わないように修正 <br> `Max_Gain_Flow` の弧の `cost` が, 与えた利得の符号を反転させた値になっていたのを修正 <br> ドキュメントの作成 |
|2026/02/23| `Max_Gain_Flow` の実装 |
|2026/02/22| 最小費用流の実装 |
