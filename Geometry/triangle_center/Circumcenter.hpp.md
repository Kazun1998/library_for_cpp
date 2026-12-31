---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Geometry/base.hpp
    title: Geometry/base.hpp
  - icon: ':heavy_check_mark:'
    path: Geometry/intersection/Intersection_Line_and_Line.hpp
    title: Geometry/intersection/Intersection_Line_and_Line.hpp
  - icon: ':heavy_check_mark:'
    path: Geometry/object/Line.hpp
    title: Geometry/object/Line.hpp
  - icon: ':question:'
    path: Geometry/object/Point.hpp
    title: "\u70B9"
  - icon: ':heavy_check_mark:'
    path: Geometry/object/Triangle.hpp
    title: Geometry/object/Triangle.hpp
  - icon: ':heavy_check_mark:'
    path: Geometry/relationship/Parallel_Orthogonal_Line_Line.hpp
    title: Geometry/relationship/Parallel_Orthogonal_Line_Line.hpp
  - icon: ':question:'
    path: Geometry/utility/Counter_Clockwise.hpp
    title: Geometry/utility/Counter_Clockwise.hpp
  - icon: ':heavy_check_mark:'
    path: Geometry/utility/Division_Point.hpp
    title: Geometry/utility/Division_Point.hpp
  - icon: ':heavy_check_mark:'
    path: Geometry/utility/Perpendicular_Bisector.hpp
    title: Geometry/utility/Perpendicular_Bisector.hpp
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
    path: Geometry/triangle_center/Circumcircle.hpp
    title: "\u4E09\u89D2\u5F62\u306E\u5916\u63A5\u5186"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/cgl/7C.test.cpp
    title: verify/aizu_online_judge/cgl/7C.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/triangle_center/Circumcenter.hpp
  bundledCode: "#line 2 \"Geometry/triangle_center/Circumcenter.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/triangle_center/Circumcenter.hpp\n\
    \n#line 2 \"Geometry/utility/Perpendicular_Bisector.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/utility/Perpendicular_Bisector.hpp\n\
    \n#line 2 \"Geometry/object/Line.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Line.hpp\n\
    \n#line 2 \"Geometry/object/Point.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Point.hpp\n\
    \n#line 2 \"Geometry/base.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/base.hpp\n\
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
    \    }\n};\n#line 6 \"Geometry/base.hpp\"\n\nnamespace geometry {\n    using Real\
    \ = double long;\n    const Real epsilon = 1e-9;\n    const Real pi = acos(static_cast<Real>(-1));\n\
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
    \ &a, const int &b) { return sign(b - a); }\n};\n#line 6 \"Geometry/object/Point.hpp\"\
    \n\nnamespace geometry {\n    template<typename R>\n    class Point {\n      \
    \  public:\n        R x, y;\n\n        public:\n        Point(): x(0), y(0) {}\n\
    \        Point(R _x, R _y): x(_x), y(_y) {}\n\n        // \u52A0\u6CD5\n     \
    \   Point& operator+=(const Point &B){\n            x += B.x;\n            y +=\
    \ B.y;\n            return *this;\n        }\n\n        friend Point operator+(const\
    \ Point &P, const Point &Q) { return Point(P) += Q; }\n\n        // \u6E1B\u6CD5\
    \n        Point& operator-=(const Point &B){\n            x -= B.x;\n        \
    \    y -= B.y;\n            return *this;\n        }\n\n        friend Point operator-(const\
    \ Point &P, const Point &Q) { return Point(P) -= Q; }\n\n        // \u30B9\u30AB\
    \u30E9\u30FC\u500D\n        Point& operator*=(const R &a){\n            x *= a;\n\
    \            y *= a;\n            return *this;\n        }\n\n        friend Point\
    \ operator*(const Point &P, const R &a) { return Point(P) *= a; }\n        friend\
    \ Point operator*(const R &a, const Point &P) { return Point(P) *= a; }\n\n  \
    \      Point& operator/=(const R &a){\n            x /= a;\n            y /= a;\n\
    \            return *this;\n        }\n\n        friend Point operator/(const\
    \ Point &P, const R &a) { return Point(P) /= a; }\n\n        Point& operator*=(const\
    \ Point &P){\n            R x1 = P.x * x - P.y * y, y1 = P.y * x + P.x * y;\n\
    \            x = x1;\n            y = y1;\n            return *this;\n       \
    \ }\n\n        friend Point operator*(const Point &P, const Point<R> &Q) { return\
    \ Point(P) *= Q; }\n\n        friend istream& operator>>(istream &is, Point &P)\
    \ {\n            R a, b;\n            is >> a >> b;\n            P = Point(a,\
    \ b);\n            return is;\n        }\n\n        friend ostream& operator<<(ostream\
    \ &os, const Point &P) {\n            return os << P.x << \" \" << P.y;\n    \
    \    }\n\n        inline R norm_2() const { return x * x + y * y; }\n        inline\
    \ double norm() const { return sqrt(norm_2()); }\n        inline R dot(const Point\
    \ B) const { return x * B.x + y * B.y; }\n        inline R det(const Point B)\
    \ const { return x * B.y - y * B.x; }\n\n        inline Point<R> normalize() const\
    \ { return *this / norm(); }\n        inline Point<R> normal() const { return\
    \ Point(-y, x); }\n\n        inline Point<Real> rotate(double theta) const {\n\
    \            Real alpha = sin(theta), beta = cos(theta);\n            Real s =\
    \ beta * x - alpha * y, t = alpha * x + beta * y;\n            return Point(s,\
    \ t);\n        }\n    };\n\n    template<typename R>\n    bool compare_x(const\
    \ Point<R> &A, const Point<R> &B) { return equal(A.x, B.x) ? A.y < B.y : A.x <\
    \ B.x; }\n\n    template<typename R>\n    bool compare_y(const Point<R> &A, const\
    \ Point<R> &B) { return equal(A.y, B.y) ? A.x < B.x : A.y < B.y; }\n\n    template<typename\
    \ R>\n    inline bool operator==(const Point<R> &A, const Point<R> &B) { return\
    \ equal(A.x, B.x) && equal(A.y, B.y); }\n\n    template<typename R>\n    inline\
    \ bool operator!=(const Point<R> &A, const Point<R> &B) { return !(A == B); }\n\
    \n    template<typename R>\n    inline R dot(const Point<R> &A, const Point<R>\
    \ &B) { return A.x * B.x + A.y * B.y; }\n\n    template<typename R>\n    inline\
    \ R cross(const Point<R> &A, const Point<R> &B) { return A.x * B.y - A.y * B.x;\
    \ }\n\n    template<typename R>\n    inline R norm_2(const Point<R> &P) { return\
    \ dot(P, P); }\n\n    template<typename R>\n    inline double norm(const Point<R>\
    \ &P) { return sqrt(norm_2(P)); }\n\n    template<typename R>\n    inline Real\
    \ arg(const Point<R> &P) { return atan2(P.y, P.x); }\n}\n#line 2 \"Geometry/utility/Counter_Clockwise.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/utility/Counter_Clockwise.hpp\n\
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
    \ : Inclusion::OUT;\n        }\n    };\n}\n#line 2 \"Geometry/utility/Division_Point.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/utility/Division_Point.hpp\n\
    \n#line 6 \"Geometry/utility/Division_Point.hpp\"\n\nnamespace geometry {\n  \
    \  // \u7DDA\u5206 AB \u3092 p:q \u306B\u5185\u5206\u3059\u308B\u70B9\u3092\u6C42\
    \u3081\u308B.\n    template<typename R>\n    Point<R> Internal_Division(const\
    \ Point<R> &A, const Point<R> &B, const R &p, const R &q) {\n        return (q\
    \ * A + p * B) / (p + q);\n    }\n\n    // \u7DDA\u5206 AB \u306E\u4E2D\u70B9\n\
    \    template<typename R>\n    Point<R> MidPoint(const Point<R> &A, const Point<R>\
    \ &B) { return (A + B) / 2; }\n\n    // \u7DDA\u5206 AB \u3092 p:q \u306B\u5916\
    \u5206\u3059\u308B\u70B9\u3092\u6C42\u3081\u308B.\n    template<typename R>\n\
    \    Point<R> External_Division(const Point<R> &A, const Point<R> &B, const R\
    \ &p, const R &q) {\n        return (-q * A + p * B) / (p - q);\n    }\n}\n#line\
    \ 7 \"Geometry/utility/Perpendicular_Bisector.hpp\"\n\nnamespace geometry {\n\
    \    // 2 \u70B9 A, B \u306B\u95A2\u3059\u308B\u5782\u76F4\u4E8C\u7B49\u5206\u7DDA\
    \u3092\u6C42\u3081\u308B.\n    template<typename R>\n    Line<R> Perpendicular_Bisector(const\
    \ Point<R> &A, const Point<R> &B) {\n        auto M = MidPoint(A, B);\n      \
    \  auto d = B - A;\n        Point<R> n(-d.y, d.x);\n\n        return Line<R>(M,\
    \ M + n);\n    }\n}\n#line 2 \"Geometry/intersection/Intersection_Line_and_Line.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/intersection/Intersection_Line_and_Line.hpp\n\
    \n#line 2 \"Geometry/relationship/Parallel_Orthogonal_Line_Line.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/relationship/Parallel_Orthogonal_Line_Line.hpp\n\
    \n#line 6 \"Geometry/relationship/Parallel_Orthogonal_Line_Line.hpp\"\n\nnamespace\
    \ geometry {\n    template<typename R>\n    bool is_Parallel(const Line<R> &l,\
    \ const Line<R> &m) {\n        return sign(dot(l.vectorize(), m.vectorize()))\
    \ == 0;\n    }\n\n    template<typename R>\n    bool is_Orthogonal(const Line<R>\
    \ &l, const Line<R> &m) {\n        return sign(cross(l.vectorize(), m.vectorize()))\
    \ == 0;\n    }\n\n    template<typename R>\n    Direction_Relation Parallel_Orthogonal\
    \ (const Line<R> &l, const Line<R> &m) {\n        if (is_Parallel(l, m)) { return\
    \ Direction_Relation::ORTHOGONAL; }\n        if (is_Orthogonal(l, m)) { return\
    \ Direction_Relation::PARALLEL; }\n        return Direction_Relation::CROSS;\n\
    \    }\n};\n#line 7 \"Geometry/intersection/Intersection_Line_and_Line.hpp\"\n\
    \nnamespace geometry {\n    template<typename R>\n    bool has_Intersection(const\
    \ Line<R> &l, const Line<R> &m) {\n        if (Parallel_Orthogonal(l, m) == Direction_Relation::CROSS)\
    \ { return true; }\n        return l.include(m.A);\n    }\n\n    template<typename\
    \ R>\n    Point<R> Intersection(const Line<R> &l, const Line<R> &m) {\n      \
    \  auto a = l.A, b = l.B, c = m.A, d = m.B;\n        R S1 = cross(d - a, d - c),\
    \ S2 = cross(b - a, d - c);\n        R k = S1 / S2;\n        return a + k * (b\
    \ - a);\n    }\n}\n#line 2 \"Geometry/object/Triangle.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Triangle.hpp\n\
    \n#line 6 \"Geometry/object/Triangle.hpp\"\n\nnamespace geometry {\n    template<typename\
    \ R>\n    class Triangle {\n        public:\n        Point<R> A, B, C;\n\n   \
    \     public:\n        Triangle() = default;\n        Triangle(const Point<R>\
    \ a, const Point<R> b, const Point<R> c): A(a), B(b), C(c) {}\n\n        // \u8FBA\
    \ BC, \u8FBA CA, \u8FBA AB \u306E\u9577\u3055\u3092\u51FA\u529B\u3059\u308B.\n\
    \        tuple<double, double, double> edges() const {\n            return make_tuple(norm(C\
    \ - B), norm(A - C), norm(B - A));\n        }\n\n        // [PBC] : [PCA] : [PAB]\
    \ = alpha : beta : gamma \u3092\u6E80\u305F\u3059\u70B9 P \u3092\u6C42\u3081\u308B\
    .\n        Point<R> balance(const R &alpha, const R &beta, const R &gamma) const\
    \ {\n            return (alpha * A + beta * B + gamma * C) / (alpha + beta + gamma);\n\
    \        }\n    };\n\n    template<typename R>\n    R Area(const Triangle<R> &T)\
    \ {\n        auto X = cross(T.B - T.A, T.C - T.A);\n        return sign(X) >=\
    \ 0 ? X / 2 : -X / 2;\n    }\n}\n#line 8 \"Geometry/triangle_center/Circumcenter.hpp\"\
    \n\nnamespace geometry {\n    template<typename R>\n    Point<R> Circumcenter(const\
    \ Triangle<R> &T) {\n        Line<R> l = Perpendicular_Bisector(T.A, T.B), m =\
    \ Perpendicular_Bisector(T.A, T.C);\n        return Intersection(l, m);\n    }\n\
    }\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/triangle_center/Circumcenter.hpp\n\
    \n#include\"../utility/Perpendicular_Bisector.hpp\"\n#include\"../intersection/Intersection_Line_and_Line.hpp\"\
    \n#include\"../object/Triangle.hpp\"\n\nnamespace geometry {\n    template<typename\
    \ R>\n    Point<R> Circumcenter(const Triangle<R> &T) {\n        Line<R> l = Perpendicular_Bisector(T.A,\
    \ T.B), m = Perpendicular_Bisector(T.A, T.C);\n        return Intersection(l,\
    \ m);\n    }\n}\n"
  dependsOn:
  - Geometry/utility/Perpendicular_Bisector.hpp
  - Geometry/object/Line.hpp
  - Geometry/object/Point.hpp
  - Geometry/base.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Geometry/utility/Counter_Clockwise.hpp
  - Geometry/utility/Division_Point.hpp
  - Geometry/intersection/Intersection_Line_and_Line.hpp
  - Geometry/relationship/Parallel_Orthogonal_Line_Line.hpp
  - Geometry/object/Triangle.hpp
  isVerificationFile: false
  path: Geometry/triangle_center/Circumcenter.hpp
  requiredBy:
  - Geometry/triangle_center/Circumcircle.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/aizu_online_judge/cgl/7C.test.cpp
