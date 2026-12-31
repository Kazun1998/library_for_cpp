---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Max_Flow/Max_Flow.hpp
    title: "\u6700\u5927\u6D41"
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
  bundledCode: "#line 1 \"verify/original/Max_Flow.test.cpp\"\n#define PROBLEM \"\
    https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\n\n#line\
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
    \    }\n};\n#line 2 \"Max_Flow/Max_Flow.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Max_Flow/Max_Flow.hpp\n\
    \n#line 6 \"Max_Flow/Max_Flow.hpp\"\n\nnamespace max_flow {\n    template<typename\
    \ Cap>\n    struct Arc {\n        /// @brief \u5F27\u306E id (\u9806\u8FBA\u3068\
    \u9006\u8FBA\u3067\u5171\u901A)\n        int id;\n\n        /// @brief \u5F27\u306E\
    \u59CB\u70B9\u3068\u7D42\u70B9\n        int source, target;\n\n        /// @brief\
    \ \u5BB9\u91CF\u3068\u73FE\u5728\u306E\u6D41\u91CF (\u9006\u8FBA\u3067\u306F cap\
    \ = 0, flow = -(\u9806\u8FBA\u306E\u6D41\u91CF))\n        Cap cap, flow;\n\n \
    \       /// @brief true \u2192 add_arc \u3067\u8FFD\u52A0\u3057\u305F\u5F27 (\u9806\
    \u8FBA), false \u2192 \u6B8B\u4F59\u30B0\u30E9\u30D5\u7528\u306E\u9006\u8FBA\n\
    \        bool direction;\n\n        /// @brief \u5BFE\u306B\u306A\u308B\u5F27\
    \ (source \u3068 target \u3092\u5165\u308C\u66FF\u3048\u305F\u5F27) \u3078\u306E\
    \u30DD\u30A4\u30F3\u30BF.\n        /// \u9806\u8FBA\u306A\u3089\u9006\u8FBA\u3092\
    , \u9006\u8FBA\u306A\u3089\u9806\u8FBA\u3092\u6307\u3059.\n        Arc* rev;\n\
    \n        Arc(int id, int source, int target, Cap cap, Cap flow, bool direction):\n\
    \            id(id), source(source), target(target), cap(cap), flow(flow), direction(direction),\
    \ rev(nullptr) {}\n\n        /// @brief \u6B8B\u4F59\u5BB9\u91CF\u304C\u6B63 (\u307E\
    \u3060\u6D41\u305B\u308B) \u304B\u3069\u3046\u304B\u3092\u5224\u5B9A\u3059\u308B\
    \n        /// @return \u6B8B\u4F59\u5BB9\u91CF\u304C\u6B63\u306A\u3089\u3070 true\n\
    \        inline bool is_flowable() const { return flow < cap; }\n\n        ///\
    \ @brief \u6B8B\u4F59\u5BB9\u91CF\u3092\u6C42\u3081\u308B\n        /// @return\
    \ \u6B8B\u4F59\u5BB9\u91CF cap - flow\n        inline Cap remain() const { return\
    \ cap - flow; }\n\n        /// @brief \u3053\u306E\u5F27\u306B\u6D41\u91CF d \u3092\
    \u6D41\u3059. \u5BFE\u306B\u306A\u308B\u5F27\u306E\u6D41\u91CF\u3082 -d \u3060\
    \u3051\u66F4\u65B0\u3059\u308B.\n        /// @param d \u6D41\u3059\u91CF\n   \
    \     void push(Cap d) {\n            flow += d;\n            rev->flow -= d;\n\
    \        }\n    };\n\n    template<typename Cap>\n    struct Max_Flow {\n    \
    \    private:\n        using V = int;\n        vector<vector<Arc<Cap>*>> adj_out;\n\
    \        vector<Arc<Cap>*> arcs;\n        vector<int> level, iter;\n\n       \
    \ /// @brief \u6B8B\u4F59\u30B0\u30E9\u30D5\u4E0A\u3067 s \u304B\u3089\u306E BFS\
    \ \u3092\u884C\u3044, level (s \u304B\u3089\u306E\u8DDD\u96E2) \u3092\u8A08\u7B97\
    \u3059\u308B.\n        /// t \u306B\u5230\u9054\u3057\u305F\u6642\u70B9\u3067\u6253\
    \u3061\u5207\u308B.\n        /// @param s \u59CB\u70B9\n        /// @param t \u7D42\
    \u70B9\n        /// @return \u6B8B\u4F59\u30B0\u30E9\u30D5\u3067 s \u304B\u3089\
    \ t \u306B\u5230\u9054\u53EF\u80FD\u306A\u3089\u3070 true\n        bool bfs(const\
    \ V s, const V t) {\n            level.assign(order(), -1);\n            queue<V>\
    \ Q;\n\n            Q.push(s);\n            level[s] = 0;\n\n            while\
    \ (!Q.empty()) {\n                V v = Q.front(); Q.pop();\n\n              \
    \  for (Arc<Cap>* arc: adj_out[v]) {\n                    unless(arc->is_flowable()\
    \ && level[arc->target] == -1) { continue; }\n\n                    level[arc->target]\
    \ = level[v] + 1;\n                    if (arc->target == t) { return true; }\n\
    \n                    Q.push(arc->target);\n                }\n            }\n\
    \n            return false;\n        }\n\n        /// @brief \u30EC\u30D9\u30EB\
    \u30B0\u30E9\u30D5\u4E0A\u3067 v \u304B\u3089 t \u3078\u306E\u5897\u52A0\u30D1\
    \u30B9\u3092 1 \u672C\u63A2\u3057, \u305D\u3053\u306B\u6D41\u3059.\n        ///\
    \ iter[v] \u3092\u9032\u3081\u308B\u3053\u3068\u3067, 1 \u56DE\u306E\u30D5\u30A7\
    \u30FC\u30BA\u5185\u3067\u540C\u3058\u5F27\u3092\u518D\u63A2\u7D22\u3057\u306A\
    \u3044.\n        /// @param v \u73FE\u5728\u306E\u9802\u70B9\n        /// @param\
    \ t \u7D42\u70B9\n        /// @param f \u6D41\u91CF\u306E\u4E0A\u9650 (unlimited\
    \ = true \u306E\u3068\u304D\u306F\u7121\u8996\u3055\u308C\u308B)\n        ///\
    \ @param unlimited true \u306E\u3068\u304D, \u6D41\u91CF\u306E\u4E0A\u9650\u306F\
    \u7121\u3044\u3082\u306E\u3068\u3057\u3066\u6271\u3046\n        /// @return \u6D41\
    \u3057\u305F\u91CF (\u5897\u52A0\u30D1\u30B9\u304C\u7121\u3051\u308C\u3070 0)\n\
    \        Cap dfs(const V v, const V t, const Cap f, const bool unlimited) {\n\
    \            if (v == t) { return f; }\n\n            for (int &i = iter[v]; i\
    \ < (int)adj_out[v].size(); ++i) {\n                Arc<Cap>* arc = adj_out[v][i];\n\
    \n                unless(arc->is_flowable() && level[v] < level[arc->target])\
    \ { continue; }\n\n                Cap next_f = unlimited ? arc->remain() : min(f,\
    \ arc->remain());\n                Cap d = dfs(arc->target, t, next_f, false);\n\
    \n                unless(d > 0) { continue; }\n\n                arc->push(d);\n\
    \                return d;\n            }\n\n            return 0;\n        }\n\
    \n        public:\n        /// @brief N \u9802\u70B9\u306E\u30D5\u30ED\u30FC\u5834\
    \u3092\u751F\u6210\u3059\u308B\n        /// @param N \u4F4D\u6570\n        Max_Flow(int\
    \ N = 0) {\n            adj_out.resize(N);\n            level.resize(N);\n   \
    \         iter.resize(N);\n        }\n\n        // \u5F27\u3092\u751F\u30DD\u30A4\
    \u30F3\u30BF\u3067\u6240\u6709\u3059\u308B\u306E\u3067, \u30B3\u30D4\u30FC\u306F\
    \u7981\u6B62\u3057\u3066\u30E0\u30FC\u30D6\u306E\u307F\u8A31\u3059.\n        Max_Flow(const\
    \ Max_Flow&) = delete;\n        Max_Flow& operator=(const Max_Flow&) = delete;\n\
    \        Max_Flow(Max_Flow&&) noexcept = default;\n\n        Max_Flow& operator=(Max_Flow&&\
    \ other) noexcept {\n            // \u5143\u3005\u6301\u3063\u3066\u3044\u305F\
    \u5F27\u306F, other \u306E\u30C7\u30B9\u30C8\u30E9\u30AF\u30BF\u304C\u89E3\u653E\
    \u3059\u308B.\n            adj_out.swap(other.adj_out);\n            arcs.swap(other.arcs);\n\
    \            level.swap(other.level);\n            iter.swap(other.iter);\n  \
    \          return *this;\n        }\n\n        /// @brief \u78BA\u4FDD\u3057\u305F\
    \u5F27 (\u9806\u8FBA\u3068\u9006\u8FBA) \u3092\u89E3\u653E\u3059\u308B\n     \
    \   ~Max_Flow() {\n            for (Arc<Cap>* arc : arcs) {\n                if\
    \ (arc->rev) { delete arc->rev; }\n                delete arc;\n            }\n\
    \        }\n\n        /// @brief \u30D5\u30ED\u30FC\u5834\u306E\u4F4D\u6570\u3092\
    \u8FD4\u3059\n        /// @return \u4F4D\u6570\n        inline int order() const\
    \ { return adj_out.size(); }\n\n        /// @brief \u30D5\u30ED\u30FC\u5834\u306E\
    \u30B5\u30A4\u30BA\u3092\u6C42\u3081\u308B\n        /// @return \u30B5\u30A4\u30BA\
    \n        inline int size() const { return arcs.size(); }\n\n        /// @brief\
    \ \u9802\u70B9 u \u304B\u3089\u9802\u70B9 v \u3078\u306E\u5BB9\u91CF cap \u306E\
    \u5F27\u3092\u8FFD\u52A0\u3059\u308B\n        /// @param u \u59CB\u70B9\n    \
    \    /// @param v \u7D42\u70B9\n        /// @param cap \u5BB9\u91CF\n        ///\
    \ @return \u8FFD\u52A0\u3057\u305F\u5F27\u306E id\n        int add_arc(const V\
    \ u, const V v, const Cap cap) {\n            int m = size();\n\n            Arc<Cap>*\
    \ arc = new Arc<Cap>(m, u, v, cap, 0, true);\n            Arc<Cap>* rev_arc =\
    \ new Arc<Cap>(m, v, u, 0, 0, false);\n\n            arc->rev = rev_arc;\n   \
    \         rev_arc->rev = arc;\n\n            adj_out[u].emplace_back(arc);\n \
    \           adj_out[v].emplace_back(rev_arc);\n            arcs.emplace_back(arc);\n\
    \n            return m;\n        }\n\n        /// @brief 1 \u9802\u70B9\u3092\u8FFD\
    \u52A0\u3059\u308B.\n        /// @return \u8FFD\u52A0\u3057\u305F\u9802\u70B9\u306E\
    \u756A\u53F7\n        int add_vertex() {\n            adj_out.emplace_back();\n\
    \            level.emplace_back(-1);\n            iter.emplace_back(0);\n\n  \
    \          return order() - 1;\n        }\n\n        /// @brief source \u304B\u3089\
    \ target \u3078\u306E\u6700\u5927\u6D41\u306E\u5927\u304D\u3055\u3092\u6C42\u3081\
    \u308B\n        /// @param source \u59CB\u70B9\n        /// @param target \u7D42\
    \u70B9\n        /// @return \u6700\u5927\u6D41\u306E\u5927\u304D\u3055\n     \
    \   Cap max_flow(const V source, const V target) {\n            Cap flow = 0;\n\
    \            while (bfs(source, target)) {\n                iter.assign(order(),\
    \ 0);\n                Cap f;\n                while ((f = dfs(source, target,\
    \ Cap(0), true)) > 0) {\n                    flow += f;\n                }\n \
    \           }\n\n            return flow;\n        }\n\n        /// @brief source\
    \ \u304B\u3089 target \u3078\u306E\u9AD8\u3005 flow_limit \u307E\u3067\u306E\u6700\
    \u5927\u6D41\u306E\u5927\u304D\u3055\u3092\u6C42\u3081\u308B\n        /// @param\
    \ source \u59CB\u70B9\n        /// @param target \u7D42\u70B9\n        /// @param\
    \ flow_limit \u6D41\u3059\u5BB9\u91CF\u306E\u4E0A\u9650\n        /// @return \u6700\
    \u5927\u6D41\u306E\u5927\u304D\u3055\n        Cap max_flow(const V source, const\
    \ V target, Cap flow_limit) {\n            Cap flow = 0;\n            while (flow\
    \ < flow_limit && bfs(source, target)) {\n                iter.assign(order(),\
    \ 0);\n                Cap f;\n                while (flow < flow_limit && (f\
    \ = dfs(source, target, flow_limit - flow, false)) > 0) {\n                  \
    \  flow += f;\n                }\n            }\n\n            return flow;\n\
    \        }\n\n        /// @brief max_flow \u3067\u6C42\u3081\u305F\u6D41\u308C\
    \u3092\u53D6\u5F97\u3059\u308B.\n        /// @return \u7B2C u \u8981\u7D20\u306F\
    , u \u3092\u59CB\u70B9\u3068\u3059\u308B\u5404\u5F27\u306B\u3064\u3044\u3066 (\u5F27\
    \u306E id, \u7D42\u70B9, \u6D41\u91CF) \u3092\u4E26\u3079\u305F\u3082\u306E\n\
    \        vector<vector<tuple<int, V, Cap>>> get_flow() const {\n            vector<vector<tuple<int,\
    \ V, Cap>>> flow(order());\n\n            for (Arc<Cap>* arc: arcs) {\n      \
    \          flow[arc->source].emplace_back(\n                    arc->id,\n   \
    \                 arc->target,\n                    arc->flow\n              \
    \  );\n            }\n\n            return flow;\n        }\n\n        /// @brief\
    \ \u6700\u5C0F\u30AB\u30C3\u30C8\u3092\u6C42\u3081\u308B. max_flow(s, t) \u3092\
    \u547C\u3093\u3060\u5F8C\u306B\u4F7F\u3046\u3053\u3068.\n        /// @param s\
    \ \u59CB\u70B9\n        /// @return \u9577\u3055 N \u306E\u914D\u5217 group. \u6B8B\
    \u4F59\u30B0\u30E9\u30D5\u3067 s \u304B\u3089\u5230\u9054\u53EF\u80FD\u306A\u9802\
    \u70B9 (s \u5074) \u304C false, \u305D\u308C\u4EE5\u5916 (t \u5074) \u304C true\n\
    \        vector<bool> min_cut(const int s) {\n            vector<bool> group(order(),\
    \ true); group[s] = false;\n\n            deque<V> Q{s};\n\n            while\
    \ (!Q.empty()) {\n                V x = Q.front(); Q.pop_front();\n\n        \
    \        for (Arc<Cap>* arc: adj_out[x]) {\n                    V y = arc->target;\n\
    \                    unless(arc->is_flowable() && group[y]) { continue; }\n\n\
    \                    group[y] = false;\n                    Q.emplace_back(y);\n\
    \                }\n            }\n\n            return group;\n        }\n  \
    \  };\n}\n#line 5 \"verify/original/Max_Flow.test.cpp\"\n\nvoid verify() {\n \
    \   using F = max_flow::Max_Flow<int>;\n    static_assert(!is_copy_constructible_v<F>);\n\
    \    static_assert(!is_copy_assignable_v<F>);\n\n    F A(2);\n    A.add_arc(0,\
    \ 1, 3);\n    F B = move(A);\n\n    F C(3);\n    C.add_arc(0, 2, 1);\n    C =\
    \ move(B);\n    assert(C.max_flow(0, 1) == 3);\n}\n\nint main() {\n    verify();\n\
    \    cout << \"Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Max_Flow/Max_Flow.hpp\"\
    \n\nvoid verify() {\n    using F = max_flow::Max_Flow<int>;\n    static_assert(!is_copy_constructible_v<F>);\n\
    \    static_assert(!is_copy_assignable_v<F>);\n\n    F A(2);\n    A.add_arc(0,\
    \ 1, 3);\n    F B = move(A);\n\n    F C(3);\n    C.add_arc(0, 2, 1);\n    C =\
    \ move(B);\n    assert(C.max_flow(0, 1) == 3);\n}\n\nint main() {\n    verify();\n\
    \    cout << \"Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Max_Flow/Max_Flow.hpp
  isVerificationFile: true
  path: verify/original/Max_Flow.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Max_Flow.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Max_Flow.test.cpp
- /verify/verify/original/Max_Flow.test.cpp.html
title: verify/original/Max_Flow.test.cpp
---
