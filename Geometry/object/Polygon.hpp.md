---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Geometry/base.hpp
    title: Geometry/base.hpp
  - icon: ':question:'
    path: Geometry/object/Point.hpp
    title: "\u70B9"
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
  - icon: ':question:'
    path: Geometry/utility/Convex_Hull.hpp
    title: Geometry/utility/Convex_Hull.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/cgl/3A.test.cpp
    title: verify/aizu_online_judge/cgl/3A.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/aizu_online_judge/cgl/4A.test.cpp
    title: verify/aizu_online_judge/cgl/4A.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/original/Polygon.test.cpp
    title: verify/original/Polygon.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/geometry/Static_Convex_Hull.test.cpp
    title: verify/yosupo_library_checker/geometry/Static_Convex_Hull.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':question:'
  attributes:
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Polygon.hpp
  bundledCode: "#line 2 \"Geometry/object/Polygon.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Polygon.hpp\n\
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
    \ arg(const Point<R> &P) { return atan2(P.y, P.x); }\n}\n#line 6 \"Geometry/object/Polygon.hpp\"\
    \n\nnamespace geometry {\n    template<typename R>\n    struct Polygon {\n   \
    \     vector<Point<R>> vertices;\n\n        Polygon() = default;\n        Polygon(const\
    \ vector<Point<R>> &_vertices): vertices(_vertices) {}\n\n        int size() const\
    \ { return vertices.size(); }\n    };\n\n    // \u7B26\u53F7\u4ED8\u304D\u9762\
    \u7A4D\u306E 2 \u500D (\u9802\u70B9\u304C\u53CD\u6642\u8A08\u56DE\u308A\u306A\u3089\
    \u3070\u6B63, \u6642\u8A08\u56DE\u308A\u306A\u3089\u3070\u8CA0)\n    template<typename\
    \ R>\n    R Double_Signed_Area(const Polygon<R> &X) {\n        R area = 0;\n \
    \       for (int i = 0; i < X.size(); i++) {\n            area += cross(X.vertices[i],\
    \ X.vertices[(i + 1) % X.size()]);\n        }\n\n        return area;\n    }\n\
    \n    template<typename R>\n    Real Area(const Polygon<R> &X) {\n        return\
    \ abs(static_cast<Real>(Double_Signed_Area(X))) / 2;\n    }\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Polygon.hpp\n\
    \n#include\"Point.hpp\"\n\nnamespace geometry {\n    template<typename R>\n  \
    \  struct Polygon {\n        vector<Point<R>> vertices;\n\n        Polygon() =\
    \ default;\n        Polygon(const vector<Point<R>> &_vertices): vertices(_vertices)\
    \ {}\n\n        int size() const { return vertices.size(); }\n    };\n\n    //\
    \ \u7B26\u53F7\u4ED8\u304D\u9762\u7A4D\u306E 2 \u500D (\u9802\u70B9\u304C\u53CD\
    \u6642\u8A08\u56DE\u308A\u306A\u3089\u3070\u6B63, \u6642\u8A08\u56DE\u308A\u306A\
    \u3089\u3070\u8CA0)\n    template<typename R>\n    R Double_Signed_Area(const\
    \ Polygon<R> &X) {\n        R area = 0;\n        for (int i = 0; i < X.size();\
    \ i++) {\n            area += cross(X.vertices[i], X.vertices[(i + 1) % X.size()]);\n\
    \        }\n\n        return area;\n    }\n\n    template<typename R>\n    Real\
    \ Area(const Polygon<R> &X) {\n        return abs(static_cast<Real>(Double_Signed_Area(X)))\
    \ / 2;\n    }\n}\n"
  dependsOn:
  - Geometry/object/Point.hpp
  - Geometry/base.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Geometry/object/Polygon.hpp
  requiredBy:
  - Geometry/utility/Convex_Hull.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_SOME_WA
  verifiedWith:
  - verify/aizu_online_judge/cgl/4A.test.cpp
  - verify/aizu_online_judge/cgl/3A.test.cpp
  - verify/yosupo_library_checker/geometry/Static_Convex_Hull.test.cpp
  - verify/original/Polygon.test.cpp