documentation_of: Geometry/triangle_center/Circumcenter.hpp
layout: document
title: "\u4E09\u89D2\u5F62\u306E\u5916\u5FC3"
---

## Outline

三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外心 $\textrm{O}$ を求める.

## Theory

<div class="theorem" markdown="1">

定理 1
---

同一直線上にない $3$ 点 $\textrm{A}, \textrm{B}, \textrm{C}$ について,

$$ d(\textrm{O}, \textrm{A}) = d(\textrm{O}, \textrm{B}) = d(\textrm{O}, \textrm{C}) $$

なる点 $\textrm{O}$ がただ一つ存在する.

</div>

<div class="proof" markdown="1">

証明
---

線分 $\textrm{A}\textrm{B}$ に関する垂直二等分線を $\ell$, 線分 $\textrm{A}\textrm{C}$ に関する垂直二等分線を $m$ とする.

さて, $\ell$ とは, $d(\textrm{P}, \textrm{A}) = d(\textrm{P}, \textrm{B})$ となる点 $\textrm{P}$ の軌跡である. $m$ についても同様である.

すると, 点 $\textrm{P}$ について,

$$\begin{align*}
d(\textrm{P}, \textrm{A}) = d(\textrm{P}, \textrm{B}) = d(\textrm{P}, \textrm{C})
&\iff d(\textrm{P}, \textrm{A}) = d(\textrm{P}, \textrm{B}) \land d(\textrm{P}, \textrm{A}) = d(\textrm{P}, \textrm{C}) \\
&\iff \textrm{P} \in \ell \land \textrm{P} \in m \\
&\iff \textrm{P} \in \ell \cap m
\end{align*}$$

