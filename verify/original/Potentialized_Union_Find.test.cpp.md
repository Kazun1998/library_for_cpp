---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Union_Find/Potentialized_Union_Find.hpp
    title: "\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u4ED8\u304D Union Find"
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
  bundledCode: "#line 1 \"verify/original/Potentialized_Union_Find.test.cpp\"\n#define\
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
    \    }\n};\n#line 2 \"Union_Find/Potentialized_Union_Find.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Potentialized_Union_Find.hpp\n\
    \n#line 6 \"Union_Find/Potentialized_Union_Find.hpp\"\n\ntemplate<typename Pot>\n\
    class Potentialized_Union_Find {\n    int n, _group_number;\n    vector<int> par,\
    \ rank;\n    vector<Pot> pot; // P(x) = pot[x] P(par[x])\n    vector<bool> valid;\n\
    \    vector<int> link; // \u540C\u3058\u9023\u7D50\u6210\u5206\u306E\u9802\u70B9\
    \u3092\u8F2A\u72B6\u306B\u3064\u306A\u3050\u30EA\u30B9\u30C8\n\n    Pot unit;\n\
    \    function<Pot(const Pot&, const Pot&)> add;\n    function<Pot(const Pot&)>\
    \ neg;\n\n    public:\n    /// @brief \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\
    \u672A\u5B9A\u306E n \u9802\u70B9\u306E\u7A7A\u30B0\u30E9\u30D5\u3092\u751F\u6210\
    \u3059\u308B.\n    /// @param n \u9802\u70B9\u6570 (n >= 0)\n    /// @param add\
    \ \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u306E\u6F14\u7B97 (\u7D50\u5408\u5F8B\u3092\
    \u6E80\u305F\u3059. \u975E\u53EF\u63DB\u3067\u3082\u3088\u3044)\n    /// @param\
    \ unit add \u306E\u5358\u4F4D\u5143\n    /// @param neg \u9006\u5143\u3092\u8FD4\
    \u3059\u95A2\u6570\n    Potentialized_Union_Find(int n, function<Pot(const Pot&,\
    \ const Pot&)> add, const Pot &unit, const function<Pot(const Pot &)> neg):\n\
    \        n(n), _group_number(n), par(vector<int>(n, -1)), rank(vector<int>(n,\
    \ 0)), pot(vector<Pot>(n, unit)), valid(vector<bool>(n, true)), link(n),\n   \
    \     unit(unit), add(add), neg(neg) {\n            iota(link.begin(), link.end(),\
    \ 0);\n        }\n\n    /// @brief \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\u672A\
    \u5B9A\u306E\u9802\u70B9\u3092 1 \u500B\u8FFD\u52A0\u3059\u308B.\n    /// @return\
    \ \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\u756A\u53F7\n    int add_vertex()\
    \ {\n        par.emplace_back(-1);\n        rank.emplace_back(0);\n        pot.emplace_back(unit);\n\
    \        valid.push_back(true);\n        link.emplace_back(n);\n        _group_number++;\n\
    \n        return n++;\n    }\n\n    /// @brief \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \u304C\u672A\u5B9A\u306E\u9802\u70B9\u3092 k \u500B\u8FFD\u52A0\u3059\u308B.\n\
    \    /// @param k \u8FFD\u52A0\u3059\u308B\u500B\u6570 (k <= 0 \u306E\u5834\u5408\
    \u306F\u4F55\u3082\u3057\u306A\u3044)\n    /// @return \u8FFD\u52A0\u3057\u305F\
    \u9802\u70B9\u306E\u756A\u53F7\u306E\u5217\n    vector<int> add_vertices(int k)\
    \ {\n        vector<int> ids;\n        for (; k > 0; k--) { ids.emplace_back(add_vertex());\
    \ }\n\n        return ids;\n    }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\
    \u3059\u308B\u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u3092\u6C42\u3081\
    \u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u4EE3\u8868\
    \u5143\u306E\u9802\u70B9\u756A\u53F7\n    int find(int x) {\n        // x \u81EA\
    \u8EAB\u304C\u4EE3\u8868\u5143\u306A\u3089\u3070, x \u3067\u6C7A\u5B9A\n     \
    \   if (par[x] < 0) { return x; }\n\n        int r = find(par[x]);\n        pot[x]\
    \ = add(pot[x], pot[par[x]]);\n        return par[x] = r;\n    }\n\n    /// @brief\
    \ \u9802\u70B9 x, y \u304C\u9023\u7D50\u304B\u3092\u5224\u5B9A\u3059\u308B.\n\
    \    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\
    \u53F7\n    /// @return \u9023\u7D50\u306A\u3089\u3070 true, \u305D\u3046\u3067\
    \u306A\u3051\u308C\u3070 false\n    inline bool same(int x, int y) { return find(x)\
    \ == find(y); }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\
    \u7D50\u6210\u5206\u306B\u304A\u3051\u308B\u9802\u70B9\u6570\u3092\u6C42\u3081\
    \u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u9023\u7D50\
    \u6210\u5206\u306E\u9802\u70B9\u6570\n    inline int size(int x) { return -par[find(x)];\
    \ }\n\n    /// @brief P(x) = a + P(y) \u3068\u3044\u3046\u60C5\u5831\u3092\u52A0\
    \u3048\u308B.\n    /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\
    \u70B9\u756A\u53F7\n    /// @param a P(x) \u3068 P(y) \u306E\u5DEE\n    /// @return\
    \ \u7D50\u5408\u5F8C\u306E x, y \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\
    \u304C\u7121\u77DB\u76FE\u306A\u3089\u3070 true, \u77DB\u76FE\u304C\u3042\u308C\
    \u3070 false\n    bool unite(int x, int y, Pot a) {\n        a = add(a, potential(y));\n\
    \        a = add(neg(potential(x)), a);\n\n        x = find(x), y = find(y);\n\
    \n        if (x == y) {\n            valid[x] = valid[x] && (a == unit);\n   \
    \         return valid[x];\n        }\n\n        if (rank[x] > rank[y]) {\n  \
    \          swap(x, y);\n            a = neg(a);\n        }\n\n        if (rank[x]\
    \ == rank[y]) { rank[y]++; }\n\n        valid[y] = valid[x] && valid[y];\n\n \
    \       par[y] += par[x];\n\n        par[x] = y;\n        pot[x] = a;\n      \
    \  swap(link[x], link[y]);\n\n        _group_number--;\n\n        return valid[y];\n\
    \    }\n\n    /// @brief x \u306B\u5BFE\u3059\u308B\u4EE3\u8868\u5143\u306E\u30DD\
    \u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u6C42\u3081\u308B. \u3064\u307E\u308A, P(x)\
    \ + (-P(find(x))) \u3092\u6C42\u3081\u308B.\n    /// @param x \u9802\u70B9\u756A\
    \u53F7\n    /// @return x \u306B\u5BFE\u3059\u308B\u4EE3\u8868\u5143\u306E\u30DD\
    \u30C6\u30F3\u30B7\u30E3\u30EB\n    Pot potential(int x) {\n        find(x);\n\
    \        return pot[x];\n    }\n\n    /// @brief x \u306B\u5BFE\u3059\u308B y\
    \ \u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u6C42\u3081\u308B. \u3064\u307E\
    \u308A, P(x) + (-P(y)) \u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\
    \u306E\u9802\u70B9\n    /// @param y \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\
    \u6C42\u3081\u308B\u9802\u70B9\n    /// @return P(x) + (-P(y))\n    /// @note\
    \ same(x, y) \u3067\u3042\u308B\u5FC5\u8981\u304C\u3042\u308B.\n    Pot potential(int\
    \ x, int y) { return add(potential(x), neg(potential(y))); }\n\n    /// @brief\
    \ \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\u304C\u7121\u77DB\
    \u76FE\u304B\u3092\u5224\u5B9A\u3059\u308B.\n    /// @param x \u9802\u70B9\u756A\
    \u53F7\n    /// @return \u7121\u77DB\u76FE\u306A\u3089\u3070 true, \u77DB\u76FE\
    \u304C\u3042\u308C\u3070 false\n    bool is_valid(int x) { return valid[find(x)];\
    \ }\n\n    /// @brief x - y \u9593\u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u304C\
    \u4E00\u610F\u306B\u5B9A\u307E\u308B\u304B\u3092\u5224\u5B9A\u3059\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\u53F7\
    \n    /// @return x, y \u304C\u9023\u7D50\u3067, \u305D\u306E\u9023\u7D50\u6210\
    \u5206\u304C\u7121\u77DB\u76FE\u306A\u3089\u3070 true\n    inline bool is_well_defined(int\
    \ x, int y) { return same(x, y) && is_valid(x); }\n\n    /// @brief P(x) = a +\
    \ P(y) \u3068\u306A\u308A\u5F97\u308B\u304B\u3092\u5224\u5B9A\u3059\u308B.\n \
    \   /// @param x \u9802\u70B9\u756A\u53F7\n    /// @param y \u9802\u70B9\u756A\
    \u53F7\n    /// @param a P(x) \u3068 P(y) \u306E\u5DEE\n    /// @return x, y \u304C\
    \u975E\u9023\u7D50, \u307E\u305F\u306F potential(x, y) == a \u306A\u3089\u3070\
    \ true\n    bool is_possible(int x, int y, Pot a) { return !same(x, y) || potential(x,\
    \ y) == a; }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\
    \u6210\u5206\u306E\u9802\u70B9\u306E\u4E00\u89A7\u3092\u6C42\u3081\u308B.\n  \
    \  /// @param x \u9802\u70B9\u756A\u53F7\n    /// @return \u9802\u70B9\u756A\u53F7\
    \u306E\u5217 (\u5148\u982D\u306F x, \u305D\u308C\u4EE5\u964D\u306E\u9806\u5E8F\
    \u306F\u4E0D\u5B9A)\n    vector<int> members(int x) const {\n        vector<int>\
    \ res{x};\n        for (int y = link[x]; y != x; y = link[y]) { res.emplace_back(y);\
    \ }\n\n        return res;\n    }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\
    \u3059\u308B\u9023\u7D50\u6210\u5206\u306E\u5404\u9802\u70B9 y \u306B\u3064\u3044\
    \u3066, y \u306B\u5BFE\u3059\u308B x \u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\u306E\u9802\u70B9\n \
    \   /// @return (\u9802\u70B9 y, potential(y, x)) \u306E\u5217 (\u9806\u5E8F\u306F\
    \ members(x) \u3068\u540C\u3058)\n    /// @note \u9023\u7D50\u6210\u5206\u306B\
    \u77DB\u76FE\u304C\u3042\u308B\u5834\u5408 (is_valid(x) \u304C false), \u30DD\u30C6\
    \u30F3\u30B7\u30E3\u30EB\u306E\u5024\u306B\u610F\u5473\u306F\u306A\u3044.\n  \
    \  vector<pair<int, Pot>> group_potentials(int x) {\n        vector<pair<int,\
    \ Pot>> res;\n        for (int y: members(x)) { res.emplace_back(y, potential(y,\
    \ x)); }\n\n        return res;\n    }\n\n    /// @brief \u5168\u3066\u306E\u9023\
    \u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u306E\u4E00\u89A7\u3092\u6C42\u3081\
    \u308B.\n    /// @return \u4EE3\u8868\u5143\u306E\u9802\u70B9\u756A\u53F7\u306E\
    \u5217 (\u6607\u9806)\n    vector<int> representatives() const {\n        vector<int>\
    \ res;\n        res.reserve(_group_number);\n        for (int x = 0; x < n; x++)\
    \ {\n            if (par[x] < 0) { res.emplace_back(x); }\n        }\n\n     \
    \   return res;\n    }\n\n    /// @brief \u9023\u7D50\u6210\u5206\u3054\u3068\u306E\
    \u9802\u70B9\u306E\u4E00\u89A7\u3092\u6C42\u3081\u308B.\n    /// @return \u5404\
    \u9023\u7D50\u6210\u5206\u306E\u9802\u70B9\u756A\u53F7\u306E\u5217 (\u6210\u5206\
    \u5185\u306F\u6607\u9806, \u6210\u5206\u306F\u6700\u5C0F\u306E\u9802\u70B9\u756A\
    \u53F7\u306E\u6607\u9806)\n    vector<vector<int>> groups() {\n        vector<int>\
    \ id(n, -1);\n        vector<vector<int>> res;\n        res.reserve(_group_number);\n\
    \n        for (int x = 0; x < n; x++) {\n            int r = find(x);\n      \
    \      if (id[r] == -1) {\n                id[r] = res.size();\n             \
    \   res.emplace_back();\n                res.back().reserve(-par[r]);\n      \
    \      }\n            res[id[r]].emplace_back(x);\n        }\n\n        return\
    \ res;\n    }\n\n    /// @brief \u9023\u7D50\u6210\u5206\u306E\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @return \u9023\u7D50\u6210\u5206\u306E\u6570\n    int group_count()\
    \ const { return _group_number; }\n};\n#line 5 \"verify/original/Potentialized_Union_Find.test.cpp\"\
    \n\n// 3 \u6B21\u5BFE\u79F0\u7FA4 (\u975E\u53EF\u63DB\u7FA4). (a * b)[i] = a[b[i]].\n\
    using Perm = array<int, 3>;\n\nPerm perm_mul(const Perm &a, const Perm &b) {\n\
    \    Perm c;\n    for (int i = 0; i < 3; i++) { c[i] = a[b[i]]; }\n    return\
    \ c;\n}\n\nPerm perm_inverse(const Perm &a) {\n    Perm c;\n    for (int i = 0;\
    \ i < 3; i++) { c[a[i]] = i; }\n    return c;\n}\n\nconst Perm identity_perm{0,\
    \ 1, 2};\n\nvoid verify_int() {\n    Potentialized_Union_Find<int> U(3, [](const\
    \ int &a, const int &b) { return a + b; }, 0, [](const int &a) { return -a; });\n\
    \    assert(U.unite(0, 1, 1));\n    assert(U.is_valid(0) && U.is_valid(1));\n\n\
    \    assert(!U.unite(0, 1, 2));\n    assert(!U.is_valid(0) && !U.is_valid(1));\n\
    \    assert(!U.is_well_defined(0, 1) && !U.is_well_defined(1, 0));\n    assert(U.is_valid(2));\n\
    \n    // \u77DB\u76FE\u3057\u305F\u9023\u7D50\u6210\u5206\u3068\u7D50\u5408\u3059\
    \u308B\u3068, \u7D50\u5408\u5F8C\u3082\u77DB\u76FE\u3057\u3066\u3044\u308B\u306E\
    \u3067 false \u304C\u8FD4\u308B.\n    assert(!U.unite(2, 0, 5));\n    assert(!U.is_valid(2)\
    \ && U.same(0, 2));\n    assert(U.group_count() == 1);\n}\n\n// \u5404\u9802\u70B9\
    \u306E\u771F\u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB truth \u3092\u6C7A\u3081\
    , \u305D\u308C\u3068\u6574\u5408\u3059\u308B\u60C5\u5831 (\u307E\u305F\u306F\u5618\
    \u306E\u60C5\u5831) \u3092\u52A0\u3048\u3066\u611A\u76F4\u89E3\u3068\u6BD4\u8F03\
    \u3059\u308B.\nvoid verify_random() {\n    mt19937 rng(20261218);\n    auto random_perm\
    \ = [&]() {\n        Perm p = identity_perm;\n        shuffle(p.begin(), p.end(),\
    \ rng);\n        return p;\n    };\n\n    for (int t = 0; t < 3000; t++) {\n \
    \       int n = rng() % 7;\n        Potentialized_Union_Find<Perm> U(n, perm_mul,\
    \ identity_perm, perm_inverse);\n        vector<Perm> truth;\n        vector<int>\
    \ label(n);\n        iota(label.begin(), label.end(), 0);\n        vector<bool>\
    \ consistent(n, true);  // \u4EE3\u8868\u30E9\u30D9\u30EB\u3054\u3068\u306E\u7121\
    \u77DB\u76FE\u6027\n        for (int i = 0; i < n; i++) { truth.emplace_back(random_perm());\
    \ }\n\n        for (int q = 0; q < 20; q++) {\n            int m = label.size();\n\
    \            int k = rng() % 6;\n\n            if (k == 0 && m < 12) {\n     \
    \           assert(U.add_vertex() == m);\n                label.emplace_back(m);\n\
    \                consistent.emplace_back(true);\n                truth.emplace_back(random_perm());\n\
    \            } else if (k == 1 && m < 12) {\n                vector<int> ids =\
    \ U.add_vertices((int)(rng() % 3) - 1);\n                for (int v : ids) {\n\
    \                    assert(v == (int)label.size());\n                    label.emplace_back(v);\n\
    \                    consistent.emplace_back(true);\n                    truth.emplace_back(random_perm());\n\
    \                }\n            } else if (m > 0) {\n                int x = rng()\
    \ % m, y = rng() % m;\n                Perm a = perm_mul(truth[x], perm_inverse(truth[y]));\
    \  // \u771F\u306E P(x) P(y)^{-1}\n                bool lie = (label[x] == label[y])\
    \ && (rng() % 4 == 0);  // \u7570\u306A\u308B\u9023\u7D50\u6210\u5206\u3092\u7D50\
    \u3076\u60C5\u5831\u306F\u5E38\u306B\u7121\u77DB\u76FE\n                if (lie)\
    \ { a = perm_mul(a, random_perm()); }\n                bool wrong = (a != perm_mul(truth[x],\
    \ perm_inverse(truth[y])));\n\n                int p = label[x], s = label[y];\n\
    \                bool expected = consistent[p] && consistent[s] && !wrong;\n \
    \               if (p == s && wrong) { expected = false; }\n\n               \
    \ assert(U.unite(x, y, a) == expected);\n\n                if (p != s) { for (int\
    \ &l : label) { if (l == s) { l = p; } } }\n                consistent[p] = expected;\n\
    \            }\n\n            m = label.size();\n\n            // \u9023\u7D50\
    \u6027\u30FB\u7121\u77DB\u76FE\u6027\u30FB\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \n            for (int x = 0; x < m; x++) {\n                assert(U.is_valid(x)\
    \ == consistent[label[x]]);\n                for (int y = 0; y < m; y++) {\n \
    \                   bool connected = (label[x] == label[y]);\n               \
    \     assert(U.same(x, y) == connected);\n                    assert(U.is_well_defined(x,\
    \ y) == (connected && consistent[label[x]]));\n                    if (connected\
    \ && consistent[label[x]]) {\n                        Perm d = perm_mul(truth[x],\
    \ perm_inverse(truth[y]));\n                        assert(U.potential(x, y) ==\
    \ d);\n                        assert(U.is_possible(x, y, d));\n             \
    \           assert(!U.is_possible(x, y, perm_mul(d, Perm{1, 0, 2})));\n      \
    \              }\n                    if (!connected) { assert(U.is_possible(x,\
    \ y, random_perm())); }\n                }\n            }\n\n            // \u9023\
    \u7D50\u6210\u5206\u306E\u5217\u6319\n            vector<vector<int>> expected_groups;\n\
    \            vector<int> id(m, -1);\n            for (int x = 0; x < m; x++) {\n\
    \                if (id[label[x]] == -1) {\n                    id[label[x]] =\
    \ expected_groups.size();\n                    expected_groups.emplace_back();\n\
    \                }\n                expected_groups[id[label[x]]].emplace_back(x);\n\
    \            }\n            assert(U.groups() == expected_groups);\n         \
    \   assert(U.group_count() == (int)expected_groups.size());\n\n            set<int>\
    \ representatives;\n            for (int x = 0; x < m; x++) { representatives.insert(U.find(x));\
    \ }\n            assert(U.representatives() == vector<int>(representatives.begin(),\
    \ representatives.end()));\n\n            for (int x = 0; x < m; x++) {\n    \
    \            assert(U.size(x) == (int)expected_groups[id[label[x]]].size());\n\
    \n                vector<int> members = U.members(x);\n                assert(members[0]\
    \ == x);\n                vector<pair<int, Perm>> gp = U.group_potentials(x);\n\
    \                assert(gp.size() == members.size());\n                for (int\
    \ i = 0; i < (int)members.size(); i++) {\n                    assert(gp[i].first\
    \ == members[i]);\n                    if (consistent[label[x]]) { assert(gp[i].second\
    \ == perm_mul(truth[members[i]], perm_inverse(truth[x]))); }\n               \
    \ }\n                sort(members.begin(), members.end());\n                assert(members\
    \ == expected_groups[id[label[x]]]);\n            }\n        }\n    }\n}\n\n//\
    \ \u9802\u70B9\u3092\u9806\u306B\u7D50\u5408\u3057\u3066\u3082\u6728\u304C\u9396\
    \u306B\u306A\u3089\u305A, find \u306E\u518D\u5E30\u3067\u30B9\u30BF\u30C3\u30AF\
    \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\u3053\u3068\u3092\
    \u78BA\u8A8D\u3059\u308B.\nvoid verify_path() {\n    const int n = 1000000;\n\
    \    Potentialized_Union_Find<int> U(n, [](const int &a, const int &b) { return\
    \ a + b; }, 0, [](const int &a) { return -a; });\n    for (int i = 0; i + 1 <\
    \ n; i++) { assert(U.unite(i, i + 1, 1)); }\n\n    // P(i) = 1 + P(i + 1) \u306A\
    \u306E\u3067, P(0) - P(n - 1) = n - 1 \u3067\u3042\u308B.\n    assert(U.potential(0,\
    \ n - 1) == n - 1);\n    assert(U.size(0) == n && U.group_count() == 1);\n}\n\n\
    int main() {\n    verify_int();\n    verify_random();\n    verify_path();\n  \
    \  cout << \"Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Union_Find/Potentialized_Union_Find.hpp\"\
    \n\n// 3 \u6B21\u5BFE\u79F0\u7FA4 (\u975E\u53EF\u63DB\u7FA4). (a * b)[i] = a[b[i]].\n\
    using Perm = array<int, 3>;\n\nPerm perm_mul(const Perm &a, const Perm &b) {\n\
    \    Perm c;\n    for (int i = 0; i < 3; i++) { c[i] = a[b[i]]; }\n    return\
    \ c;\n}\n\nPerm perm_inverse(const Perm &a) {\n    Perm c;\n    for (int i = 0;\
    \ i < 3; i++) { c[a[i]] = i; }\n    return c;\n}\n\nconst Perm identity_perm{0,\
    \ 1, 2};\n\nvoid verify_int() {\n    Potentialized_Union_Find<int> U(3, [](const\
    \ int &a, const int &b) { return a + b; }, 0, [](const int &a) { return -a; });\n\
    \    assert(U.unite(0, 1, 1));\n    assert(U.is_valid(0) && U.is_valid(1));\n\n\
    \    assert(!U.unite(0, 1, 2));\n    assert(!U.is_valid(0) && !U.is_valid(1));\n\
    \    assert(!U.is_well_defined(0, 1) && !U.is_well_defined(1, 0));\n    assert(U.is_valid(2));\n\
    \n    // \u77DB\u76FE\u3057\u305F\u9023\u7D50\u6210\u5206\u3068\u7D50\u5408\u3059\
    \u308B\u3068, \u7D50\u5408\u5F8C\u3082\u77DB\u76FE\u3057\u3066\u3044\u308B\u306E\
    \u3067 false \u304C\u8FD4\u308B.\n    assert(!U.unite(2, 0, 5));\n    assert(!U.is_valid(2)\
    \ && U.same(0, 2));\n    assert(U.group_count() == 1);\n}\n\n// \u5404\u9802\u70B9\
    \u306E\u771F\u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB truth \u3092\u6C7A\u3081\
    , \u305D\u308C\u3068\u6574\u5408\u3059\u308B\u60C5\u5831 (\u307E\u305F\u306F\u5618\
    \u306E\u60C5\u5831) \u3092\u52A0\u3048\u3066\u611A\u76F4\u89E3\u3068\u6BD4\u8F03\
    \u3059\u308B.\nvoid verify_random() {\n    mt19937 rng(20261218);\n    auto random_perm\
    \ = [&]() {\n        Perm p = identity_perm;\n        shuffle(p.begin(), p.end(),\
    \ rng);\n        return p;\n    };\n\n    for (int t = 0; t < 3000; t++) {\n \
    \       int n = rng() % 7;\n        Potentialized_Union_Find<Perm> U(n, perm_mul,\
    \ identity_perm, perm_inverse);\n        vector<Perm> truth;\n        vector<int>\
    \ label(n);\n        iota(label.begin(), label.end(), 0);\n        vector<bool>\
    \ consistent(n, true);  // \u4EE3\u8868\u30E9\u30D9\u30EB\u3054\u3068\u306E\u7121\
    \u77DB\u76FE\u6027\n        for (int i = 0; i < n; i++) { truth.emplace_back(random_perm());\
    \ }\n\n        for (int q = 0; q < 20; q++) {\n            int m = label.size();\n\
    \            int k = rng() % 6;\n\n            if (k == 0 && m < 12) {\n     \
    \           assert(U.add_vertex() == m);\n                label.emplace_back(m);\n\
    \                consistent.emplace_back(true);\n                truth.emplace_back(random_perm());\n\
    \            } else if (k == 1 && m < 12) {\n                vector<int> ids =\
    \ U.add_vertices((int)(rng() % 3) - 1);\n                for (int v : ids) {\n\
    \                    assert(v == (int)label.size());\n                    label.emplace_back(v);\n\
    \                    consistent.emplace_back(true);\n                    truth.emplace_back(random_perm());\n\
    \                }\n            } else if (m > 0) {\n                int x = rng()\
    \ % m, y = rng() % m;\n                Perm a = perm_mul(truth[x], perm_inverse(truth[y]));\
    \  // \u771F\u306E P(x) P(y)^{-1}\n                bool lie = (label[x] == label[y])\
    \ && (rng() % 4 == 0);  // \u7570\u306A\u308B\u9023\u7D50\u6210\u5206\u3092\u7D50\
    \u3076\u60C5\u5831\u306F\u5E38\u306B\u7121\u77DB\u76FE\n                if (lie)\
    \ { a = perm_mul(a, random_perm()); }\n                bool wrong = (a != perm_mul(truth[x],\
    \ perm_inverse(truth[y])));\n\n                int p = label[x], s = label[y];\n\
    \                bool expected = consistent[p] && consistent[s] && !wrong;\n \
    \               if (p == s && wrong) { expected = false; }\n\n               \
    \ assert(U.unite(x, y, a) == expected);\n\n                if (p != s) { for (int\
    \ &l : label) { if (l == s) { l = p; } } }\n                consistent[p] = expected;\n\
    \            }\n\n            m = label.size();\n\n            // \u9023\u7D50\
    \u6027\u30FB\u7121\u77DB\u76FE\u6027\u30FB\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\
    \n            for (int x = 0; x < m; x++) {\n                assert(U.is_valid(x)\
    \ == consistent[label[x]]);\n                for (int y = 0; y < m; y++) {\n \
    \                   bool connected = (label[x] == label[y]);\n               \
    \     assert(U.same(x, y) == connected);\n                    assert(U.is_well_defined(x,\
    \ y) == (connected && consistent[label[x]]));\n                    if (connected\
    \ && consistent[label[x]]) {\n                        Perm d = perm_mul(truth[x],\
    \ perm_inverse(truth[y]));\n                        assert(U.potential(x, y) ==\
    \ d);\n                        assert(U.is_possible(x, y, d));\n             \
    \           assert(!U.is_possible(x, y, perm_mul(d, Perm{1, 0, 2})));\n      \
    \              }\n                    if (!connected) { assert(U.is_possible(x,\
    \ y, random_perm())); }\n                }\n            }\n\n            // \u9023\
    \u7D50\u6210\u5206\u306E\u5217\u6319\n            vector<vector<int>> expected_groups;\n\
    \            vector<int> id(m, -1);\n            for (int x = 0; x < m; x++) {\n\
    \                if (id[label[x]] == -1) {\n                    id[label[x]] =\
    \ expected_groups.size();\n                    expected_groups.emplace_back();\n\
    \                }\n                expected_groups[id[label[x]]].emplace_back(x);\n\
    \            }\n            assert(U.groups() == expected_groups);\n         \
    \   assert(U.group_count() == (int)expected_groups.size());\n\n            set<int>\
    \ representatives;\n            for (int x = 0; x < m; x++) { representatives.insert(U.find(x));\
    \ }\n            assert(U.representatives() == vector<int>(representatives.begin(),\
    \ representatives.end()));\n\n            for (int x = 0; x < m; x++) {\n    \
    \            assert(U.size(x) == (int)expected_groups[id[label[x]]].size());\n\
    \n                vector<int> members = U.members(x);\n                assert(members[0]\
    \ == x);\n                vector<pair<int, Perm>> gp = U.group_potentials(x);\n\
    \                assert(gp.size() == members.size());\n                for (int\
    \ i = 0; i < (int)members.size(); i++) {\n                    assert(gp[i].first\
    \ == members[i]);\n                    if (consistent[label[x]]) { assert(gp[i].second\
    \ == perm_mul(truth[members[i]], perm_inverse(truth[x]))); }\n               \
    \ }\n                sort(members.begin(), members.end());\n                assert(members\
    \ == expected_groups[id[label[x]]]);\n            }\n        }\n    }\n}\n\n//\
    \ \u9802\u70B9\u3092\u9806\u306B\u7D50\u5408\u3057\u3066\u3082\u6728\u304C\u9396\
    \u306B\u306A\u3089\u305A, find \u306E\u518D\u5E30\u3067\u30B9\u30BF\u30C3\u30AF\
    \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\u3053\u3068\u3092\
    \u78BA\u8A8D\u3059\u308B.\nvoid verify_path() {\n    const int n = 1000000;\n\
    \    Potentialized_Union_Find<int> U(n, [](const int &a, const int &b) { return\
    \ a + b; }, 0, [](const int &a) { return -a; });\n    for (int i = 0; i + 1 <\
    \ n; i++) { assert(U.unite(i, i + 1, 1)); }\n\n    // P(i) = 1 + P(i + 1) \u306A\
    \u306E\u3067, P(0) - P(n - 1) = n - 1 \u3067\u3042\u308B.\n    assert(U.potential(0,\
    \ n - 1) == n - 1);\n    assert(U.size(0) == n && U.group_count() == 1);\n}\n\n\
    int main() {\n    verify_int();\n    verify_random();\n    verify_path();\n  \
    \  cout << \"Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Union_Find/Potentialized_Union_Find.hpp
  isVerificationFile: true
  path: verify/original/Potentialized_Union_Find.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Potentialized_Union_Find.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Potentialized_Union_Find.test.cpp
- /verify/verify/original/Potentialized_Union_Find.test.cpp.html
title: verify/original/Potentialized_Union_Find.test.cpp
---