documentation_of: Geometry/object/Polygon.hpp
layout: document
title: "\u591A\u89D2\u5F62"
---

## Outline

平面上の多角形を頂点の列として表し, その面積を求める.

頂点数を $n$ とすると, 面積は $O(n)$ 時間で求められる.

## Theory

点と位置ベクトルの同一視は [点](Point.hpp) に従う. $2$ つのベクトル $\boldsymbol{p} = (p_x, p_y), \boldsymbol{q} = (q_x, q_y)$ に対して $\boldsymbol{p} \times \boldsymbol{q} = p_x q_y - p_y q_x$ とおく.

<div class="definition" markdown="1">

定義 1
---

平面上の点の有限列 $\textrm{P} = (\textrm{P} _0, \textrm{P} _1, \dots, \textrm{P} _{n-1})$ に対して, 線分 $\textrm{P} _i \textrm{P} _{i+1} ~ (0 \leq i < n)$ をつないだ閉じた折れ線を考える. ただし, $\textrm{P} _n = \textrm{P} _0$ とする. 各点 $\textrm{P} _i$ を**頂点**, 各線分を**辺**という.

$n \geq 3$ であり, 隣り合う辺は共有する頂点以外で交わらず, 隣り合わない辺は交わらないとき, この折れ線が囲む領域を**単純多角形**という. 単純多角形の内部を左手に見ながら辺を $\textrm{P} _0, \textrm{P} _1, \dots$ の順に辿るとき, 頂点は**反時計回り**に並んでいるといい, 右手に見るとき**時計回り**に並んでいるという.

</div>

<div class="definition" markdown="1">

定義 2
---

平面上の点の有限列 $\textrm{P} = (\textrm{P} _0, \textrm{P} _1, \dots, \textrm{P} _{n-1})$ に対して,

$$ S(\textrm{P}) = \dfrac{1}{2} \sum _{i=0}^{n-1} \textrm{P} _i \times \textrm{P} _{i+1} \quad (\textrm{P} _n = \textrm{P} _0) $$

を $\textrm{P}$ の**符号付き面積**という. $n = 0$ のときは $S(\textrm{P}) = 0$ とする.

</div>

<div class="proposition" markdown="1">

命題 3
---

任意のベクトル $\boldsymbol{v}$ に対して, すべての頂点を $\boldsymbol{v}$ だけ平行移動しても符号付き面積は変わらない.

</div>

<div class="proof" markdown="1">

証明
---

$\times$ は各引数について線形であり, $\boldsymbol{v} \times \boldsymbol{v} = 0$ であるから,

$$ (\textrm{P} _i + \boldsymbol{v}) \times (\textrm{P} _{i+1} + \boldsymbol{v}) = \textrm{P} _i \times \textrm{P} _{i+1} + \boldsymbol{v} \times (\textrm{P} _{i+1} - \textrm{P} _i) $$

である. $\textrm{P} _n = \textrm{P} _0$ より $\sum _{i=0}^{n-1} (\textrm{P} _{i+1} - \textrm{P} _i) = \boldsymbol{0}$ であるから, 右辺の第 $2$ 項の和は $0$ である.

</div>

<div class="theorem" markdown="1">

定理 4
---

単純多角形の頂点の列を $\textrm{P}$ とし, その単純多角形の面積を $A$ とする. このとき, 以下が成り立つ.

* (1) 頂点が反時計回りに並んでいるならば, $S(\textrm{P}) = A$ である.
* (2) 頂点が時計回りに並んでいるならば, $S(\textrm{P}) = -A$ である.

</div>

<div class="proof" markdown="1">

証明
---

**(1)**

単純多角形は, 頂点を結ぶ対角線によって $n - 2$ 個の三角形に分割できる (三角形分割の存在). 各三角形の頂点を反時計回りに $\textrm{X}, \textrm{Y}, \textrm{Z}$ とすると, 命題 3 より $\textrm{X}$ を原点に移して計算できるので,