となる. よって, 点 $\textrm{P}$ が条件を満たすことは, $\textrm{P}$ が $\ell, m$ の共有点であることと同値である.

$\ell$ は直線 $\textrm{A}\textrm{B}$ に垂直で, $m$ は直線 $\textrm{A}\textrm{C}$ に垂直である. $\textrm{A}, \textrm{B}, \textrm{C}$ は同一直線上にないので, 直線 $\textrm{A}\textrm{B}$ と直線 $\textrm{A}\textrm{C}$ は平行でなく, 一致もしない. よって, $\ell, m$ も平行でなく, 一致もしないから, $\ell, m$ はただ一点で交わる. すなわち, 共有点はただ一つである.

これにより, 存在性と一意性が示せた.

</div>

<div class="definition" markdown="1">

定義 2
---

同一直線上にない $3$ 点 $\textrm{A}, \textrm{B}, \textrm{C}$ について, $d(\textrm{O}, \textrm{A}) = d(\textrm{O}, \textrm{B}) = d(\textrm{O}, \textrm{C})$ を満たすただ一つの点 $\textrm{O}$ を, 三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外心という.

</div>

次の系によって外心を具体的に計算することが可能になる.

<div class="corollary" markdown="1">

系 3
---

三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外心 $\textrm{O}$ は, 線分 $\textrm{A}\textrm{B}$ の垂直二等分線と線分 $\textrm{A}\textrm{C}$ の垂直二等分線のただ一つの交点である.

