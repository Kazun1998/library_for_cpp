---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Union_Find/Coloring_Union_Find.hpp
    title: "\u8272\u4ED8\u304D Union Find"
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
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
    links:
    - https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A
  bundledCode: "#line 1 \"verify/original/Coloring_Union_Find.test.cpp\"\n#define\
    \ PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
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
    \    }\n};\n#line 2 \"Union_Find/Coloring_Union_Find.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Coloring_Union_Find.hpp\n\
    \n#line 2 \"template/concepts.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/concepts.hpp\n\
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
    \ move(color));\n        }\n\n        return res;\n    }\n};\n#line 5 \"verify/original/Coloring_Union_Find.test.cpp\"\
    \n\n// \u6587\u5B57\u5217\u306E\u9023\u7D50 (\u975E\u53EF\u63DB\u30E2\u30CE\u30A4\
    \u30C9).\nstruct Str {\n    array<char, 48> data{};\n    int len = 0;\n};\n\n\
    Str make(const string &s) {\n    Str x;\n    for (char c : s) { x.data[x.len++]\
    \ = c; }\n    return x;\n}\n\nstring to_string(const Str &x) { return string(x.data.begin(),\
    \ x.data.begin() + x.len); }\n\nStr concat(Str a, Str b) {\n    for (int i = 0;\
    \ i < b.len; i++) { a.data[a.len++] = b.data[i]; }\n    return a;\n}\n\nconstexpr\
    \ Str empty_str{};\n\nusing Coloring = Coloring_Union_Find<Str, concat, empty_str>;\n\
    \nvoid verify() {\n    // \u5177\u4F53\u4F8B: \u8272\u306F merge(x \u5074\u306E\
    \u8272, y \u5074\u306E\u8272) \u306E\u9806\u3067\u7D50\u5408\u3055\u308C\u308B\
    .\n    {\n        vector<Str> init{make(\"a\"), make(\"b\"), make(\"c\"), make(\"\
    d\")};\n        Coloring U(init);\n        assert(init.size() == 4);  // \u5F15\
    \u6570\u306F\u58CA\u3055\u308C\u306A\u3044.\n\n        assert(U.unite(1, 0) &&\
    \ to_string(U.get(0)) == \"ba\");\n        assert(U.unite(2, 3) && to_string(U.get(2))\
    \ == \"cd\");\n        assert(U.unite(3, 0) && to_string(U.get(1)) == \"cdba\"\
    );\n        assert(!U.unite(0, 3));\n    }\n    {\n        Coloring U(vector<Str>{make(\"\
    a\"), make(\"b\"), make(\"c\")});\n        U.unite(2, 1, true);\n        U.unite(0,\
    \ 2, true);\n        assert(to_string(U.get(1)) == \"acb\" && U.find(1) == 0);\n\
    \n        U.set(1, make(\"z\"));\n        assert(to_string(U.get(0)) == \"z\"\
    );\n        U.merge_color(2, make(\"y\"));\n        assert(to_string(U.get(0))\
    \ == \"zy\");\n\n        int v = U.add_vertex(make(\"q\"));\n        assert(v\
    \ == 3 && to_string(U.get(v)) == \"q\");\n        int w = U.add_vertex();\n  \
    \      assert(w == 4 && to_string(U.get(w)) == \"\");\n        vector<int> ids\
    \ = U.add_vertices(2);\n        assert(ids == (vector<int>{5, 6}) && to_string(U.get(6))\
    \ == \"\");\n    }\n\n    // \u30E9\u30F3\u30C0\u30E0\u30C6\u30B9\u30C8 (\u57FA\
    \u5E95\u30AF\u30E9\u30B9\u306E\u53C2\u7167\u7D4C\u7531\u306E\u547C\u3073\u51FA\
    \u3057\u3092\u542B\u3080)\n    mt19937 rng(20261218);\n    for (int t = 0; t <\
    \ 3000; t++) {\n        int n = rng() % 6;\n        vector<Str> init;\n      \
    \  vector<string> color;\n        vector<int> label(n);\n        for (int i =\
    \ 0; i < n; i++) {\n            string s(1, 'a' + i);\n            init.emplace_back(make(s));\n\
    \            color.emplace_back(s);\n            label[i] = i;\n        }\n  \
    \      Coloring U(init);\n        Union_Find &B = U;\n\n        for (int q = 0;\
    \ q < 16; q++) {\n            int k = rng() % 7;\n            int m = label.size();\n\
    \n            if (k == 0 && m < 12) {\n                int v = (rng() % 2) ? B.add_vertex()\
    \ : U.add_vertex();\n                assert(v == m);\n                label.emplace_back(v);\n\
    \                color.emplace_back(\"\");\n            } else if (k == 1 && m\
    \ < 12) {\n                string s(1, 'A' + (int)(rng() % 26));\n           \
    \     assert(U.add_vertex(make(s)) == m);\n                label.emplace_back(m);\n\
    \                color.emplace_back(s);\n            } else if (k == 2 && m <\
    \ 12) {\n                vector<int> ids = B.add_vertices(1);\n              \
    \  assert(ids == vector<int>{m});\n                label.emplace_back(m);\n  \
    \              color.emplace_back(\"\");\n            } else if (m > 0) {\n  \
    \              int x = rng() % m, y = rng() % m;\n                if (k == 3)\
    \ {\n                    string s(1, 'A' + (int)(rng() % 26));\n             \
    \       U.set(x, make(s));\n                    color[label[x]] = s;\n       \
    \         } else if (k == 4) {\n                    if (color[label[x]].size()\
    \ < 6) {\n                        string s(1, 'a' + (int)(rng() % 26));\n    \
    \                    U.merge_color(x, make(s));\n                        color[label[x]]\
    \ += s;\n                    }\n                } else {\n                   \
    \ bool force = rng() % 2;\n                    int a = label[x], b = label[y];\n\
    \                    bool r = (rng() % 2) ? U.unite(x, y, force) : B.unite(x,\
    \ y, force);\n                    assert(r == (a != b));\n                   \
    \ if (a != b) {\n                        string merged = color[a] + color[b];\n\
    \                        for (int &l : label) { if (l == b) { l = a; } }\n   \
    \                     color[a] = merged;\n                    }\n            \
    \    }\n            }\n\n            m = label.size();\n            for (int x\
    \ = 0; x < m; x++) { assert(to_string(U.get(x)) == color[label[x]]); }\n\n   \
    \         vector<pair<vector<int>, Str>> gc = U.group_colors();\n            vector<vector<int>>\
    \ groups = U.groups();\n            assert(gc.size() == groups.size());\n    \
    \        for (int i = 0; i < (int)gc.size(); i++) {\n                assert(gc[i].first\
    \ == groups[i]);\n                assert(to_string(gc[i].second) == color[label[groups[i][0]]]);\n\
    \            }\n        }\n    }\n}\n\nint main() {\n    verify();\n    cout <<\
    \ \"Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Union_Find/Coloring_Union_Find.hpp\"\
    \n\n// \u6587\u5B57\u5217\u306E\u9023\u7D50 (\u975E\u53EF\u63DB\u30E2\u30CE\u30A4\
    \u30C9).\nstruct Str {\n    array<char, 48> data{};\n    int len = 0;\n};\n\n\
    Str make(const string &s) {\n    Str x;\n    for (char c : s) { x.data[x.len++]\
    \ = c; }\n    return x;\n}\n\nstring to_string(const Str &x) { return string(x.data.begin(),\
    \ x.data.begin() + x.len); }\n\nStr concat(Str a, Str b) {\n    for (int i = 0;\
    \ i < b.len; i++) { a.data[a.len++] = b.data[i]; }\n    return a;\n}\n\nconstexpr\
    \ Str empty_str{};\n\nusing Coloring = Coloring_Union_Find<Str, concat, empty_str>;\n\
    \nvoid verify() {\n    // \u5177\u4F53\u4F8B: \u8272\u306F merge(x \u5074\u306E\
    \u8272, y \u5074\u306E\u8272) \u306E\u9806\u3067\u7D50\u5408\u3055\u308C\u308B\
    .\n    {\n        vector<Str> init{make(\"a\"), make(\"b\"), make(\"c\"), make(\"\
    d\")};\n        Coloring U(init);\n        assert(init.size() == 4);  // \u5F15\
    \u6570\u306F\u58CA\u3055\u308C\u306A\u3044.\n\n        assert(U.unite(1, 0) &&\
    \ to_string(U.get(0)) == \"ba\");\n        assert(U.unite(2, 3) && to_string(U.get(2))\
    \ == \"cd\");\n        assert(U.unite(3, 0) && to_string(U.get(1)) == \"cdba\"\
    );\n        assert(!U.unite(0, 3));\n    }\n    {\n        Coloring U(vector<Str>{make(\"\
    a\"), make(\"b\"), make(\"c\")});\n        U.unite(2, 1, true);\n        U.unite(0,\
    \ 2, true);\n        assert(to_string(U.get(1)) == \"acb\" && U.find(1) == 0);\n\
    \n        U.set(1, make(\"z\"));\n        assert(to_string(U.get(0)) == \"z\"\
    );\n        U.merge_color(2, make(\"y\"));\n        assert(to_string(U.get(0))\
    \ == \"zy\");\n\n        int v = U.add_vertex(make(\"q\"));\n        assert(v\
    \ == 3 && to_string(U.get(v)) == \"q\");\n        int w = U.add_vertex();\n  \
    \      assert(w == 4 && to_string(U.get(w)) == \"\");\n        vector<int> ids\
    \ = U.add_vertices(2);\n        assert(ids == (vector<int>{5, 6}) && to_string(U.get(6))\
    \ == \"\");\n    }\n\n    // \u30E9\u30F3\u30C0\u30E0\u30C6\u30B9\u30C8 (\u57FA\
    \u5E95\u30AF\u30E9\u30B9\u306E\u53C2\u7167\u7D4C\u7531\u306E\u547C\u3073\u51FA\
    \u3057\u3092\u542B\u3080)\n    mt19937 rng(20261218);\n    for (int t = 0; t <\
    \ 3000; t++) {\n        int n = rng() % 6;\n        vector<Str> init;\n      \
    \  vector<string> color;\n        vector<int> label(n);\n        for (int i =\
    \ 0; i < n; i++) {\n            string s(1, 'a' + i);\n            init.emplace_back(make(s));\n\
    \            color.emplace_back(s);\n            label[i] = i;\n        }\n  \
    \      Coloring U(init);\n        Union_Find &B = U;\n\n        for (int q = 0;\
    \ q < 16; q++) {\n            int k = rng() % 7;\n            int m = label.size();\n\
    \n            if (k == 0 && m < 12) {\n                int v = (rng() % 2) ? B.add_vertex()\
    \ : U.add_vertex();\n                assert(v == m);\n                label.emplace_back(v);\n\
    \                color.emplace_back(\"\");\n            } else if (k == 1 && m\
    \ < 12) {\n                string s(1, 'A' + (int)(rng() % 26));\n           \
    \     assert(U.add_vertex(make(s)) == m);\n                label.emplace_back(m);\n\
    \                color.emplace_back(s);\n            } else if (k == 2 && m <\
    \ 12) {\n                vector<int> ids = B.add_vertices(1);\n              \
    \  assert(ids == vector<int>{m});\n                label.emplace_back(m);\n  \
    \              color.emplace_back(\"\");\n            } else if (m > 0) {\n  \
    \              int x = rng() % m, y = rng() % m;\n                if (k == 3)\
    \ {\n                    string s(1, 'A' + (int)(rng() % 26));\n             \
    \       U.set(x, make(s));\n                    color[label[x]] = s;\n       \
    \         } else if (k == 4) {\n                    if (color[label[x]].size()\
    \ < 6) {\n                        string s(1, 'a' + (int)(rng() % 26));\n    \
    \                    U.merge_color(x, make(s));\n                        color[label[x]]\
    \ += s;\n                    }\n                } else {\n                   \
    \ bool force = rng() % 2;\n                    int a = label[x], b = label[y];\n\
    \                    bool r = (rng() % 2) ? U.unite(x, y, force) : B.unite(x,\
    \ y, force);\n                    assert(r == (a != b));\n                   \
    \ if (a != b) {\n                        string merged = color[a] + color[b];\n\
    \                        for (int &l : label) { if (l == b) { l = a; } }\n   \
    \                     color[a] = merged;\n                    }\n            \
    \    }\n            }\n\n            m = label.size();\n            for (int x\
    \ = 0; x < m; x++) { assert(to_string(U.get(x)) == color[label[x]]); }\n\n   \
    \         vector<pair<vector<int>, Str>> gc = U.group_colors();\n            vector<vector<int>>\
    \ groups = U.groups();\n            assert(gc.size() == groups.size());\n    \
    \        for (int i = 0; i < (int)gc.size(); i++) {\n                assert(gc[i].first\
    \ == groups[i]);\n                assert(to_string(gc[i].second) == color[label[groups[i][0]]]);\n\
    \            }\n        }\n    }\n}\n\nint main() {\n    verify();\n    cout <<\
    \ \"Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Union_Find/Coloring_Union_Find.hpp
  - template/concepts.hpp
  - Union_Find/Union_Find.hpp
  isVerificationFile: true
  path: verify/original/Coloring_Union_Find.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Coloring_Union_Find.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Coloring_Union_Find.test.cpp
- /verify/verify/original/Coloring_Union_Find.test.cpp.html
title: verify/original/Coloring_Union_Find.test.cpp
---
