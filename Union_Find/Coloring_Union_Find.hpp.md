---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Union_Find/Union_Find.hpp
    title: Union Find
  - icon: ':question:'
    path: template/bitop.hpp
    title: template/bitop.hpp
  - icon: ':heavy_check_mark:'
    path: template/concepts.hpp
    title: template/concepts.hpp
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
    path: verify/original/Coloring_Union_Find.test.cpp
    title: verify/original/Coloring_Union_Find.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u8272\u304C\u5168\u3066\u5358\u4F4D\u5143\u3067\u3042\u308B\
      \ n \u9802\u70B9\u306E\u7A7A\u30B0\u30E9\u30D5\u3092\u751F\u6210\u3059\u308B\
      ."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Coloring_Union_Find.hpp
  bundledCode: "#line 2 \"Union_Find/Coloring_Union_Find.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Coloring_Union_Find.hpp\n\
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
    \    }\n};\n#line 2 \"template/concepts.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/concepts.hpp\n\
    \n// \u5358\u9805\u6F14\u7B97\u5B50\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate <typename\
    \ Op, typename X>\nconcept Unary_Operator_Concept = requires(Op op, const X &x)\
    \ {\n    { op(x) } -> std::convertible_to<X>;\n};\n\n// \u4E8C\u9805\u6F14\u7B97\
    \u5B50\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate <typename Op, typename X>\nconcept\
    \ Binary_Operator_Concept = requires(Op op,const X &x, const X &y) {\n    { op(x,\
    \ y) } -> std::convertible_to<X>;\n};\n\n// \u30E2\u30CE\u30A4\u30C9\u30B3\u30F3\
    \u30BB\u30D7\u30C8\n// \u4E8C\u9805\u6F14\u7B97 + \u5358\u4F4D\u5143\ntemplate\
    \ <typename M, auto op, auto identity>\nconcept Monoid_Concept = \n    Binary_Operator_Concept<decltype(op),\
    \ M>\n    && std::convertible_to<decltype(identity), M>;\n\n// \u7FA4\u30B3\u30F3\
    \u30BB\u30D7\u30C8\n// \u30E2\u30CE\u30A4\u30C9 + \u9006\u5143\ntemplate <typename\
    \ G, auto op, auto identity, auto inv>\nconcept Group_Concept = \n    Monoid_Concept<G,\
    \ op, identity>\n    && Unary_Operator_Concept<decltype(inv), G>;\n\n// \u9806\
    \u5E8F\u7FA4\u30B3\u30F3\u30BB\u30D7\u30C8\n// \u7FA4 + \u5168\u9806\u5E8F\ntemplate\
    \ <typename G, auto op, auto identity, auto inv>\nconcept Totally_Ordered_Group_Concept\
    \ = \n    Group_Concept<G, op, identity, inv>\n    && totally_ordered<G>;\n\n\
    // \u30CF\u30C3\u30B7\u30E5\u53EF\u80FD\u30B3\u30F3\u30BB\u30D7\u30C8\ntemplate<typename\
    \ T>\nconcept Hashable = requires(T x) {\n    { hash<T>{}(x) } -> convertible_to<size_t>;\n\
    };\n#line 2 \"Union_Find/Union_Find.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Union_Find.hpp\n\
    \n#line 6 \"Union_Find/Union_Find.hpp\"\n\nclass Union_Find {\n    private:\n\
    \    int N;\n    vector<int> data;\n    int _group_number;\n    vector<int> link;\
    \ // \u540C\u3058\u65CF\u306E\u9802\u70B9\u3092\u8F2A\u72B6\u306B\u3064\u306A\u3050\
    \u30EA\u30B9\u30C8\n\n    public:\n    /// @brief N \u9802\u70B9\u306E\u7A7A\u30B0\
    \u30E9\u30D5\u3092\u751F\u6210\u3059\u308B.\n    /// @param N \u9802\u70B9\u6570\
    \ (N >= 0)\n    Union_Find(int N) : N(N), data(N, -1), _group_number(N), link(N)\
    \ {\n        iota(link.begin(), link.end(), 0);\n    }\n\n    /// @brief x \u304C\
    \u5C5E\u3059\u308B\u65CF\u306E\u4EE3\u8868\u5143\u3092\u6C42\u3081\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u4EE3\u8868\u5143\u306E\
    \u9802\u70B9\u756A\u53F7\n    int find(int x) { return is_representative(x) ?\
    \ x: data[x] = find(data[x]); }\n\n    /// @brief x \u304C\u5C5E\u3059\u308B\u65CF\
    \u306E\u4EE3\u8868\u5143\u3067\u3042\u308B\u304B\u3092\u5224\u5B9A\u3059\u308B\
    .\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return x \u304C\u4EE3\u8868\
    \u5143\u306A\u3089\u3070 true, \u305D\u3046\u3067\u306A\u3051\u308C\u3070 false\n\
    \    bool is_representative(int x) const { return data[x] < 0; }\n\n    /// @brief\
    \ \u5168\u3066\u306E\u65CF\u306E\u4EE3\u8868\u5143\u306E\u4E00\u89A7\u3092\u6C42\
    \u3081\u308B.\n    /// @return \u4EE3\u8868\u5143\u306E\u9802\u70B9\u756A\u53F7\
    \u306E\u5217 (\u6607\u9806)\n    vector<int> representatives() const {\n     \
    \   vector<int> res;\n        res.reserve(_group_number);\n        for (int x\
    \ = 0; x < N; x++) {\n            if (is_representative(x)) { res.emplace_back(x);\
    \ }\n        }\n\n        return res;\n    }\n\n    /// @brief \u9802\u70B9\u3092\
    \ 1 \u500B\u8FFD\u52A0\u3059\u308B.\n    /// @return \u8FFD\u52A0\u3057\u305F\u9802\
    \u70B9\u306E\u756A\u53F7\n    virtual int add_vertex() {\n        data.emplace_back(-1);\n\
    \        link.emplace_back(N);\n        N++;\n        _group_number++;\n\n   \
    \     return N - 1;\n    }\n\n    /// @brief \u9802\u70B9\u3092 k \u500B\u8FFD\
    \u52A0\u3059\u308B.\n    /// @param k \u8FFD\u52A0\u3059\u308B\u500B\u6570 (k\
    \ <= 0 \u306E\u5834\u5408\u306F\u4F55\u3082\u3057\u306A\u3044)\n    /// @return\
    \ \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\u756A\u53F7\u306E\u5217\n    vector<int>\
    \ add_vertices(int k) {\n        vector<int> ids;\n        for (; k > 0; k--)\
    \ { ids.emplace_back(add_vertex()); }\n\n        return ids;\n    }\n\n    ///\
    \ @brief x \u3068 y \u3092\u7D50\u5408\u3059\u308B.\n    /// @param x \u9802\u70B9\
    \u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\u53F7\n    /// @param force\
    \ true \u306B\u3059\u308B\u3068, \u5FC5\u305A find(x) \u304C\u6839\u306B\u306A\
    \u308B\u3088\u3046\u306B\u7D50\u5408\u3059\u308B.\n    /// @return \u5143\u3005\
    \u975E\u9023\u7D50\u306A\u3089\u3070 true, \u9023\u7D50\u306A\u3089\u3070 false\n\
    \    virtual bool unite(int x, int y, bool force = false) {\n        x = find(x);\n\
    \        y = find(y);\n\n        if (x == y) { return false; }\n\n        if (!force\
    \ && (data[x] > data[y])) { swap(x, y); }\n\n        data[x] += data[y];\n   \
    \     data[y] = x;\n        swap(link[x], link[y]);\n\n        _group_number--;\n\
    \n        return true;\n    }\n\n    /// @brief x \u304C\u5C5E\u3059\u308B\u65CF\
    \u306B\u304A\u3051\u308B\u4F4D\u6570\u3092\u6C42\u3081\u308B.\n    /// @param\
    \ x \u9802\u70B9\u756A\u53F7\n    /// @return x \u304C\u5C5E\u3059\u308B\u65CF\
    \u306E\u4F4D\u6570\n    int size(int x) { return -data[find(x)]; }\n\n    ///\
    \ @brief x, y \u306F\u540C\u3058\u9023\u7D50\u6210\u5206\u306B\u3042\u308B\u304B\
    \u3092\u5224\u5B9A\u3059\u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n \
    \   /// @param y \u9802\u70B9\u756A\u53F7\n    /// @return \u540C\u3058\u9023\u7D50\
    \u6210\u5206\u306B\u3042\u308C\u3070 true, \u306A\u3051\u308C\u3070 false\n  \
    \  bool same(int x, int y) { return find(x) == find(y); }\n\n    /// @brief x\
    \ \u304C\u5C5E\u3059\u308B\u65CF\u306E\u9802\u70B9\u306E\u4E00\u89A7\u3092\u6C42\
    \u3081\u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return x \u304C\
    \u5C5E\u3059\u308B\u65CF\u306E\u9802\u70B9\u756A\u53F7\u306E\u5217 (\u5148\u982D\
    \u306F x, \u305D\u308C\u4EE5\u964D\u306E\u9806\u5E8F\u306F\u4E0D\u5B9A)\n    vector<int>\
    \ members(int x) const {\n        vector<int> res{x};\n        for (int y = link[x];\
    \ y != x; y = link[y]) { res.emplace_back(y); }\n\n        return res;\n    }\n\
    \n    /// @brief \u9023\u7D50\u6210\u5206\u306E\u6570\u3092\u6C42\u3081\u308B\
    .\n    /// @return \u9023\u7D50\u6210\u5206\u306E\u6570\n    inline int group_count()\
    \ const { return _group_number; }\n\n    /// @brief \u9023\u7D50\u6210\u5206\u3054\
    \u3068\u306E\u9802\u70B9\u306E\u4E00\u89A7\u3092\u6C42\u3081\u308B.\n    /// @return\
    \ \u5404\u9023\u7D50\u6210\u5206\u306E\u9802\u70B9\u756A\u53F7\u306E\u5217 (\u6210\
    \u5206\u5185\u306F\u6607\u9806, \u6210\u5206\u306F\u6700\u5C0F\u306E\u9802\u70B9\
    \u756A\u53F7\u306E\u6607\u9806)\n    vector<vector<int>> groups() {\n        vector<int>\
    \ id(N, -1);\n        vector<vector<int>> res;\n        res.reserve(_group_number);\n\
    \n        for (int x = 0; x < N; x++) {\n            int r = find(x);\n      \
    \      if (id[r] == -1) {\n                id[r] = res.size();\n             \
    \   res.emplace_back();\n                res.back().reserve(-data[r]);\n     \
    \       }\n            res[id[r]].emplace_back(x);\n        }\n\n        return\
    \ res;\n    }\n};\n#line 8 \"Union_Find/Coloring_Union_Find.hpp\"\n\ntemplate<class\
    \ Color, auto merge, auto unit>\nrequires Monoid_Concept<Color, merge, unit>\n\
    class Coloring_Union_Find : public Union_Find {\n    private:\n    vector<Color>\
    \ colors; // colors[r]: \u4EE3\u8868\u5143 r \u306E\u65CF\u306E\u8272\n\n    public:\n\
    \    /// @brief \u8272\u304C\u5168\u3066\u5358\u4F4D\u5143\u3067\u3042\u308B n\
    \ \u9802\u70B9\u306E\u7A7A\u30B0\u30E9\u30D5\u3092\u751F\u6210\u3059\u308B.\n\
    \    /// @param n \u9802\u70B9\u6570 (n >= 0)\n    explicit Coloring_Union_Find(int\
    \ n): Union_Find(n), colors(n, unit) {}\n\n    /// @brief \u9802\u70B9 i \u306E\
    \u8272\u304C colors[i] \u3067\u3042\u308B\u7A7A\u30B0\u30E9\u30D5\u3092\u751F\u6210\
    \u3059\u308B.\n    /// @param colors \u5404\u9802\u70B9\u306E\u8272\n    explicit\
    \ Coloring_Union_Find(vector<Color> colors): Union_Find(colors.size()), colors(move(colors))\
    \ {}\n\n    /// @brief \u8272\u304C\u5358\u4F4D\u5143\u3067\u3042\u308B\u9802\u70B9\
    \u3092 1 \u500B\u8FFD\u52A0\u3059\u308B.\n    /// @return \u8FFD\u52A0\u3057\u305F\
    \u9802\u70B9\u306E\u756A\u53F7\n    int add_vertex() override {\n        colors.emplace_back(unit);\n\
    \        return Union_Find::add_vertex();\n    }\n\n    /// @brief \u8272\u304C\
    \ color \u3067\u3042\u308B\u9802\u70B9\u3092 1 \u500B\u8FFD\u52A0\u3059\u308B\
    .\n    /// @param color \u8FFD\u52A0\u3059\u308B\u9802\u70B9\u306E\u8272\n   \
    \ /// @return \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\u756A\u53F7\n    int\
    \ add_vertex(Color color) {\n        int x = add_vertex();\n        colors[x]\
    \ = move(color);\n        return x;\n    }\n\n    /// @brief x \u3068 y \u3092\
    \u7D50\u5408\u3057, \u9023\u7D50\u306B\u306A\u3063\u305F\u5834\u5408\u306F\u8272\
    \u3092 merge(x \u5074\u306E\u8272, y \u5074\u306E\u8272) \u306B\u66F4\u65B0\u3059\
    \u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\
    \u756A\u53F7\n    /// @param force true \u306B\u3059\u308B\u3068, \u5FC5\u305A\
    \ find(x) \u304C\u6839\u306B\u306A\u308B\u3088\u3046\u306B\u7D50\u5408\u3059\u308B\
    .\n    /// @return \u5143\u3005\u975E\u9023\u7D50\u306A\u3089\u3070 true, \u9023\
    \u7D50\u306A\u3089\u3070 false\n    bool unite(int x, int y, bool force = false)\
    \ override {\n        x = find(x);\n        y = find(y);\n\n        if (!Union_Find::unite(x,\
    \ y, force)) { return false; }\n\n        Color merged = merge(colors[x], colors[y]);\n\
    \        colors[find(x)] = move(merged);\n\n        return true;\n    }\n\n  \
    \  /// @brief x \u304C\u5C5E\u3059\u308B\u65CF\u306E\u8272\u3092\u6C42\u3081\u308B\
    .\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return x \u304C\u5C5E\u3059\
    \u308B\u65CF\u306E\u8272\n    Color get(int x) { return colors[find(x)]; }\n\n\
    \    /// @brief x \u304C\u5C5E\u3059\u308B\u65CF\u306E\u8272\u3092 color \u306B\
    \u5909\u66F4\u3059\u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    ///\
    \ @param color \u5909\u66F4\u5F8C\u306E\u8272\n    void set(int x, Color color)\
    \ { colors[find(x)] = move(color); }\n\n    /// @brief x \u304C\u5C5E\u3059\u308B\
    \u65CF\u306E\u8272\u306B, \u53F3\u304B\u3089 color \u3092\u7D50\u5408\u3059\u308B\
    .\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param color \u7D50\u5408\
    \u3059\u308B\u8272\n    void merge_color(int x, const Color &color) {\n      \
    \  int r = find(x);\n        colors[r] = merge(colors[r], color);\n    }\n\n \
    \   /// @brief \u9023\u7D50\u6210\u5206\u3054\u3068\u306E\u9802\u70B9\u306E\u4E00\
    \u89A7\u3068\u8272\u306E\u7D44\u3092\u6C42\u3081\u308B.\n    /// @return (\u9802\
    \u70B9\u756A\u53F7\u306E\u5217, \u8272) \u306E\u5217 (\u9806\u5E8F\u306F groups()\
    \ \u3068\u540C\u3058)\n    vector<pair<vector<int>, Color>> group_colors() {\n\
    \        vector<pair<vector<int>, Color>> res;\n        for (auto &group: groups())\
    \ {\n            Color color = get(group[0]);\n            res.emplace_back(move(group),\
    \ move(color));\n        }\n\n        return res;\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Coloring_Union_Find.hpp\n\
    \n#include\"../template/template.hpp\"\n#include\"../template/concepts.hpp\"\n\
    #include\"Union_Find.hpp\"\n\ntemplate<class Color, auto merge, auto unit>\nrequires\
    \ Monoid_Concept<Color, merge, unit>\nclass Coloring_Union_Find : public Union_Find\
    \ {\n    private:\n    vector<Color> colors; // colors[r]: \u4EE3\u8868\u5143\
    \ r \u306E\u65CF\u306E\u8272\n\n    public:\n    /// @brief \u8272\u304C\u5168\
    \u3066\u5358\u4F4D\u5143\u3067\u3042\u308B n \u9802\u70B9\u306E\u7A7A\u30B0\u30E9\
    \u30D5\u3092\u751F\u6210\u3059\u308B.\n    /// @param n \u9802\u70B9\u6570 (n\
    \ >= 0)\n    explicit Coloring_Union_Find(int n): Union_Find(n), colors(n, unit)\
    \ {}\n\n    /// @brief \u9802\u70B9 i \u306E\u8272\u304C colors[i] \u3067\u3042\
    \u308B\u7A7A\u30B0\u30E9\u30D5\u3092\u751F\u6210\u3059\u308B.\n    /// @param\
    \ colors \u5404\u9802\u70B9\u306E\u8272\n    explicit Coloring_Union_Find(vector<Color>\
    \ colors): Union_Find(colors.size()), colors(move(colors)) {}\n\n    /// @brief\
    \ \u8272\u304C\u5358\u4F4D\u5143\u3067\u3042\u308B\u9802\u70B9\u3092 1 \u500B\u8FFD\
    \u52A0\u3059\u308B.\n    /// @return \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\
    \u756A\u53F7\n    int add_vertex() override {\n        colors.emplace_back(unit);\n\
    \        return Union_Find::add_vertex();\n    }\n\n    /// @brief \u8272\u304C\
    \ color \u3067\u3042\u308B\u9802\u70B9\u3092 1 \u500B\u8FFD\u52A0\u3059\u308B\
    .\n    /// @param color \u8FFD\u52A0\u3059\u308B\u9802\u70B9\u306E\u8272\n   \
    \ /// @return \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\u756A\u53F7\n    int\
    \ add_vertex(Color color) {\n        int x = add_vertex();\n        colors[x]\
    \ = move(color);\n        return x;\n    }\n\n    /// @brief x \u3068 y \u3092\
    \u7D50\u5408\u3057, \u9023\u7D50\u306B\u306A\u3063\u305F\u5834\u5408\u306F\u8272\
    \u3092 merge(x \u5074\u306E\u8272, y \u5074\u306E\u8272) \u306B\u66F4\u65B0\u3059\
    \u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\
    \u756A\u53F7\n    /// @param force true \u306B\u3059\u308B\u3068, \u5FC5\u305A\
    \ find(x) \u304C\u6839\u306B\u306A\u308B\u3088\u3046\u306B\u7D50\u5408\u3059\u308B\
    .\n    /// @return \u5143\u3005\u975E\u9023\u7D50\u306A\u3089\u3070 true, \u9023\
    \u7D50\u306A\u3089\u3070 false\n    bool unite(int x, int y, bool force = false)\
    \ override {\n        x = find(x);\n        y = find(y);\n\n        if (!Union_Find::unite(x,\
    \ y, force)) { return false; }\n\n        Color merged = merge(colors[x], colors[y]);\n\
    \        colors[find(x)] = move(merged);\n\n        return true;\n    }\n\n  \
    \  /// @brief x \u304C\u5C5E\u3059\u308B\u65CF\u306E\u8272\u3092\u6C42\u3081\u308B\
    .\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return x \u304C\u5C5E\u3059\
    \u308B\u65CF\u306E\u8272\n    Color get(int x) { return colors[find(x)]; }\n\n\
    \    /// @brief x \u304C\u5C5E\u3059\u308B\u65CF\u306E\u8272\u3092 color \u306B\
    \u5909\u66F4\u3059\u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    ///\
    \ @param color \u5909\u66F4\u5F8C\u306E\u8272\n    void set(int x, Color color)\
    \ { colors[find(x)] = move(color); }\n\n    /// @brief x \u304C\u5C5E\u3059\u308B\
    \u65CF\u306E\u8272\u306B, \u53F3\u304B\u3089 color \u3092\u7D50\u5408\u3059\u308B\
    .\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param color \u7D50\u5408\
    \u3059\u308B\u8272\n    void merge_color(int x, const Color &color) {\n      \
    \  int r = find(x);\n        colors[r] = merge(colors[r], color);\n    }\n\n \
    \   /// @brief \u9023\u7D50\u6210\u5206\u3054\u3068\u306E\u9802\u70B9\u306E\u4E00\
    \u89A7\u3068\u8272\u306E\u7D44\u3092\u6C42\u3081\u308B.\n    /// @return (\u9802\
    \u70B9\u756A\u53F7\u306E\u5217, \u8272) \u306E\u5217 (\u9806\u5E8F\u306F groups()\
    \ \u3068\u540C\u3058)\n    vector<pair<vector<int>, Color>> group_colors() {\n\
    \        vector<pair<vector<int>, Color>> res;\n        for (auto &group: groups())\
    \ {\n            Color color = get(group[0]);\n            res.emplace_back(move(group),\
    \ move(color));\n        }\n\n        return res;\n    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - template/concepts.hpp
  - Union_Find/Union_Find.hpp
  isVerificationFile: false
  path: Union_Find/Coloring_Union_Find.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/original/Coloring_Union_Find.test.cpp
documentation_of: Union_Find/Coloring_Union_Find.hpp
layout: document
title: "\u8272\u4ED8\u304D Union Find"
---

## Outline

各連結成分が色を持つ [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) である. 色はモノイド $M$ の元であり, 連結成分を併合すると, 色もモノイドの演算で結合される.

* 辺の追加 (色の結合を含む)
* 頂点 $x$ が属する連結成分の色の取得, 変更, 結合

を高速に行うことができる. 頂点数を $N$ とし, 色の結合とコピーが $O(1)$ 時間であれば, いずれもならし $O(\alpha(N))$ 時間である.

## Theory

<div class="definition" markdown="1">

定義 1
---

$(M, \ast, e)$ をモノイド, $G = (V, E)$ を無向グラフとする. $G$ の各連結成分 $\Gamma$ に $M$ の元 $c(\Gamma)$ を対応させる写像 $c$ を, $G$ の連結成分の色付けといい, $c(\Gamma)$ を $\Gamma$ の色という.

</div>

色付けは, グラフに対する次の操作に合わせて更新する.

* **頂点の追加**: 追加した頂点だけからなる連結成分の色を, 指定した元 (指定がなければ $e$) にする.
* **辺** $xy$ **の追加**: $x, y$ が属する連結成分 $\Gamma_x, \Gamma_y$ が異なる場合, 併合した連結成分の色を $c(\Gamma_x) \ast c(\Gamma_y)$ にする. 同じ場合は何も変えない.
* **色の結合**: $a \in M$ に対して, $x$ が属する連結成分の色 $c(\Gamma_x)$ を $c(\Gamma_x) \ast a$ にする.
* **色の変更**: $a \in M$ に対して, $x$ が属する連結成分の色を $a$ にする.

$M$ が可換でない場合, 色は操作の順序に依存する. $M$ が可換な場合は, 次の命題のように, 色は順序に依存しない.

<div class="proposition" markdown="1">

命題 2
---

$M$ は可換モノイドとし, 色の変更は行わないとする. 頂点 $v$ を追加した (最初から存在する場合も含む) ときの色を $c_0(v)$ とする. このとき, 各連結成分 $\Gamma$ の色 $c(\Gamma)$ は, $c_0(v) ~ (v \in \Gamma)$ の全てと, $\Gamma$ の頂点を指定して行った色の結合の元 $a$ の全ての積である.

</div>

<div class="proof" markdown="1">

証明
---

操作の回数に関する数学的帰納法で示す.

操作を行う前は, 各連結成分は $1$ 頂点 $v$ からなり, その色は $c_0(v)$ なので成立する.

* 頂点の追加: 追加した連結成分の色は $c_0(v)$ であり, 他の連結成分は変わらないので成立する.
* 辺の追加: $\Gamma_x \neq \Gamma_y$ のとき, $\Gamma_x$ と $\Gamma_y$ は交わらないので, 帰納法の仮定と可換性により, $c(\Gamma_x) \ast c(\Gamma_y)$ は $\Gamma_x \cup \Gamma_y$ についての主張の積である. $\Gamma_x = \Gamma_y$ のときは何も変わらない.
* 色の結合: $c(\Gamma_x)$ に $a$ を掛けるので, 帰納法の仮定により成立する.

</div>

### 実装の方針

色は, 各連結成分の代表元にだけ持たせる. 併合のときは, 併合前の $2$ つの代表元の色を結合して, 併合後の代表元に書き込む. したがって, 通常の Union Find に $1$ 回の結合が増えるだけであり, 計算量は変わらない.

## Contents

`Coloring_Union_Find` は `Union_Find` の派生クラスである. ここに挙げていないメソッド (`find`, `same`, `size`, `members`, `groups`, `representatives`, `group_count` など) は [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) と同じである.

以下では, 頂点数を $N$ とする. 計算量は, 色の結合とコピーが $O(1)$ 時間であるとした場合のものである.

### テンプレート引数

```cpp
template<class Color, auto merge, auto unit>
```

* `Color`: 色の型.
* `merge`: 色の結合 $\ast$. `Color merge(Color a, Color b)` の形で呼び出せるもの.
* `unit`: 単位元 $e$.
* **制約**
  * `(Color, merge, unit)` はモノイドである. 可換でなくてもよい.
  * `unit` をテンプレート引数にするので, `Color` は非型テンプレート引数にできる型である必要がある (`std::string` や `std::vector` は使えない).

### Constructor

```cpp
Coloring_Union_Find<Color, merge, unit> U(int n)
Coloring_Union_Find<Color, merge, unit> U(vector<Color> colors)
```

* 空グラフを生成する.
  * 前者は $n$ 頂点で, 全ての色が `unit` である.
  * 後者は頂点数が `colors` の長さで, 頂点 $i$ の色が `colors[i]` である.
* **制約**
  * $n \geq 0$.
* **計算量**
  * $O(N)$ 時間.

### add_vertex

```cpp
int U.add_vertex()
int U.add_vertex(Color color)
```

* 孤立点を $1$ 個追加する. 色は, 前者は `unit`, 後者は `color` である.
* **返り値**
  * 追加した頂点の番号.
* **計算量**
  * ならし $O(1)$ 時間.

`add_vertices(k)` で追加した頂点の色は `unit` である.

### unite

```cpp
bool U.unite(int x, int y, bool force = false)
```

* 無向辺 $xy$ を追加する. $x, y$ が元々非連結ならば, 併合後の色を `merge(x 側の色, y 側の色)` にする.
* **引数**
  * `force`: [Union Find](/library_for_cpp/Union_Find/Union_Find.hpp.html) の `unite` と同じ. 色を結合する順序には影響しない.
* **制約**
  * $0 \leq x \lt N$.
  * $0 \leq y \lt N$.
* **返り値**
  * $x, y$ が元々非連結ならば `true`, 元々連結ならば `false`.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### get

```cpp
Color U.get(int x)
```

* 頂点 $x$ が属する連結成分の色を求める.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### set

```cpp
void U.set(int x, Color color)
```

* 頂点 $x$ が属する連結成分の色を `color` に変更する.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### merge_color

```cpp
void U.merge_color(int x, const Color &color)
```

* 頂点 $x$ が属する連結成分の色を `merge(今の色, color)` にする.
* **制約**
  * $0 \leq x \lt N$.
* **計算量**
  * ならし $O(\alpha(N))$ 時間.

### group_colors

```cpp
vector<pair<vector<int>, Color>> U.group_colors()
```

* 連結成分ごとの頂点の一覧と色の組を求める.
* **返り値**
  * (頂点番号の列, 色) の列. 順序は `groups` と同じである.
* **計算量**
  * ならし $O(N \alpha(N))$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/18|`Union_Find` の派生クラスに変更 <br> `add_vertex(color)`, `merge_color` を追加|
|2026/01/02|`group_colors` と, 色の列からの構築を追加|
|2025/11/23|色付き Union Find の実装|