</div>

<div class="proof" markdown="1">

証明
---

定理 1 の証明より, 点 $\textrm{P}$ について $d(\textrm{P}, \textrm{A}) = d(\textrm{P}, \textrm{B}) = d(\textrm{P}, \textrm{C})$ であることと $\textrm{P}$ が $2$ 本の垂直二等分線の共有点であることは同値であり, その共有点はただ一つである. よって, 外心 $\textrm{O}$ は $2$ 本の垂直二等分線のただ一つの交点である.

</div>

以下, 外心の性質を述べる.

<div class="proposition" markdown="1">

命題 4
---

三角形 $\textrm{A}\textrm{B}\textrm{C}$ において, 線分 $\textrm{B}\textrm{C}, \textrm{C}\textrm{A}, \textrm{A}\textrm{B}$ の垂直二等分線は一点で交わり, その交点は三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外心である.

</div>

<div class="proof" markdown="1">

証明
---

三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外心を $\textrm{O}$ とする. 系 3 より, 線分 $\textrm{C}\textrm{A}, \textrm{A}\textrm{B}$ の垂直二等分線は $\textrm{O}$ でただ一点で交わる.

また, $d(\textrm{O}, \textrm{B}) = d(\textrm{O}, \textrm{C})$ であり, 線分 $\textrm{B}\textrm{C}$ の垂直二等分線は $d(\textrm{P}, \textrm{B}) = d(\textrm{P}, \textrm{C})$ となる点 $\textrm{P}$ の軌跡であるから, $\textrm{O}$ は線分 $\textrm{B}\textrm{C}$ の垂直二等分線上にもある.

