---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Geometry/affine/Affine.hpp
    title: "\u5E73\u9762\u306E Affine \u5909\u63DB"
  - icon: ':heavy_check_mark:'
    path: Geometry/affine/Line_Affine.hpp
    title: "\u76F4\u7DDA\u306B\u95A2\u3059\u308B Affine \u5909\u63DB"
  - icon: ':heavy_check_mark:'
    path: Geometry/affine/Point_Affine.hpp
    title: "\u70B9\u306B\u95A2\u3059\u308B Affine \u5909\u63DB"
  - icon: ':heavy_check_mark:'
    path: Geometry/base.hpp
    title: Geometry/base.hpp
  - icon: ':heavy_check_mark:'
    path: Geometry/object/Line.hpp
    title: Geometry/object/Line.hpp
  - icon: ':heavy_check_mark:'
    path: Geometry/object/Point.hpp
    title: "\u70B9"
  - icon: ':heavy_check_mark:'
    path: Geometry/projection/Projection_Point_Line.hpp
    title: "\u70B9\u306E\u76F4\u7DDA\u3078\u306E\u5C04\u5F71"
  - icon: ':heavy_check_mark:'
    path: Geometry/reflection/Reflection_Point_Line.hpp
    title: "\u70B9\u306E\u76F4\u7DDA\u306B\u95A2\u3059\u308B\u5BFE\u79F0\u79FB\u52D5"
  - icon: ':heavy_check_mark:'
    path: Geometry/reflection/Reflection_Point_Point.hpp
    title: "\u70B9\u306B\u95A2\u3059\u308B\u5BFE\u79F0\u79FB\u52D5"
  - icon: ':heavy_check_mark:'
    path: Geometry/utility/Counter_Clockwise.hpp
    title: Geometry/utility/Counter_Clockwise.hpp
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
  bundledCode: "#line 1 \"verify/original/Affine.test.cpp\"\n#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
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
    \    }\n};\n#line 2 \"Geometry/affine/Point_Affine.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/affine/Point_Affine.hpp\n\
    \n#line 2 \"Geometry/affine/Affine.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/affine/Affine.hpp\n\
    \n#line 2 \"Geometry/base.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/base.hpp\n\
    \n#line 6 \"Geometry/base.hpp\"\n\nnamespace geometry {\n    using Real = double\
    \ long;\n    const Real epsilon = 1e-9;\n    const Real pi = acos(static_cast<Real>(-1));\n\
    \n    enum class Inclusion { OUT = -1, ON = 0, IN = 1 };\n    enum class Direction_Relation\
    \ { PARALLEL = 1, ORTHOGONAL = -1, CROSS = 0}; \n\n    inline int sign(const Real\
    \ &r) { return r <= -epsilon ? -1 : r >= epsilon ? 1: 0; }\n    inline int equal(const\
    \ Real &a, const Real &b) { return sign(a - b) == 0; }\n    inline int compare(const\
    \ Real &a, const Real &b) { return sign(b - a); }\n\n    inline int sign(const\
    \ ll &r) { return r < 0 ? -1 : r > 0 ? 1 : 0; }\n    inline int equal(const ll\
    \ &a, const ll &b) { return sign(a - b) == 0; }\n    inline int compare(const\
    \ ll &a, const ll &b) { return sign(b - a); }\n\n    inline int sign(const int\
    \ &r) { return r < 0 ? -1 : r > 0 ? 1 : 0; }\n    inline int equal(const int &a,\
    \ const int &b) { return sign(a - b) == 0; }\n    inline int compare(const int\
    \ &a, const int &b) { return sign(b - a); }\n};\n#line 6 \"Geometry/affine/Affine.hpp\"\
    \n\nnamespace geometry {\n    template<typename R>\n    class Affine {\n     \
    \   private:\n        // \u884C\u5217\u90E8\u306F A = [[axx, axy], [ayx, ayy]]\n\
    \        R axx, axy, ayx, ayy;\n        // \u30D9\u30AF\u30C8\u30EB\u90E8\u306F\
    \ v = [vx, vy]\n        R vx, vy;\n\n        public:\n        constexpr Affine(const\
    \ R axx, const R axy, const R ayx, const R ayy, const R vx, const R vy):\n   \
    \         axx(axx), axy(axy), ayx(ayx), ayy(ayy), vx(vx), vy(vy) {}\n\n      \
    \  constexpr pair<R, R> apply(const R x, const R y) const {\n            return\
    \ {axx * x + axy * y + vx, ayx * x + ayy * y + vy};\n        }\n\n        constexpr\
    \ Affine operator*(const Affine& other) const {\n            R bxx = axx * other.axx\
    \ + axy * other.ayx;\n            R bxy = axx * other.axy + axy * other.ayy;\n\
    \            R byx = ayx * other.axx + ayy * other.ayx;\n            R byy = ayx\
    \ * other.axy + ayy * other.ayy;\n            R wx = axx * other.vx  + axy * other.vy\
    \ + vx;\n            R wy = ayx * other.vx  + ayy * other.vy + vy;\n         \
    \   return Affine(bxx, bxy, byx, byy, wx, wy);\n        }\n\n        /// @brief\
    \ \u6052\u7B49\u5909\u63DB\n        static constexpr Affine identity() { return\
    \ Affine(1, 0, 0, 1, 0, 0); }\n\n        /// @brief (dx, dy) \u3060\u3051\u306E\
    \u5E73\u884C\u79FB\u52D5\n        /// @param dx \u79FB\u52D5\u306E x \u6210\u5206\
    \n        /// @param dy \u79FB\u52D5\u306E y \u6210\u5206\n        static constexpr\
    \ Affine translation(const R dx, const R dy) { return Affine(1, 0, 0, 1, dx, dy);\
    \ }\n\n        /// @brief \u539F\u70B9\u4E2D\u5FC3\u306B theta (rad) \u3060\u3051\
    \u53CD\u6642\u8A08\u56DE\u308A\u306B\u56DE\u8EE2\u3055\u305B\u308B\n        ///\
    \ @param theta \u56DE\u8EE2\u89D2\n        static constexpr Affine rotation(const\
    \ R theta) {\n            R c = cos(theta), s = sin(theta);\n            return\
    \ Affine(c, -s, s, c, 0, 0);\n        }\n\n        /// @brief (px, py) \u4E2D\u5FC3\
    \u306B theta (rad) \u3060\u3051\u53CD\u6642\u8A08\u56DE\u308A\u306B\u56DE\u8EE2\
    \u3055\u305B\u308B\n        /// @param px \u4E2D\u5FC3\u70B9\u306E x \u5EA7\u6A19\
    \n        /// @param py \u4E2D\u5FC3\u70B9\u306E y \u5EA7\u6A19\n        /// @param\
    \ theta \u56DE\u8EE2\u89D2\n        static constexpr Affine rotation(const R px,\
    \ const R py, const R theta) {\n            // 1. \u70B9 (px, py) \u3092\u539F\
    \u70B9\u306B\u79FB\u52D5\u3055\u305B\u308B\u5E73\u884C\u79FB\u52D5: translation(-px,\
    \ -py)\n            // 2. \u539F\u70B9\u4E2D\u5FC3\u306B theta \u3060\u3051\u53CD\
    \u6642\u8A08\u56DE\u308A\u306B\u56DE\u8EE2\u79FB\u52D5: rotation(theta)\n    \
    \        // 3. \u539F\u70B9\u3092\u70B9 (px, py) \u306B\u79FB\u52D5\u3055\u305B\
    \u308B\u5E73\u884C\u79FB\u52D5: translation(px, py)\n\n            return translation(px,\
    \ py) * rotation(theta) * translation(-px, -py);\n        }\n\n        /// @brief\
    \ \u70B9 (px, py) \u306B\u95A2\u3059\u308B\u5BFE\u79F0\u79FB\u52D5\n        ///\
    \ @param px \u4E2D\u5FC3\u70B9\u306E x \u5EA7\u6A19\n        /// @param py \u4E2D\
    \u5FC3\u70B9\u306E y \u5EA7\u6A19\n        static constexpr Affine reflection(const\
    \ R px, const R py) {\n            return Affine(-1, 0, 0, -1, 2 * px, 2 * py);\n\
    \        }\n    };\n}\n#line 2 \"Geometry/object/Point.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Point.hpp\n\
    \n#line 6 \"Geometry/object/Point.hpp\"\n\nnamespace geometry {\n    template<typename\
    \ R>\n    class Point {\n        public:\n        R x, y;\n\n        public:\n\
    \        Point(): x(0), y(0) {}\n        Point(R _x, R _y): x(_x), y(_y) {}\n\n\
    \        // \u52A0\u6CD5\n        Point& operator+=(const Point &B){\n       \
    \     x += B.x;\n            y += B.y;\n            return *this;\n        }\n\
    \n        friend Point operator+(const Point &P, const Point &Q) { return Point(P)\
    \ += Q; }\n\n        // \u6E1B\u6CD5\n        Point& operator-=(const Point &B){\n\
    \            x -= B.x;\n            y -= B.y;\n            return *this;\n   \
    \     }\n\n        friend Point operator-(const Point &P, const Point &Q) { return\
    \ Point(P) -= Q; }\n\n        // \u30B9\u30AB\u30E9\u30FC\u500D\n        Point&\
    \ operator*=(const R &a){\n            x *= a;\n            y *= a;\n        \
    \    return *this;\n        }\n\n        friend Point operator*(const Point &P,\
    \ const R &a) { return Point(P) *= a; }\n        friend Point operator*(const\
    \ R &a, const Point &P) { return Point(P) *= a; }\n\n        Point& operator/=(const\
    \ R &a){\n            x /= a;\n            y /= a;\n            return *this;\n\
    \        }\n\n        friend Point operator/(const Point &P, const R &a) { return\
    \ Point(P) /= a; }\n\n        Point& operator*=(const Point &P){\n           \
    \ R x1 = P.x * x - P.y * y, y1 = P.y * x + P.x * y;\n            x = x1;\n   \
    \         y = y1;\n            return *this;\n        }\n\n        friend Point\
    \ operator*(const Point &P, const Point<R> &Q) { return Point(P) *= Q; }\n\n \
    \       friend istream& operator>>(istream &is, Point &P) {\n            R a,\
    \ b;\n            is >> a >> b;\n            P = Point(a, b);\n            return\
    \ is;\n        }\n\n        friend ostream& operator<<(ostream &os, const Point\
    \ &P) {\n            return os << P.x << \" \" << P.y;\n        }\n\n        inline\
    \ R norm_2() const { return x * x + y * y; }\n        inline double norm() const\
    \ { return sqrt(norm_2()); }\n        inline R dot(const Point B) const { return\
    \ x * B.x + y * B.y; }\n        inline R det(const Point B) const { return x *\
    \ B.y - y * B.x; }\n\n        inline Point<R> normalize() const { return *this\
    \ / norm(); }\n        inline Point<R> normal() const { return Point(-y, x); }\n\
    \n        inline Point<Real> rotate(double theta) const {\n            Real alpha\
    \ = sin(theta), beta = cos(theta);\n            Real s = beta * x - alpha * y,\
    \ t = alpha * x + beta * y;\n            return Point(s, t);\n        }\n    };\n\
    \n    template<typename R>\n    bool compare_x(const Point<R> &A, const Point<R>\
    \ &B) { return equal(A.x, B.x) ? A.y < B.y : A.x < B.x; }\n\n    template<typename\
    \ R>\n    bool compare_y(const Point<R> &A, const Point<R> &B) { return equal(A.y,\
    \ B.y) ? A.x < B.x : A.y < B.y; }\n\n    template<typename R>\n    inline bool\
    \ operator==(const Point<R> &A, const Point<R> &B) { return equal(A.x, B.x) &&\
    \ equal(A.y, B.y); }\n\n    template<typename R>\n    inline bool operator!=(const\
    \ Point<R> &A, const Point<R> &B) { return !(A == B); }\n\n    template<typename\
    \ R>\n    inline R dot(const Point<R> &A, const Point<R> &B) { return A.x * B.x\
    \ + A.y * B.y; }\n\n    template<typename R>\n    inline R cross(const Point<R>\
    \ &A, const Point<R> &B) { return A.x * B.y - A.y * B.x; }\n\n    template<typename\
    \ R>\n    inline R norm_2(const Point<R> &P) { return dot(P, P); }\n\n    template<typename\
    \ R>\n    inline double norm(const Point<R> &P) { return sqrt(norm_2(P)); }\n\n\
    \    template<typename R>\n    inline Real arg(const Point<R> &P) { return atan2(P.y,\
    \ P.x); }\n}\n#line 7 \"Geometry/affine/Point_Affine.hpp\"\n\nnamespace geometry\
    \ {\n    /// @brief \u70B9 A \u306B\u95A2\u3059\u308B\u5BFE\u79F0\u79FB\u52D5\n\
    \    /// @param A \u4E2D\u5FC3\u70B9\n    template<typename R>\n    Affine<R>\
    \ Reflection(const Point<R>& A) {\n        return Affine<R>::reflection(A.x, A.y);\n\
    \    }\n\n    /// @brief \u70B9 A \u304B\u3089\u70B9 B \u3078\u306E\u5E73\u884C\
    \u79FB\u52D5\n    /// @param A \u59CB\u70B9\n    /// @param B \u7D42\u70B9\n \
    \   template<typename R>\n    Affine<R> Translation(const Point<R>& A, const Point<R>&\
    \ B) {\n        return Affine<R>::translation(B.x - A.x, B.y - A.y);\n    }\n\n\
    \    /// @brief \u539F\u70B9\u304B\u3089\u70B9 A \u3078\u306E\u5E73\u884C\u79FB\
    \u52D5\n    /// @param A \u79FB\u52D5\u5148\u306E\u70B9\n    template<typename\
    \ R>\n    Affine<R> Translation(const Point<R>& A) {\n        return Affine<R>::translation(A.x,\
    \ A.y);\n    }\n\n    /// @brief \u70B9 A \u3092\u4E2D\u5FC3\u306B theta (rad)\
    \ \u56DE\u8EE2\n    template<typename R>\n    Affine<R> Rotation(const Point<R>&\
    \ A, const R theta) {\n        return Affine<R>::rotation(A.x, A.y, theta);\n\
    \    }\n\n    /// @brief 2 \u70B9 A0, B0 \u3092 A1, B1 \u306B\u6620\u3059\u30A2\
    \u30D5\u30A3\u30F3\u5909\u63DB (\u5E73\u884C\u79FB\u52D5 + \u56DE\u8EE2)\n   \
    \ /// @param A0, B0 \u59CB\u70B9\n    /// @param A1, B1 \u7D42\u70B9\n    ///\
    \ @note |A0B0| = |A1B1| \u3067\u3042\u308B\u5FC5\u8981\u304C\u3042\u308A\u307E\
    \u3059\u3002\n    /// \u9577\u3055\u304C\u7570\u306A\u308B\u5834\u5408\u3001A0\
    \ \u3092 A1 \u306B\u6620\u3057\u3001\u65B9\u5411\u306E\u307F\u3092\u4E00\u81F4\
    \u3055\u305B\u308B\u5909\u63DB\u3092\u8FD4\u3057\u307E\u3059\u3002\n    template<typename\
    \ R>\n    Affine<R> Translation_Rotation(const Point<R>& A0, const Point<R>& B0,\
    \ const Point<R>& A1, const Point<R>& B1) {\n        R theta = atan2(B1.y - A1.y,\
    \ B1.x - A1.x) - atan2(B0.y - A0.y, B0.x - A0.x);\n        return Translation(A0,\
    \ A1) * Rotation(A0, theta);\n    }\n\n    /// @brief \u70B9 P \u306B\u30A2\u30D5\
    \u30A3\u30F3\u5909\u63DB A \u3092\u4F5C\u7528\u3055\u305B\u308B\n    /// @return\
    \ \u5909\u63DB\u5F8C\u306E\u70B9\n    template<typename R>\n    Point<R> Action(const\
    \ Affine<R>& A, const Point<R>& P) {\n        auto [x, y] = A.apply(P.x, P.y);\n\
    \        return Point<R>(x, y);\n    }\n}\n#line 2 \"Geometry/affine/Line_Affine.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/affine/Line_Affine.hpp\n\
    \n#line 2 \"Geometry/object/Line.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Line.hpp\n\
    \n#line 2 \"Geometry/utility/Counter_Clockwise.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/utility/Counter_Clockwise.hpp\n\
    \n#line 6 \"Geometry/utility/Counter_Clockwise.hpp\"\n\nnamespace geometry {\n\
    \    constexpr int COUNTER_CLOCKWISE = +1;\n    constexpr int CLOCKWISE = -1;\n\
    \    constexpr int ONLINE_BACK = -2;   // c-a-b\n    constexpr int ONLINE_FRONT\
    \ = +2;  // a-b-c\n    constexpr int ON_SEGMENT = 0;     // a-c-b\n\n    // A\
    \ -> B -> C \u3068\u9032\u3093\u3060\u6642\u306E\u9032\u884C\u65B9\u5411\u3092\
    \u8ABF\u3079\u308B (B \u8996\u70B9)\n    // Input\n    // A: \u59CB\u70B9\n  \
    \  // B: \u4E2D\u7D99\u5730\u70B9\n    // C: \u7D42\u70B9\n    template<typename\
    \ R>\n    int Counter_Clockwise(const Point<R> &A, Point<R> B, Point<R> C) {\n\
    \        B = B - A; C = C - A;\n        if (sign(cross(B, C)) == +1) { return\
    \ COUNTER_CLOCKWISE; }\n        if (sign(cross(B, C)) == -1) { return CLOCKWISE;\
    \ }\n        if (sign(dot(B, C)) == -1) { return ONLINE_BACK; }\n        if (norm_2(B)\
    \ < norm_2(C)) { return ONLINE_FRONT; }\n        return ON_SEGMENT;\n    }\n}\n\
    #line 7 \"Geometry/object/Line.hpp\"\n\nnamespace geometry {\n    template<typename\
    \ R>\n    struct Line {\n        Point<R> A, B;\n\n        Line() = default;\n\
    \        Line(const Point<R> &A, const Point<R> &B): A(A), B(B) {}\n\n       \
    \ inline Point<R> vectorize() const { return B - A; }\n        inline Point<R>\
    \ counter_vectorize() const { return A - B; }\n\n        Inclusion include(const\
    \ Point<R> &P) {\n            int m = Counter_Clockwise(A, B, P);\n          \
    \  return (m == ON_SEGMENT || m == ONLINE_BACK || m == ONLINE_FRONT) ? Inclusion::ON\
    \ : Inclusion::OUT;\n        }\n    };\n}\n#line 8 \"Geometry/affine/Line_Affine.hpp\"\
    \n\nnamespace geometry {\n    /// @brief \u76F4\u7DDA ax + by + c = 0 \u306B\u95A2\
    \u3059\u308B\u5BFE\u79F0\u79FB\u52D5\n    /// @param a, b, c \u76F4\u7DDA\u306E\
    \u4FC2\u6570\n    template<typename R>\n    Affine<R> Reflection(const R a, const\
    \ R b, const R c) {\n        R d2 = a * a + b * b;\n        R axx = (b * b - a\
    \ * a) / d2;\n        R axy = -2 * a * b / d2;\n        R vx = -2 * a * c / d2;\n\
    \        R vy = -2 * b * c / d2;\n        return Affine<R>(axx, axy, axy, -axx,\
    \ vx, vy);\n    }\n\n    /// @brief \u76F4\u7DDA L \u306B\u95A2\u3059\u308B\u5BFE\
    \u79F0\u79FB\u52D5\n    /// @param L \u5BFE\u79F0\u8EF8\u3068\u306A\u308B\u76F4\
    \u7DDA\n    template<typename R>\n    Affine<R> Reflection(const Line<R>& L) {\n\
    \        Point<R> v = L.vectorize();\n        R d2 = v.norm_2();\n        R c2\
    \ = (v.x * v.x - v.y * v.y) / d2;\n        R s2 = 2 * v.x * v.y / d2;\n      \
    \  R vx = (1 - c2) * L.A.x - s2 * L.A.y;\n        R vy = -s2 * L.A.x + (1 + c2)\
    \ * L.A.y;\n        return Affine<R>(c2, s2, s2, -c2, vx, vy);\n    }\n\n    ///\
    \ @brief \u76F4\u7DDA L \u306B\u30A2\u30D5\u30A3\u30F3\u5909\u63DB A \u3092\u4F5C\
    \u7528\u3055\u305B\u308B\n    /// @return \u5909\u63DB\u5F8C\u306E\u76F4\u7DDA\
    \n    template<typename R>\n    Line<R> Action(const Affine<R>& A, const Line<R>&\
    \ L) {\n        return Line<R>(Action(A, L.A), Action(A, L.B));\n    }\n}\n#line\
    \ 2 \"Geometry/reflection/Reflection_Point_Point.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/reflection/Reflection_Point_Point.hpp\n\
    \n#line 6 \"Geometry/reflection/Reflection_Point_Point.hpp\"\n\nnamespace geometry\
    \ {\n    // \u70B9 X \u306B\u95A2\u3057\u3066\u70B9 P \u3068\u5BFE\u79F0\u306A\
    \u70B9\u3092\u6C42\u3081\u308B.\n    template<typename R>\n    Point<R> Reflection(const\
    \ Point<R> &P, const Point<R> &X) {\n        return 2 * X - P;\n    }\n}\n#line\
    \ 2 \"Geometry/reflection/Reflection_Point_Line.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/reflection/Reflection_Point_Line.hpp\n\
    \n#line 2 \"Geometry/projection/Projection_Point_Line.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/projection/Projection_Point_Line.hpp\n\
    \n#line 6 \"Geometry/projection/Projection_Point_Line.hpp\"\n\nnamespace geometry\
    \ {\n    template<typename R>\n    Point<R> Projection(const Point<R> &P, const\
    \ Line<R> &l) {\n        auto d = l.vectorize();\n        auto t = dot(P - l.A,\
    \ d) / norm_2(d); \n        return l.A + t * d;\n    }\n}\n#line 7 \"Geometry/reflection/Reflection_Point_Line.hpp\"\
    \n\nnamespace geometry {\n    // \u76F4\u7DDA L \u306B\u95A2\u3057\u3066, \u70B9\
    \ P \u3068\u5BFE\u79F0\u306A\u70B9\n    template<typename R>\n    Point<R> Reflection(const\
    \ Point<R> &P, const Line<R> &l) {\n        return Reflection(P, Projection(P,\
    \ l));\n    }\n}\n#line 8 \"verify/original/Affine.test.cpp\"\n\nusing namespace\
    \ geometry;\nusing P = Point<Real>;\nusing L = Line<Real>;\nusing A = Affine<Real>;\n\
    \nmt19937_64 rng(20261231);\n\nReal random_real() { return uniform_real_distribution<double>(-10,\
    \ 10)(rng); }\nP random_point() { return P(random_real(), random_real()); }\n\n\
    bool on_line(const P &X, const L &l) { return equal(cross(l.B - l.A, X - l.A),\
    \ Real(0)); }\n\nvoid verify() {\n    // \u6574\u6570\u306E\u307E\u307E\u3067\u8A08\
    \u7B97\u3067\u304D\u308B\u5909\u63DB\n    {\n        using I = Affine<ll>;\n \
    \       const Point<ll> X(3, -5);\n        assert(Action(I::identity(), X) ==\
    \ X);\n        assert(Action(I::translation(2, 7), X) == Point<ll>(5, 2));\n \
    \       assert(Action(I::reflection(1, 1), X) == Point<ll>(-1, 7));\n\n      \
    \  // \u5408\u6210\u306F\u53F3\u5074\u306E\u5909\u63DB\u304C\u5148\u306B\u4F5C\
    \u7528\u3059\u308B.\n        const I S(1, 2, 3, 4, 5, 6), T(-1, 0, 2, 1, 3, -2);\n\
    \        assert(Action(S * T, X) == Action(S, Action(T, X)));\n        assert(Action(T\
    \ * S, X) == Action(T, Action(S, X)));\n        assert(Action(S * T, X) != Action(T\
    \ * S, X));\n        static_assert((I::translation(1, 2) * I::translation(3, 4)).apply(0,\
    \ 0) == pair<ll, ll>(4, 6));\n    }\n\n    for (int t = 0; t < 1000; t++) {\n\
    \        const P X = random_point(), C = random_point(), D = random_point();\n\
    \        const Real theta = random_real();\n\n        // \u5E73\u884C\u79FB\u52D5\
    \n        assert(Action(Translation(C, D), C) == D);\n        assert(Action(Translation(C,\
    \ D), X) == X + D - C);\n        assert(Action(Translation(C), X) == X + C);\n\
    \n        // \u56DE\u8EE2: \u4E2D\u5FC3\u3092\u52D5\u304B\u3055\u305A, \u8DDD\u96E2\
    \u3092\u4FDD\u3061, \u5411\u304D\u4ED8\u304D\u306E\u89D2\u5EA6\u304C theta \u306B\
    \u306A\u308B.\n        const P Y = Action(Rotation(C, theta), X);\n        assert(Action(Rotation(C,\
    \ theta), C) == C);\n        assert(equal(norm_2(Y - C), norm_2(X - C)));\n  \
    \      assert(equal(dot(X - C, Y - C), norm_2(X - C) * cos(theta)));\n       \
    \ assert(equal(cross(X - C, Y - C), norm_2(X - C) * sin(theta)));\n        assert(Action(A::rotation(theta),\
    \ X) == Action(Rotation(P(0, 0), theta), X));\n\n        // \u70B9\u306B\u95A2\
    \u3059\u308B\u5BFE\u79F0\u79FB\u52D5\n        assert(Action(Reflection(C), X)\
    \ == Reflection(X, C));\n\n        // \u76F4\u7DDA\u306B\u95A2\u3059\u308B\u5BFE\
    \u79F0\u79FB\u52D5: \u65E2\u5B58\u306E\u5B9F\u88C5\u3068\u4E00\u81F4\u3057, 2\
    \ \u56DE\u884C\u3046\u3068\u5143\u306B\u623B\u308B.\n        const L l(C, D);\n\
    \        const A R = Reflection(l);\n        assert(Action(R, X) == Reflection(X,\
    \ l));\n        assert(Action(R * R, X) == X);\n\n        // \u76F4\u7DDA C D\
    \ \u306E\u65B9\u7A0B\u5F0F a x + b y + c = 0\n        const Real a = D.y - C.y,\
    \ b = C.x - D.x, c = -(a * C.x + b * C.y);\n        assert(Action(Reflection(a,\
    \ b, c), X) == Reflection(X, l));\n\n        // \u7DDA\u5206 A0 B0 \u3092, \u9577\
    \u3055\u306E\u7B49\u3057\u3044\u7DDA\u5206 A1 B1 \u306B\u6620\u3059.\n       \
    \ const P A0 = random_point(), B0 = random_point();\n        const A M = Translation(random_point())\
    \ * Rotation(random_point(), random_real());\n        const P A1 = Action(M, A0),\
    \ B1 = Action(M, B0);\n        const A N = Translation_Rotation(A0, B0, A1, B1);\n\
    \        assert(Action(N, A0) == A1 && Action(N, B0) == B1);\n        assert(Action(N,\
    \ X) == Action(M, X));\n\n        // \u76F4\u7DDA\u3078\u306E\u4F5C\u7528: \u76F4\
    \u7DDA\u4E0A\u306E\u70B9\u306F, \u50CF\u306E\u76F4\u7DDA\u4E0A\u306B\u6620\u308B\
    .\n        const L image = Action(M, l);\n        assert(on_line(Action(M, C +\
    \ (D - C) * theta), image));\n    }\n}\n\nint main() {\n    verify();\n    cout\
    \ << \"Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Geometry/affine/Point_Affine.hpp\"\
    \n#include \"../../Geometry/affine/Line_Affine.hpp\"\n#include \"../../Geometry/reflection/Reflection_Point_Point.hpp\"\
    \n#include \"../../Geometry/reflection/Reflection_Point_Line.hpp\"\n\nusing namespace\
    \ geometry;\nusing P = Point<Real>;\nusing L = Line<Real>;\nusing A = Affine<Real>;\n\
    \nmt19937_64 rng(20261231);\n\nReal random_real() { return uniform_real_distribution<double>(-10,\
    \ 10)(rng); }\nP random_point() { return P(random_real(), random_real()); }\n\n\
    bool on_line(const P &X, const L &l) { return equal(cross(l.B - l.A, X - l.A),\
    \ Real(0)); }\n\nvoid verify() {\n    // \u6574\u6570\u306E\u307E\u307E\u3067\u8A08\
    \u7B97\u3067\u304D\u308B\u5909\u63DB\n    {\n        using I = Affine<ll>;\n \
    \       const Point<ll> X(3, -5);\n        assert(Action(I::identity(), X) ==\
    \ X);\n        assert(Action(I::translation(2, 7), X) == Point<ll>(5, 2));\n \
    \       assert(Action(I::reflection(1, 1), X) == Point<ll>(-1, 7));\n\n      \
    \  // \u5408\u6210\u306F\u53F3\u5074\u306E\u5909\u63DB\u304C\u5148\u306B\u4F5C\
    \u7528\u3059\u308B.\n        const I S(1, 2, 3, 4, 5, 6), T(-1, 0, 2, 1, 3, -2);\n\
    \        assert(Action(S * T, X) == Action(S, Action(T, X)));\n        assert(Action(T\
    \ * S, X) == Action(T, Action(S, X)));\n        assert(Action(S * T, X) != Action(T\
    \ * S, X));\n        static_assert((I::translation(1, 2) * I::translation(3, 4)).apply(0,\
    \ 0) == pair<ll, ll>(4, 6));\n    }\n\n    for (int t = 0; t < 1000; t++) {\n\
    \        const P X = random_point(), C = random_point(), D = random_point();\n\
    \        const Real theta = random_real();\n\n        // \u5E73\u884C\u79FB\u52D5\
    \n        assert(Action(Translation(C, D), C) == D);\n        assert(Action(Translation(C,\
    \ D), X) == X + D - C);\n        assert(Action(Translation(C), X) == X + C);\n\
    \n        // \u56DE\u8EE2: \u4E2D\u5FC3\u3092\u52D5\u304B\u3055\u305A, \u8DDD\u96E2\
    \u3092\u4FDD\u3061, \u5411\u304D\u4ED8\u304D\u306E\u89D2\u5EA6\u304C theta \u306B\
    \u306A\u308B.\n        const P Y = Action(Rotation(C, theta), X);\n        assert(Action(Rotation(C,\
    \ theta), C) == C);\n        assert(equal(norm_2(Y - C), norm_2(X - C)));\n  \
    \      assert(equal(dot(X - C, Y - C), norm_2(X - C) * cos(theta)));\n       \
    \ assert(equal(cross(X - C, Y - C), norm_2(X - C) * sin(theta)));\n        assert(Action(A::rotation(theta),\
    \ X) == Action(Rotation(P(0, 0), theta), X));\n\n        // \u70B9\u306B\u95A2\
    \u3059\u308B\u5BFE\u79F0\u79FB\u52D5\n        assert(Action(Reflection(C), X)\
    \ == Reflection(X, C));\n\n        // \u76F4\u7DDA\u306B\u95A2\u3059\u308B\u5BFE\
    \u79F0\u79FB\u52D5: \u65E2\u5B58\u306E\u5B9F\u88C5\u3068\u4E00\u81F4\u3057, 2\
    \ \u56DE\u884C\u3046\u3068\u5143\u306B\u623B\u308B.\n        const L l(C, D);\n\
    \        const A R = Reflection(l);\n        assert(Action(R, X) == Reflection(X,\
    \ l));\n        assert(Action(R * R, X) == X);\n\n        // \u76F4\u7DDA C D\
    \ \u306E\u65B9\u7A0B\u5F0F a x + b y + c = 0\n        const Real a = D.y - C.y,\
    \ b = C.x - D.x, c = -(a * C.x + b * C.y);\n        assert(Action(Reflection(a,\
    \ b, c), X) == Reflection(X, l));\n\n        // \u7DDA\u5206 A0 B0 \u3092, \u9577\
    \u3055\u306E\u7B49\u3057\u3044\u7DDA\u5206 A1 B1 \u306B\u6620\u3059.\n       \
    \ const P A0 = random_point(), B0 = random_point();\n        const A M = Translation(random_point())\
    \ * Rotation(random_point(), random_real());\n        const P A1 = Action(M, A0),\
    \ B1 = Action(M, B0);\n        const A N = Translation_Rotation(A0, B0, A1, B1);\n\
    \        assert(Action(N, A0) == A1 && Action(N, B0) == B1);\n        assert(Action(N,\
    \ X) == Action(M, X));\n\n        // \u76F4\u7DDA\u3078\u306E\u4F5C\u7528: \u76F4\
    \u7DDA\u4E0A\u306E\u70B9\u306F, \u50CF\u306E\u76F4\u7DDA\u4E0A\u306B\u6620\u308B\
    .\n        const L image = Action(M, l);\n        assert(on_line(Action(M, C +\
    \ (D - C) * theta), image));\n    }\n}\n\nint main() {\n    verify();\n    cout\
    \ << \"Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Geometry/affine/Point_Affine.hpp
  - Geometry/affine/Affine.hpp
  - Geometry/base.hpp
  - Geometry/object/Point.hpp
  - Geometry/affine/Line_Affine.hpp
  - Geometry/object/Line.hpp
  - Geometry/utility/Counter_Clockwise.hpp
  - Geometry/reflection/Reflection_Point_Point.hpp
  - Geometry/reflection/Reflection_Point_Line.hpp
  - Geometry/projection/Projection_Point_Line.hpp
  isVerificationFile: true
  path: verify/original/Affine.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 12:30:00+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Affine.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Affine.test.cpp
- /verify/verify/original/Affine.test.cpp.html
title: verify/original/Affine.test.cpp
---