$$ S(\textrm{X}, \textrm{Y}, \textrm{Z}) = \dfrac{1}{2} (\textrm{Y} - \textrm{X}) \times (\textrm{Z} - \textrm{X}) $$

であり, これは三角形 $\textrm{X}\textrm{Y}\textrm{Z}$ の面積に等しい. したがって, すべての三角形の符号付き面積の和は $A$ である.

一方, この和を辺ごとの項 $\frac{1}{2} \textrm{X} \times \textrm{Y}$ の和と見る. 対角線は $2$ つの三角形に互いに逆の向きで現れ, $\textrm{X} \times \textrm{Y} = -\textrm{Y} \times \textrm{X}$ であるから打ち消し合う. 多角形の辺はちょうど $1$ つの三角形に $\textrm{P} _i$ から $\textrm{P} _{i+1}$ の向きで現れる. よって, 和は $S(\textrm{P})$ に等しい.

**(2)**

頂点の順序を逆にした列 $\textrm{P}'$ は反時計回りである. また, $\textrm{X} \times \textrm{Y} = -\textrm{Y} \times \textrm{X}$ より $S(\textrm{P}') = -S(\textrm{P})$ である. よって, (1) より $S(\textrm{P}) = -S(\textrm{P}') = -A$ である.

</div>

<div class="corollary" markdown="1">

系 5
---

単純多角形の面積は $\lvert S(\textrm{P}) \rvert$ である.

</div>

<div class="proof" markdown="1">

証明
---

定理 4 から従う.

</div>

<div class="remark" markdown="1">

注意 6
---

辺が自己交差する場合, $\lvert S(\textrm{P}) \rvert$ は折れ線が囲む領域の面積と一致するとは限らない. 例えば, $(0, 0), (1, 1), (1, 0), (0, 1)$ の順に結んだ折れ線は面積 $\frac{1}{4}$ の三角形を $2$ つ囲むが, $S(\textrm{P}) = 0$ である.

</div>

<div class="proposition" markdown="1">

命題 7
---

頂点の座標がすべて整数ならば, $2 S(\textrm{P})$ は整数である.

</div>

<div class="proof" markdown="1">

証明
---

定義 2 より, $2 S(\textrm{P})$ は整数の積の和と差で表される.

</div>

命題 7 より, 整数座標の場合は $2 S(\textrm{P})$ を整数型のまま誤差なく計算できる. 一方, $S(\textrm{P})$ 自体は半整数になりうる.

## Contents

### Constructor

```cpp
Polygon<R>()
Polygon<R>(const vector<Point<R>> &vertices)
```

* 多角形を生成する. 引数がない場合は, 頂点を持たない多角形を生成する.
* 頂点の列は `vertices` で参照できる.
* **制約**
  * 単純多角形かどうかは検査しない.
* **計算量**
  * $O(n)$

### size

```cpp
int size() const
```

* 頂点数を返す.
* **計算量**
  * $O(1)$

### Double_Signed_Area

```cpp
template<typename R>
R Double_Signed_Area(const Polygon<R> &X)
```

* 符号付き面積の $2$ 倍 $2 S(\textrm{P})$ を返す.
* 単純多角形の場合, 頂点が反時計回りならば正, 時計回りならば負になる (定理 4).
* **制約**
  * 計算の途中の値が `R` に収まること.
* **計算量**
  * $O(n)$

### Area

```cpp
template<typename R>
Real Area(const Polygon<R> &X)
```

* $\lvert S(\textrm{P}) \rvert$ を返す. 単純多角形の場合は, その面積である (系 5).
* 頂点数が $2$ 以下の場合は $0$ を返す.
* **制約**
  * 計算の途中の値が `R` に収まること.
* **計算量**
  * $O(n)$

## History

|日付|内容|
|:---:|:---:|
|2026/12/14|`Double_Signed_Area`, `size` の追加, メンバ `n` の廃止 <br> `Area` の返り値を `Real` に変更し, 整数型での切り捨てと頂点がない場合の配列外参照を修正|