以上から, $3$ 本の垂直二等分線は一点 $\textrm{O}$ で交わる.

</div>

<div class="proposition" markdown="1">

命題 5
---

三角形 $\textrm{A}\textrm{B}\textrm{C}$ について, $a = d(\textrm{B}, \textrm{C}), b = d(\textrm{C}, \textrm{A}), c = d(\textrm{A}, \textrm{B})$ とし, 三角形 $\textrm{A}\textrm{B}\textrm{C}$ の面積を $S$ とする. また, 三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外心を $\textrm{O}$ とする.

$$ p = a^2 (b^2 + c^2 - a^2), \quad q = b^2 (c^2 + a^2 - b^2), \quad r = c^2 (a^2 + b^2 - c^2) $$

とおくと, $p + q + r = 16 S^2 > 0$ であり,

$$ \textrm{O} = \dfrac{p \textrm{A} + q \textrm{B} + r \textrm{C}}{p + q + r} $$

である.

</div>

<div class="proof" markdown="1">

証明
---

$\boldsymbol{u} = \overrightarrow{\textrm{A}\textrm{B}}, \boldsymbol{v} = \overrightarrow{\textrm{A}\textrm{C}}$ とおく. $\textrm{A}, \textrm{B}, \textrm{C}$ は同一直線上にないので, $\boldsymbol{u}, \boldsymbol{v}$ は一次独立である. また, $\lvert \boldsymbol{u} \rvert = c, \lvert \boldsymbol{v} \rvert = b$ であり, $a^2 = \lvert \boldsymbol{v} - \boldsymbol{u} \rvert^2 = b^2 - 2 \boldsymbol{u} \cdot \boldsymbol{v} + c^2$ より

$$ \boldsymbol{u} \cdot \boldsymbol{v} = \dfrac{b^2 + c^2 - a^2}{2} $$

である.

$\boldsymbol{u}, \boldsymbol{v}$ は一次独立であるから, 実数 $s, t$ を用いて $\overrightarrow{\textrm{A}\textrm{O}} = s \boldsymbol{u} + t \boldsymbol{v}$ と表せる. $\boldsymbol{x} = \overrightarrow{\textrm{A}\textrm{O}}$ とおくと, $d(\textrm{O}, \textrm{A}) = d(\textrm{O}, \textrm{B})$ は

$$ \lvert \boldsymbol{x} \rvert^2 = \lvert \boldsymbol{x} - \boldsymbol{u} \rvert^2 \iff \boldsymbol{x} \cdot \boldsymbol{u} = \dfrac{1}{2} \lvert \boldsymbol{u} \rvert^2 $$

と同値であり, 同様に $d(\textrm{O}, \textrm{A}) = d(\textrm{O}, \textrm{C})$ は $\boldsymbol{x} \cdot \boldsymbol{v} = \dfrac{1}{2} \lvert \boldsymbol{v} \rvert^2$ と同値である. これらに $\boldsymbol{x} = s \boldsymbol{u} + t \boldsymbol{v}$ を代入すると, 連立方程式

$$ \begin{aligned}
c^2 s + (\boldsymbol{u} \cdot \boldsymbol{v}) t &= \dfrac{c^2}{2} \\
(\boldsymbol{u} \cdot \boldsymbol{v}) s + b^2 t &= \dfrac{b^2}{2}
\end{aligned} $$

を得る. 係数行列の行列式を $D = b^2 c^2 - (\boldsymbol{u} \cdot \boldsymbol{v})^2$ とおく. $\boldsymbol{u} = (u_x, u_y), \boldsymbol{v} = (v_x, v_y)$ と成分で書くと,

$$ D = (u_x^2 + u_y^2)(v_x^2 + v_y^2) - (u_x v_x + u_y v_y)^2 = (u_x v_y - u_y v_x)^2 = (2S)^2 $$

であるから, $D = 4 S^2 > 0$ である. Cramer の公式より,

$$ s = \dfrac{b^2 \left(c^2 - \boldsymbol{u} \cdot \boldsymbol{v} \right)}{2D} = \dfrac{b^2 (c^2 + a^2 - b^2)}{4D} = \dfrac{q}{4D}, \quad t = \dfrac{c^2 \left(b^2 - \boldsymbol{u} \cdot \boldsymbol{v} \right)}{2D} = \dfrac{c^2 (a^2 + b^2 - c^2)}{4D} = \dfrac{r}{4D} $$

である.

ここで,

$$ \begin{aligned}
4D &= 4 b^2 c^2 - (b^2 + c^2 - a^2)^2 \\
&= 2 a^2 b^2 + 2 b^2 c^2 + 2 c^2 a^2 - a^4 - b^4 - c^4 \\
&= a^2 (b^2 + c^2 - a^2) + b^2 (c^2 + a^2 - b^2) + c^2 (a^2 + b^2 - c^2) \\
&= p + q + r
\end{aligned} $$

であるから, $p + q + r = 4D = 16 S^2 > 0$ である. よって,

$$ \textrm{O} = \textrm{A} + s (\textrm{B} - \textrm{A}) + t (\textrm{C} - \textrm{A}) = (1 - s - t) \textrm{A} + s \textrm{B} + t \textrm{C} $$

であり, $1 - s - t = \dfrac{4D - q - r}{4D} = \dfrac{p}{4D}$ であるから,

$$ \textrm{O} = \dfrac{p \textrm{A} + q \textrm{B} + r \textrm{C}}{p + q + r} $$

である.

</div>

<div class="corollary" markdown="1">

系 6
---

三角形 $\textrm{A}\textrm{B}\textrm{C}$ について, $\alpha = \angle \textrm{A}, \beta = \angle \textrm{B}, \gamma = \angle \textrm{C}$ とし, 外心を $\textrm{O}$ とする. このとき, $\sin 2 \alpha + \sin 2 \beta + \sin 2 \gamma > 0$ であり,

$$ \textrm{O} = \dfrac{\sin 2 \alpha \cdot \textrm{A} + \sin 2 \beta \cdot \textrm{B} + \sin 2 \gamma \cdot \textrm{C}}{\sin 2 \alpha + \sin 2 \beta + \sin 2 \gamma} $$

である.

</div>

<div class="proof" markdown="1">

証明
---

命題 5 の記号を用いる. $\alpha$ は $\boldsymbol{u}, \boldsymbol{v}$ のなす角であるから $\boldsymbol{u} \cdot \boldsymbol{v} = bc \cos \alpha$ であり, 命題 5 の証明より $\boldsymbol{u} \cdot \boldsymbol{v} = \dfrac{b^2 + c^2 - a^2}{2}$ であるから,

$$ \cos \alpha = \dfrac{b^2 + c^2 - a^2}{2bc} $$

である. また, $0 < \alpha < \pi$ より $\sin \alpha > 0$ であり, $S = \dfrac{1}{2} \lvert u_x v_y - u_y v_x \rvert = \dfrac{1}{2} bc \sin \alpha$ であるから,

$$ \sin \alpha = \dfrac{2S}{bc} $$

である. よって,

$$ \sin 2 \alpha = 2 \sin \alpha \cos \alpha = \dfrac{2S (b^2 + c^2 - a^2)}{b^2 c^2} = \dfrac{2S}{a^2 b^2 c^2} \cdot a^2 (b^2 + c^2 - a^2) = \dfrac{2S}{a^2 b^2 c^2} p $$

である. 同様に,

$$ \sin 2 \beta = \dfrac{2S}{a^2 b^2 c^2} q, \quad \sin 2 \gamma = \dfrac{2S}{a^2 b^2 c^2} r $$

である. $k = \dfrac{2S}{a^2 b^2 c^2}$ とおくと $k > 0$ であり, 命題 5 より

$$ \sin 2 \alpha + \sin 2 \beta + \sin 2 \gamma = k (p + q + r) > 0 $$

である. さらに, 命題 5 の式の分子と分母に $k$ を掛けると,

$$ \textrm{O} = \dfrac{k p \textrm{A} + k q \textrm{B} + k r \textrm{C}}{k (p + q + r)} = \dfrac{\sin 2 \alpha \cdot \textrm{A} + \sin 2 \beta \cdot \textrm{B} + \sin 2 \gamma \cdot \textrm{C}}{\sin 2 \alpha + \sin 2 \beta + \sin 2 \gamma} $$

を得る.

</div>

点 $\textrm{X}$ が三角形 $\textrm{A}\textrm{B}\textrm{C}$ の内部にあるとは, $\lambda + \mu + \nu = 1, \lambda > 0, \mu > 0, \nu > 0$ を満たす実数 $\lambda, \mu, \nu$ を用いて $\textrm{X} = \lambda \textrm{A} + \mu \textrm{B} + \nu \textrm{C}$ と表せることをいう.

<div class="proposition" markdown="1">

命題 7
---

三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外心を $\textrm{O}$ とする.

* $\textrm{A}, \textrm{B}, \textrm{C}$ がすべて鋭角ならば, $\textrm{O}$ は三角形 $\textrm{A}\textrm{B}\textrm{C}$ の内部にある.
* $\textrm{A}$ が直角ならば, $\textrm{O}$ は辺 $\textrm{B}\textrm{C}$ の中点である.
* $\textrm{A}$ が鈍角ならば, 線分 $\textrm{A}\textrm{O}$ は辺 $\textrm{B}\textrm{C}$ と端点以外で交わる. 特に, $\textrm{O}$ は直線 $\textrm{B}\textrm{C}$ に関して $\textrm{A}$ と反対側にあり, 三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外部にある.

</div>

<div class="proof" markdown="1">

証明
---

命題 5, 系 6 の記号を用いる. 系 6 の証明より $b^2 + c^2 - a^2 = 2 bc \cos \alpha$ であるから, $p$ の符号は $\cos \alpha$ の符号と一致する. 同様に, $q, r$ の符号はそれぞれ $\cos \beta, \cos \gamma$ の符号と一致する. また,

$$\lambda = \dfrac{p}{p + q + r}, \quad \mu = \dfrac{q}{p + q + r}, \quad \nu = \dfrac{r}{p + q + r}$$

とおくと, 命題 5 より $\textrm{O} = \lambda \textrm{A} + \mu \textrm{B} + \nu \textrm{C}, \lambda + \mu + \nu = 1$ であり, $p + q + r > 0$ より $\lambda, \mu, \nu$ の符号はそれぞれ $p, q, r$ の符号と一致する.

$3$ つの角がすべて鋭角のとき, $\lambda, \mu, \nu$ はすべて正であるから, $\textrm{O}$ は三角形 $\textrm{A}\textrm{B}\textrm{C}$ の内部にある.

$\textrm{A}$ が直角または鈍角のとき, すなわち $a^2 \geq b^2 + c^2$ のとき,

$$ c^2 + a^2 - b^2 \geq 2 c^2 > 0, \quad a^2 + b^2 - c^2 \geq 2 b^2 > 0 $$

であるから, $\mu > 0, \nu > 0$ である.

$\textrm{A}$ が直角のとき, $a^2 = b^2 + c^2$ であるから, $p = 0, q = r = 2 b^2 c^2$ となる. よって $\lambda = 0, \mu = \nu = \dfrac{1}{2}$ であり, $\textrm{O} = \dfrac{\textrm{B} + \textrm{C}}{2}$ は辺 $\textrm{B}\textrm{C}$ の中点である.

$\textrm{A}$ が鈍角のとき, $\lambda < 0$ である. $\mu + \nu = 1 - \lambda > 0$ であるから, $\textrm{Q} = \dfrac{\mu \textrm{B} + \nu \textrm{C}}{\mu + \nu}$ とおくと, $\mu, \nu > 0$ より $\textrm{Q}$ は辺 $\textrm{B}\textrm{C}$ 上の端点以外の点である. さらに, $\textrm{O} = \lambda \textrm{A} + (1 - \lambda) \textrm{Q}$ より

$$ \textrm{Q} = \dfrac{1}{1 - \lambda} \textrm{O} + \dfrac{-\lambda}{1 - \lambda} \textrm{A} $$

であり, 係数 $\dfrac{1}{1 - \lambda}, \dfrac{-\lambda}{1 - \lambda}$ はともに正で和が $1$ であるから, $\textrm{Q}$ は線分 $\textrm{A}\textrm{O}$ 上の端点以外の点である. よって, 線分 $\textrm{A}\textrm{O}$ は辺 $\textrm{B}\textrm{C}$ と端点以外の点 $\textrm{Q}$ で交わる. $\textrm{A}$ は直線 $\textrm{B}\textrm{C}$ 上にない. もし $\textrm{O}$ が直線 $\textrm{B}\textrm{C}$ 上にあれば, 直線 $\textrm{O}\textrm{Q}$ は直線 $\textrm{B}\textrm{C}$ と一致し, それは $\textrm{A}$ を通るので矛盾する. よって $\textrm{A}, \textrm{O}$ はともに直線 $\textrm{B}\textrm{C}$ 上になく, 線分 $\textrm{A}\textrm{O}$ が直線 $\textrm{B}\textrm{C}$ と交わるから, $\textrm{O}$ は直線 $\textrm{B}\textrm{C}$ に関して $\textrm{A}$ と反対側にある. 三角形 $\textrm{A}\textrm{B}\textrm{C}$ の内部の点は直線 $\textrm{B}\textrm{C}$ に関して $\textrm{A}$ と同じ側にあるから, $\textrm{O}$ は三角形 $\textrm{A}\textrm{B}\textrm{C}$ の外部にある.

</div>

## Contents

```cpp
template<typename R>
Point<R> Circumcenter(const Triangle<R> &T)
```

* 三角形 $\textrm{T}$ の外心を求める.
* **計算量**
  * $O(1)$.
