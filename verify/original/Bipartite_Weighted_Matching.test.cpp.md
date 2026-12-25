---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Min_Cost_Flow/Bipartite_Weighted_Matching.hpp
    title: "\u4E8C\u90E8\u30B0\u30E9\u30D5\u306E\u91CD\u307F\u4ED8\u304D\u30DE\u30C3\
      \u30C1\u30F3\u30B0"
  - icon: ':heavy_check_mark:'
    path: Min_Cost_Flow/Min_Cost_Flow.hpp
    title: Min_Cost_Flow/Min_Cost_Flow.hpp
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
  bundledCode: "#line 1 \"verify/original/Bipartite_Weighted_Matching.test.cpp\"\n\
    #define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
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
    \ T &x) { return x <= 0; }\n\n// \u6307\u6570\u306B\u95A2\u3059\u308B\u95A2\u6570\
    \n\n// \u7E70\u308A\u8FD4\u3057\u4E8C\u4E57\u6CD5\u306B\u3088\u308A, res \u306B\
    \ x \u306E n \u4E57\u3092\u639B\u3051\u305F\u5024\u3092\u6C42\u3081\u308B (n <=\
    \ 0 \u306E\u3068\u304D\u306F res).\n// mul \u306F\u7A4D, square \u306F\u4E8C\u4E57\
    \u3092\u6C42\u3081\u308B\u95A2\u6570.\ntemplate<typename T, std::integral U, typename\
    \ Mul, typename Square>\nconstexpr T binary_power(T x, U n, T res, Mul mul, Square\
    \ square) {\n    while (n > 0) {\n        if (n & 1) { res = mul(res, x); }\n\
    \        n >>= 1;\n        // \u4F7F\u308F\u306A\u3044\u4E8C\u4E57\u306F\u8A08\
    \u7B97\u3057\u306A\u3044 (\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3092\u907F\
    \u3051\u308B).\n        if (n > 0) { x = square(x); }\n    }\n    return res;\n\
    }\n\n// \u4E8C\u4E57\u3092 mul(x, x) \u3067\u6C42\u3081\u308B\u7248.\ntemplate<typename\
    \ T, std::integral U, typename Mul = std::multiplies<>>\nconstexpr T binary_power(T\
    \ x, U n, T res, Mul mul = {}) {\n    return binary_power(x, n, res, mul, [&mul](const\
    \ T &a) -> T { return mul(a, a); });\n}\n\n// x \u306E y \u4E57\u3092\u6C42\u3081\
    \u308B.\nconstexpr ll intpow(ll x, ll y) { return binary_power(x, y, 1ll); }\n\
    \nconstexpr ll pow(ll x, ll y) { return intpow(x, y); }\n\n// x \u306E y \u4E57\
    \u3092 z \u3067\u5272\u3063\u305F\u4F59\u308A (0 \u4EE5\u4E0A z \u672A\u6E80)\
    \ \u3092\u6C42\u3081\u308B (y >= 0, 1 <= z < 2^64).\ntemplate<std::integral X,\
    \ std::integral Y, std::integral Z>\nconstexpr std::common_type_t<X, Z> modpow(X\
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
    \ \u306E\u3068\u304D\u306F, 0 \u3068\u3059\u308B).\nll isqrt(const ll &N) { \n\
    \    if (N <= 0) { return 0; }\n\n    ll x = sqrtl(N);\n    while ((x + 1) * (x\
    \ + 1) <= N) { x++; }\n    while (x * x > N) { x--; }\n\n    return x;\n}\n\n\
    // floor(sqrt(N)) \u3092\u6C42\u3081\u308B (N < 0 \u306E\u3068\u304D\u306F, 0\
    \ \u3068\u3059\u308B).\nll floor_sqrt(const ll &N) { return isqrt(N); }\n\n//\
    \ ceil(sqrt(N)) \u3092\u6C42\u3081\u308B (N < 0 \u306E\u3068\u304D\u306F, 0 \u3068\
    \u3059\u308B).\nll ceil_sqrt(const ll &N) {\n    ll x = isqrt(N);\n    return\
    \ x * x == N ? x : x + 1;\n}\n#line 66 \"template/template.hpp\"\n\n// inout\n\
    #line 2 \"template/inout.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/inout.hpp\n\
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
    \    }\n};\n#line 2 \"Min_Cost_Flow/Bipartite_Weighted_Matching.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Bipartite_Weighted_Matching.hpp\n\
    \n#line 2 \"Min_Cost_Flow/Min_Cost_Flow.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Min_Cost_Flow/Min_Cost_Flow.hpp\n\
    \n#line 6 \"Min_Cost_Flow/Min_Cost_Flow.hpp\"\n\nnamespace min_cost_flow {\n \
    \   template<class Cap, class Cost>\n    struct Arc {\n        int id, source,\
    \ target;\n        Cap cap, flow;\n        Cost cost;\n        bool direction;\n\
    \        Arc* rev;\n\n        Arc(int id, int source, int target, Cap cap, Cap\
    \ flow, Cost cost, bool direction):\n            id(id), source(source), target(target),\
    \ cap(cap), flow(flow), cost(cost), direction(direction), rev(nullptr) {}\n\n\
    \        inline bool is_flowable() const { return flow < cap; }\n        inline\
    \ Cap remain() const { return cap - flow; }\n\n        void push(Cap d) {\n  \
    \          flow += d;\n            rev->flow -= d;\n        }\n    };\n\n    template<class\
    \ Cap, class Cost>\n    class Min_Cost_Flow {\n        public:\n        Min_Cost_Flow(int\
    \ n): Min_Cost_Flow(n, 1) {}\n\n        // The Rule of Five:\n        // This\
    \ class manages raw pointers in `arcs`, so we must define the\n        // special\
    \ member functions to handle resource ownership correctly.\n\n        // 1. Copy\
    \ constructor (deleted to prevent shallow copies)\n        Min_Cost_Flow(const\
    \ Min_Cost_Flow&) = delete;\n\n        // 2. Copy assignment operator (deleted)\n\
    \        Min_Cost_Flow& operator=(const Min_Cost_Flow&) = delete;\n\n        //\
    \ 3. Move constructor (default is sufficient and efficient)\n        Min_Cost_Flow(Min_Cost_Flow&&)\
    \ noexcept = default;\n\n        // 4. Move assignment operator\n        Min_Cost_Flow&\
    \ operator=(Min_Cost_Flow&& other) noexcept {\n            if (this != &other)\
    \ {\n                // Release resources of the destination object\n        \
    \        for (auto* arc : arcs) {\n                    delete arc->rev;\n    \
    \                delete arc;\n                }\n                // Pilfer (move)\
    \ resources from the source object\n                n = other.n;\n           \
    \     adjacent_out = std::move(other.adjacent_out);\n                arcs = std::move(other.arcs);\n\
    \                potential = std::move(other.potential);\n                pre_v\
    \ = std::move(other.pre_v);\n                pre_a = std::move(other.pre_a);\n\
    \                dist = std::move(other.dist);\n                reachable = std::move(other.reachable);\n\
    \                objective = other.objective;\n            }\n            return\
    \ *this;\n        }\n\n        ~Min_Cost_Flow() {\n            for (auto* arc\
    \ : arcs) {\n                delete arc->rev;\n                delete arc;\n \
    \           }\n        }\n\n        inline int order() const { return n; }\n \
    \       inline int size() const { return arcs.size(); }\n\n        Arc<Cap, Cost>*\
    \ add_arc(int u, int v, Cap cap, Cost cost) {\n            int m = size();\n\n\
    \            Arc<Cap, Cost>* arc = new Arc<Cap, Cost>(m, u, v, cap, Cap(0), objective\
    \ * cost, true);\n            Arc<Cap, Cost>* rev_arc = new Arc<Cap, Cost>(m,\
    \ v, u, Cap(0), Cap(0), -objective * cost, false);\n\n            arc->rev = rev_arc;\n\
    \            rev_arc->rev = arc;\n\n            adjacent_out[u].emplace_back(arc);\n\
    \            adjacent_out[v].emplace_back(rev_arc);\n            arcs.emplace_back(arc);\n\
    \n            return arc;\n        }\n\n        // \u6D41\u91CF f \u3092\u6D41\
    \u3057\u305F\u3068\u304D\u306E\u6700\u5C0F\u30B3\u30B9\u30C8\u3092\u8FD4\u3059\
    \n        // \u6D41\u91CF f \u3092\u6D41\u305B\u306A\u3044\u5834\u5408\u306F nullopt\n\
    \        optional<Cost> flow(int source, int target, Cap flow_amount) {\n    \
    \        vector<Cost> g = slope(source, target, flow_amount);\n            //\
    \ \u5B9F\u969B\u306B\u6D41\u305B\u305F\u6D41\u91CF\u304C\u8981\u6C42\u3055\u308C\
    \u305F\u6D41\u91CF\u306B\u6E80\u305F\u306A\u3044\u5834\u5408\u306F\u4E0D\u53EF\
    \u80FD\n            if (g.size() - 1 < flow_amount) {\n                return\
    \ nullopt;\n            }\n            // g[k] \u306F k \u5358\u4F4D\u306E\u30D5\
    \u30ED\u30FC\u3092\u6D41\u3057\u305F\u3068\u304D\u306E\u6700\u5C0F\u30B3\u30B9\
    \u30C8\n            return g[flow_amount];\n        }\n\n        vector<Cost>\
    \ slope(int source, int target) {\n            return slope(source, target, -1);\n\
    \        }\n\n        // \u6D41\u91CF\u3068\u30B3\u30B9\u30C8\u306E\u95A2\u4FC2\
    \u3092\u8868\u3059\u50BE\u304D\u3092\u8A08\u7B97\u3059\u308B (Primal-Dual\u6CD5\
    )\n        vector<Cost> slope(int source, int target, Cap flow_limit) {\n    \
    \        potential.assign(n, Cost(0));\n            vector<Cost> g{Cost(0)};\n\
    \n            while (flow_limit != 0) {\n                calculate_potential(source);\n\
    \                if (!reachable[target]) {\n                    // \u3053\u308C\
    \u4EE5\u4E0A\u30D5\u30ED\u30FC\u3092\u6D41\u305B\u308B\u7D4C\u8DEF\u304C\u306A\
    \u3044\n                    break;\n                }\n\n                // \u30DD\
    \u30C6\u30F3\u30B7\u30E3\u30EB\u306E\u66F4\u65B0\n                for (int v =\
    \ 0; v < n; ++v) {\n                    if (reachable[v]) { // \u5230\u9054\u53EF\
    \u80FD\u306A\u9802\u70B9\u306E\u307F\u66F4\u65B0\n                        potential[v]\
    \ += dist[v];\n                    }\n                }\n\n                //\
    \ \u4ECA\u56DE\u6D41\u3059\u6D41\u91CF\u3092\u8A08\u7B97\n                Cap\
    \ push_flow = flow_limit;\n                for (int u = target; u != source; u\
    \ = pre_v[u]) {\n                    if (flow_limit < 0 && u == target) {\n  \
    \                      push_flow = pre_a[u]->remain();\n                    }\
    \ else {\n                        chmin(push_flow, pre_a[u]->remain());\n    \
    \                }\n                }\n\n                if (flow_limit >= 0)\
    \ flow_limit -= push_flow;\n\n                // \u30B3\u30B9\u30C8\u5C65\u6B74\
    \u3092\u66F4\u65B0\n                for (int k = 0; k < push_flow; ++k) {\n  \
    \                  g.emplace_back(g.back() + objective * potential[target]);\n\
    \                }\n\n                // \u5B9F\u969B\u306B\u30D5\u30ED\u30FC\u3092\
    \u6D41\u3059\n                for (int u = target; u != source; u = pre_v[u])\
    \ {\n                    pre_a[u]->push(push_flow);\n                }\n     \
    \       }\n\n            return g;\n        }\n\n        vector<Arc<Cap, Cost>>\
    \ get_flow() const {\n            vector<Arc<Cap, Cost>> res;\n            for\
    \ (const auto* arc : arcs) {\n                res.push_back(*arc);\n         \
    \   }\n            return res;\n        }\n\n        Arc<Cap, Cost>* get_arc(int\
    \ j) const { return arcs[j]; }\n\n        protected:\n        Min_Cost_Flow(int\
    \ n, int objective): n(n), adjacent_out(n), objective(objective) {}\n\n      \
    \  private:\n        int n;\n        vector<vector<Arc<Cap, Cost>*>> adjacent_out;\n\
    \        vector<Arc<Cap, Cost>*> arcs;\n        vector<Cost> potential;\n    \
    \    vector<int> pre_v;\n        vector<Arc<Cap, Cost>*> pre_a;\n        vector<Cost>\
    \ dist;\n        vector<bool> reachable;\n        int objective;\n\n        //\
    \ \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u7528\u3044\u305FDijkstra\u6CD5\u3067\
    \u6700\u77ED\u8DEF\u3092\u8A08\u7B97\n        void calculate_potential(int s)\
    \ {\n            pre_v.assign(n, -1);\n            pre_a.assign(n, nullptr);\n\
    \            dist.assign(n, Cost(0));\n            reachable.assign(n, false);\n\
    \            dist[s] = Cost(0);\n            reachable[s] = true;\n\n        \
    \    priority_queue<pair<Cost, int>, vector<pair<Cost, int>>, greater<pair<Cost,\
    \ int>>> Q;\n            Q.emplace(dist[s], s);\n\n            while(!Q.empty())\
    \ {\n                auto [d, v] = Q.top();\n                Q.pop();\n\n    \
    \            if (d > dist[v]) continue;\n\n                for (Arc<Cap, Cost>*\
    \ arc: adjacent_out[v]) {\n                    int w = arc->target;\n        \
    \            // \u7E2E\u7D04\u30B3\u30B9\u30C8 (reduced cost)\n              \
    \      Cost reduced_cost = arc->cost + potential[v] - potential[w];\n        \
    \            Cost new_cost = d + reduced_cost;\n                    if (!(arc->remain()\
    \ > 0 && (!reachable[w] || dist[w] > new_cost))) continue;\n\n               \
    \     dist[w] = new_cost;\n                    reachable[w] = true;\n        \
    \            pre_v[w] = v;\n                    pre_a[w] = arc;\n            \
    \        Q.emplace(dist[w], w);\n                }\n            }\n        }\n\
    \    };\n\n    template <class Cap, class Cost>\n    class Max_Gain_Flow : public\
    \ Min_Cost_Flow<Cap, Cost> {\n        public:\n        Max_Gain_Flow(int n): Min_Cost_Flow<Cap,\
    \ Cost>(n, -1) {}\n    };\n}\n#line 6 \"Min_Cost_Flow/Bipartite_Weighted_Matching.hpp\"\
    \n\nnamespace min_cost_flow {\n    template<class Weight>\n    class Bipartite_Weighted_Matching\
    \ {\n        public:\n        Bipartite_Weighted_Matching(int m, int n): m(m),\
    \ n(n), edges(m, vector<pair<int, Weight>>{}) {}\n\n        void add_edge(int\
    \ a, int b, Weight w) {\n            edges[a].emplace_back(b, w);\n        }\n\
    \n        vector<Weight> matching_each_size() {\n            return matching_vertex_duplicate_each_size(vector<int>(m,\
    \ 1), vector<int>(n, 1));\n        }\n\n        // \u30B5\u30A4\u30BA\u3092\u554F\
    \u308F\u305A, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\
    \u30DE\u30C3\u30C1\u30F3\u30B0\u3092\u6C42\u3081\u308B.\n        tuple<Weight,\
    \ vector<int>, vector<int>> matching() {\n            return to_single(matching_vertex_duplicate(vector<int>(m,\
    \ 1), vector<int>(n, 1)));\n        }\n\n        // \u30B5\u30A4\u30BA\u304C\u3061\
    \u3087\u3046\u3069 size \u3067\u3042\u308B\u30DE\u30C3\u30C1\u30F3\u30B0\u306E\
    \u3046\u3061, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\u308B\
    \u3082\u306E\u3092\u6C42\u3081\u308B.\n        // \u30B5\u30A4\u30BA\u304C size\
    \ \u3067\u3042\u308B\u30DE\u30C3\u30C1\u30F3\u30B0\u304C\u5B58\u5728\u3057\u306A\
    \u3044\u5834\u5408\u306F nullopt \u3092\u8FD4\u3059.\n        optional<tuple<Weight,\
    \ vector<int>, vector<int>>> matching(int size) {\n            auto res = matching_vertex_duplicate(vector<int>(m,\
    \ 1), vector<int>(n, 1), size);\n            unless(res.has_value()) { return\
    \ nullopt; }\n            return to_single(*res);\n        }\n\n        vector<Weight>\
    \ matching_vertex_duplicate_each_size(const vector<int> &k, const vector<int>\
    \ &l) {\n            auto [F, source, target, shift] = prepare_min_cost_flow(k,\
    \ l);\n            vector<Weight> gains = F.slope(source, target);\n         \
    \   for (int j = 0; j < int(gains.size()); ++j) { gains[j] += shift * Weight(j);\
    \ }\n            return gains;\n        }\n\n        // \u30B5\u30A4\u30BA\u3092\
    \u554F\u308F\u305A, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\u3067\u3042\
    \u308B\u3082\u306E\u3092\u6C42\u3081\u308B. \u8907\u6570\u3042\u308B\u5834\u5408\
    \u306F, \u30B5\u30A4\u30BA\u304C\u6700\u5C0F\u306E\u3082\u306E\u3092\u6C42\u3081\
    \u308B.\n        tuple<Weight, vector<vector<int>>, vector<vector<int>>> matching_vertex_duplicate(const\
    \ vector<int> &k, const vector<int> &l) {\n            // \u91CD\u307F\u306E\u7DCF\
    \u548C\u304C\u6700\u5927\u306B\u306A\u308B\u30B5\u30A4\u30BA\u3092\u6C42\u3081\
    \u3066\u304B\u3089, \u305D\u306E\u6D41\u91CF\u3060\u3051\u6D41\u3057\u76F4\u3059\
    .\n            vector<Weight> gains = matching_vertex_duplicate_each_size(k, l);\n\
    \            int size = max_element(gains.begin(), gains.end()) - gains.begin();\n\
    \n            return *matching_vertex_duplicate(k, l, size);\n        }\n\n  \
    \      // \u30B5\u30A4\u30BA\u304C\u3061\u3087\u3046\u3069 size \u3067\u3042\u308B\
    \u3082\u306E\u306E\u3046\u3061, \u91CD\u307F\u306E\u7DCF\u548C\u304C\u6700\u5927\
    \u3067\u3042\u308B\u3082\u306E\u3092\u6C42\u3081\u308B.\n        // \u30B5\u30A4\
    \u30BA\u304C size \u3067\u3042\u308B\u3082\u306E\u304C\u5B58\u5728\u3057\u306A\
    \u3044\u5834\u5408\u306F nullopt \u3092\u8FD4\u3059.\n        optional<tuple<Weight,\
    \ vector<vector<int>>, vector<vector<int>>>> matching_vertex_duplicate(const vector<int>\
    \ &k, const vector<int> &l, int size) {\n            if (size < 0) { return nullopt;\
    \ }\n\n            auto [F, source, target, shift] = prepare_min_cost_flow(k,\
    \ l);\n            optional<Weight> gain = F.flow(source, target, size);\n   \
    \         unless(gain.has_value()) { return nullopt; }\n\n            vector<vector<int>>\
    \ X(m), Y(n);\n\n            for (int j = 0; j < F.size(); ++j) {\n          \
    \      Arc<int, Weight> *arc = F.get_arc(j);\n                if (arc->source\
    \ == source || arc->target == target) continue;\n                if (arc->is_flowable())\
    \ continue;\n\n                int a = arc->source, b = arc->target - m;\n   \
    \             X[a].emplace_back(b);\n                Y[b].emplace_back(a);\n \
    \           }\n\n            return make_tuple(*gain + shift * Weight(size), X,\
    \ Y);\n        }\n\n        private:\n        int m, n;\n        vector<vector<pair<int,\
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
    \ vector<int> &k, const vector<int> &l) {\n            Max_Gain_Flow<int, Weight>\
    \ F(m + n + 2);\n            int source = m + n, target = m + n + 1;\n\n     \
    \       Weight shift(0);\n            for (int a = 0; a < m; ++a) {\n        \
    \        for (const auto &[b, w]: edges[a]) { shift = max(shift, w); }\n     \
    \       }\n\n            for (int a = 0; a < m; ++a) F.add_arc(source, a, k[a],\
    \ 0);\n\n            for (int b = 0; b < n; ++b) F.add_arc(b + m, target, l[b],\
    \ 0);\n\n            for (int a = 0; a < m; ++a) {\n                for (auto\
    \ [b, w]: edges[a]) {\n                    F.add_arc(a, b + m, 1, w - shift);\n\
    \                }\n            }\n\n            return { move(F), source, target,\
    \ shift };\n        }\n    };\n}\n#line 5 \"verify/original/Bipartite_Weighted_Matching.test.cpp\"\
    \n\nusing Matching = min_cost_flow::Bipartite_Weighted_Matching<ll>;\nusing Edge\
    \ = tuple<int, int, ll>;\n\n// \u8FBA\u306E\u90E8\u5206\u96C6\u5408\u3092\u5168\
    \u63A2\u7D22\u3057\u3066, \u30B5\u30A4\u30BA\u3054\u3068\u306E\u91CD\u307F\u306E\
    \u6700\u5927\u5024\u3092\u8FD4\u3059.\nvector<ll> naive_each_size(int m, int n,\
    \ const vector<Edge> &edges, const vector<int> &k, const vector<int> &l) {\n \
    \   int q = edges.size();\n    vector<optional<ll>> best(q + 1);\n\n    for (int\
    \ mask = 0; mask < (1 << q); mask++) {\n        vector<int> x(m), y(n);\n    \
    \    ll weight = 0;\n        for (int j = 0; j < q; j++) {\n            unless((mask\
    \ >> j) & 1) { continue; }\n            auto [a, b, w] = edges[j];\n         \
    \   x[a]++; y[b]++; weight += w;\n        }\n\n        bool valid = true;\n  \
    \      for (int a = 0; a < m; a++) { valid &= x[a] <= k[a]; }\n        for (int\
    \ b = 0; b < n; b++) { valid &= y[b] <= l[b]; }\n        unless(valid) { continue;\
    \ }\n\n        auto &value = best[__builtin_popcount(mask)];\n        value =\
    \ value.has_value() ? max(*value, weight) : weight;\n    }\n\n    vector<ll> res;\n\
    \    for (auto &value: best) {\n        unless(value.has_value()) { break; }\n\
    \        res.emplace_back(*value);\n    }\n    return res;\n}\n\n// (weight, X,\
    \ Y) \u304C, \u30B5\u30A4\u30BA\u304C expected_size \u3067\u91CD\u307F\u304C expected_weight\
    \ \u306E (k, l)-\u30DE\u30C3\u30C1\u30F3\u30B0\u3067\u3042\u308B\u3053\u3068\u3092\
    \u78BA\u304B\u3081\u308B.\nvoid check(int m, int n, const vector<Edge> &edges,\
    \ const vector<int> &k, const vector<int> &l, int expected_size, ll expected_weight,\
    \ ll weight, const vector<vector<int>> &X, const vector<vector<int>> &Y) {\n \
    \   assert(int(X.size()) == m && int(Y.size()) == n);\n\n    map<pair<int, int>,\
    \ int> used_x, used_y;\n    int size = 0;\n    for (int a = 0; a < m; a++) {\n\
    \        assert(int(X[a].size()) <= k[a]);\n        size += X[a].size();\n   \
    \     for (int b: X[a]) { used_x[{a, b}]++; }\n    }\n    for (int b = 0; b <\
    \ n; b++) {\n        assert(int(Y[b].size()) <= l[b]);\n        for (int a: Y[b])\
    \ { used_y[{a, b}]++; }\n    }\n    assert(used_x == used_y);\n\n    // \u540C\
    \u3058 2 \u9802\u70B9\u3092\u7D50\u3076\u8FBA\u306F, \u91CD\u307F\u304C\u5927\u304D\
    \u3044\u9806\u306B\u4F7F\u308F\u308C\u308B.\n    ll total = 0;\n    for (auto\
    \ [pair, count]: used_x) {\n        vector<ll> weights;\n        for (auto [a,\
    \ b, w]: edges) {\n            if (a == pair.first && b == pair.second) { weights.emplace_back(w);\
    \ }\n        }\n        assert(count <= int(weights.size()));\n        sort(weights.rbegin(),\
    \ weights.rend());\n        for (int j = 0; j < count; j++) { total += weights[j];\
    \ }\n    }\n\n    assert(weight == expected_weight);\n    assert(total == weight);\n\
    \    assert(size == expected_size);\n}\n\n// \u91CD\u307F\u304C\u6700\u5927\u306B\
    \u306A\u308B\u30B5\u30A4\u30BA\u306E\u3046\u3061\u6700\u5C0F\u306E\u3082\u306E\
    \nint best_size(const vector<ll> &each_size) {\n    return max_element(each_size.begin(),\
    \ each_size.end()) - each_size.begin();\n}\n\n// \u76F8\u624B\u306E\u756A\u53F7\
    \ (\u7121\u3044\u5834\u5408\u306F -1) \u3092, \u76F8\u624B\u306E\u30EA\u30B9\u30C8\
    \u306B\u5909\u63DB\u3059\u308B.\nvector<vector<int>> to_list(const vector<int>\
    \ &X) {\n    vector<vector<int>> res(X.size());\n    for (int i = 0; i < int(X.size());\
    \ i++) {\n        if (X[i] != -1) { res[i].emplace_back(X[i]); }\n    }\n    return\
    \ res;\n}\n\nvoid random_test(mt19937 &rng) {\n    int m = rng() % 5, n = rng()\
    \ % 5;\n    int q = (m > 0 && n > 0) ? rng() % 9 : 0;\n\n    Matching B(m, n);\n\
    \    vector<Edge> edges;\n    for (int j = 0; j < q; j++) {\n        int a = rng()\
    \ % m, b = rng() % n;\n        ll w = int(rng() % 21) - 10;\n        B.add_edge(a,\
    \ b, w);\n        edges.emplace_back(a, b, w);\n    }\n\n    {\n        vector<int>\
    \ k(m, 1), l(n, 1);\n        vector<ll> expected = naive_each_size(m, n, edges,\
    \ k, l);\n        assert(B.matching_each_size() == expected);\n\n        auto\
    \ [weight, X, Y] = B.matching();\n        int best = best_size(expected);\n  \
    \      check(m, n, edges, k, l, best, expected[best], weight, to_list(X), to_list(Y));\n\
    \n        for (int size = -1; size <= int(expected.size()); size++) {\n      \
    \      auto res = B.matching(size);\n            assert(res.has_value() == (0\
    \ <= size && size < int(expected.size())));\n            unless(res.has_value())\
    \ { continue; }\n            auto [weight, X, Y] = *res;\n            check(m,\
    \ n, edges, k, l, size, expected[size], weight, to_list(X), to_list(Y));\n   \
    \     }\n    }\n\n    {\n        vector<int> k(m), l(n);\n        for (auto &x:\
    \ k) { x = rng() % 4; }\n        for (auto &x: l) { x = rng() % 4; }\n       \
    \ vector<ll> expected = naive_each_size(m, n, edges, k, l);\n        assert(B.matching_vertex_duplicate_each_size(k,\
    \ l) == expected);\n\n        auto [weight, X, Y] = B.matching_vertex_duplicate(k,\
    \ l);\n        int best = best_size(expected);\n        check(m, n, edges, k,\
    \ l, best, expected[best], weight, X, Y);\n\n        for (int size = -1; size\
    \ <= int(expected.size()); size++) {\n            auto res = B.matching_vertex_duplicate(k,\
    \ l, size);\n            assert(res.has_value() == (0 <= size && size < int(expected.size())));\n\
    \            unless(res.has_value()) { continue; }\n            auto [weight,\
    \ X, Y] = *res;\n            check(m, n, edges, k, l, size, expected[size], weight,\
    \ X, Y);\n        }\n    }\n}\n\nvoid verify() {\n    // \u30B5\u30A4\u30BA\u304C\
    \u6700\u5927\u3067\u3042\u308B\u3082\u306E\u3068, \u91CD\u307F\u304C\u6700\u5927\
    \u3067\u3042\u308B\u3082\u306E\u304C\u7570\u306A\u308B\u4F8B\n    {\n        Matching\
    \ B(2, 2);\n        B.add_edge(0, 0, 10);\n        B.add_edge(0, 1, 1);\n    \
    \    B.add_edge(1, 0, 2);\n        assert((B.matching_each_size() == vector<ll>{0,\
    \ 10, 3}));\n        assert((B.matching() == tuple<ll, vector<int>, vector<int>>{10,\
    \ {0, -1}, {0, -1}}));\n        assert((B.matching(2) == tuple<ll, vector<int>,\
    \ vector<int>>{3, {1, 0}, {1, 0}}));\n        assert(B.matching(3) == nullopt);\n\
    \    }\n\n    // \u91CD\u307F\u304C\u6B63\u306E\u8FBA\u304C\u7121\u3044\u5834\u5408\
    \u306F, \u7A7A\u306E\u30DE\u30C3\u30C1\u30F3\u30B0\u306B\u306A\u308B.\n    {\n\
    \        Matching B(1, 2);\n        B.add_edge(0, 0, -5);\n        B.add_edge(0,\
    \ 1, 0);\n        assert((B.matching() == tuple<ll, vector<int>, vector<int>>{0,\
    \ {-1}, {-1, -1}}));\n    }\n\n    // k, l \u306E\u7DCF\u548C\u304C int \u306E\
    \u7BC4\u56F2\u3092\u8D85\u3048\u308B\u5834\u5408\n    {\n        Matching B(2,\
    \ 2);\n        B.add_edge(0, 0, 3);\n        B.add_edge(1, 1, 4);\n        vector<int>\
    \ large(2, INT_MAX);\n        assert((B.matching_vertex_duplicate_each_size(large,\
    \ large) == vector<ll>{0, 4, 7}));\n    }\n\n    // \u6B63\u306E\u91CD\u307F\u306E\
    \u8FBA\u304C\u6607\u9806\u306B 1 \u9802\u70B9\u3078\u96C6\u307E\u308B\u5834\u5408\
    \ (\u6700\u77ED\u8DEF\u306E\u8A08\u7B97\u3067\u540C\u3058\u9802\u70B9\u3092\u4F55\
    \u5EA6\u3082\u8ABF\u3079\u308B\u3068, \u6642\u9593\u304C\u304B\u304B\u308B)\n\
    \    {\n        int m = 100000;\n        Matching B(m, 1);\n        for (int a\
    \ = 0; a < m; a++) { B.add_edge(a, 0, a + 1); }\n        auto [weight, X, Y] =\
    \ B.matching();\n        assert(weight == m && Y[0] == m - 1 && X[m - 1] == 0);\n\
    \    }\n\n    mt19937 rng(20261225);\n    for (int t = 0; t < 5000; t++) { random_test(rng);\
    \ }\n}\n\nint main() {\n    verify();\n    cout << \"Hello World\" << endl;\n\
    }\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Min_Cost_Flow/Bipartite_Weighted_Matching.hpp\"\
    \n\nusing Matching = min_cost_flow::Bipartite_Weighted_Matching<ll>;\nusing Edge\
    \ = tuple<int, int, ll>;\n\n// \u8FBA\u306E\u90E8\u5206\u96C6\u5408\u3092\u5168\
    \u63A2\u7D22\u3057\u3066, \u30B5\u30A4\u30BA\u3054\u3068\u306E\u91CD\u307F\u306E\
    \u6700\u5927\u5024\u3092\u8FD4\u3059.\nvector<ll> naive_each_size(int m, int n,\
    \ const vector<Edge> &edges, const vector<int> &k, const vector<int> &l) {\n \
    \   int q = edges.size();\n    vector<optional<ll>> best(q + 1);\n\n    for (int\
    \ mask = 0; mask < (1 << q); mask++) {\n        vector<int> x(m), y(n);\n    \
    \    ll weight = 0;\n        for (int j = 0; j < q; j++) {\n            unless((mask\
    \ >> j) & 1) { continue; }\n            auto [a, b, w] = edges[j];\n         \
    \   x[a]++; y[b]++; weight += w;\n        }\n\n        bool valid = true;\n  \
    \      for (int a = 0; a < m; a++) { valid &= x[a] <= k[a]; }\n        for (int\
    \ b = 0; b < n; b++) { valid &= y[b] <= l[b]; }\n        unless(valid) { continue;\
    \ }\n\n        auto &value = best[__builtin_popcount(mask)];\n        value =\
    \ value.has_value() ? max(*value, weight) : weight;\n    }\n\n    vector<ll> res;\n\
    \    for (auto &value: best) {\n        unless(value.has_value()) { break; }\n\
    \        res.emplace_back(*value);\n    }\n    return res;\n}\n\n// (weight, X,\
    \ Y) \u304C, \u30B5\u30A4\u30BA\u304C expected_size \u3067\u91CD\u307F\u304C expected_weight\
    \ \u306E (k, l)-\u30DE\u30C3\u30C1\u30F3\u30B0\u3067\u3042\u308B\u3053\u3068\u3092\
    \u78BA\u304B\u3081\u308B.\nvoid check(int m, int n, const vector<Edge> &edges,\
    \ const vector<int> &k, const vector<int> &l, int expected_size, ll expected_weight,\
    \ ll weight, const vector<vector<int>> &X, const vector<vector<int>> &Y) {\n \
    \   assert(int(X.size()) == m && int(Y.size()) == n);\n\n    map<pair<int, int>,\
    \ int> used_x, used_y;\n    int size = 0;\n    for (int a = 0; a < m; a++) {\n\
    \        assert(int(X[a].size()) <= k[a]);\n        size += X[a].size();\n   \
    \     for (int b: X[a]) { used_x[{a, b}]++; }\n    }\n    for (int b = 0; b <\
    \ n; b++) {\n        assert(int(Y[b].size()) <= l[b]);\n        for (int a: Y[b])\
    \ { used_y[{a, b}]++; }\n    }\n    assert(used_x == used_y);\n\n    // \u540C\
    \u3058 2 \u9802\u70B9\u3092\u7D50\u3076\u8FBA\u306F, \u91CD\u307F\u304C\u5927\u304D\
    \u3044\u9806\u306B\u4F7F\u308F\u308C\u308B.\n    ll total = 0;\n    for (auto\
    \ [pair, count]: used_x) {\n        vector<ll> weights;\n        for (auto [a,\
    \ b, w]: edges) {\n            if (a == pair.first && b == pair.second) { weights.emplace_back(w);\
    \ }\n        }\n        assert(count <= int(weights.size()));\n        sort(weights.rbegin(),\
    \ weights.rend());\n        for (int j = 0; j < count; j++) { total += weights[j];\
    \ }\n    }\n\n    assert(weight == expected_weight);\n    assert(total == weight);\n\
    \    assert(size == expected_size);\n}\n\n// \u91CD\u307F\u304C\u6700\u5927\u306B\
    \u306A\u308B\u30B5\u30A4\u30BA\u306E\u3046\u3061\u6700\u5C0F\u306E\u3082\u306E\
    \nint best_size(const vector<ll> &each_size) {\n    return max_element(each_size.begin(),\
    \ each_size.end()) - each_size.begin();\n}\n\n// \u76F8\u624B\u306E\u756A\u53F7\
    \ (\u7121\u3044\u5834\u5408\u306F -1) \u3092, \u76F8\u624B\u306E\u30EA\u30B9\u30C8\
    \u306B\u5909\u63DB\u3059\u308B.\nvector<vector<int>> to_list(const vector<int>\
    \ &X) {\n    vector<vector<int>> res(X.size());\n    for (int i = 0; i < int(X.size());\
    \ i++) {\n        if (X[i] != -1) { res[i].emplace_back(X[i]); }\n    }\n    return\
    \ res;\n}\n\nvoid random_test(mt19937 &rng) {\n    int m = rng() % 5, n = rng()\
    \ % 5;\n    int q = (m > 0 && n > 0) ? rng() % 9 : 0;\n\n    Matching B(m, n);\n\
    \    vector<Edge> edges;\n    for (int j = 0; j < q; j++) {\n        int a = rng()\
    \ % m, b = rng() % n;\n        ll w = int(rng() % 21) - 10;\n        B.add_edge(a,\
    \ b, w);\n        edges.emplace_back(a, b, w);\n    }\n\n    {\n        vector<int>\
    \ k(m, 1), l(n, 1);\n        vector<ll> expected = naive_each_size(m, n, edges,\
    \ k, l);\n        assert(B.matching_each_size() == expected);\n\n        auto\
    \ [weight, X, Y] = B.matching();\n        int best = best_size(expected);\n  \
    \      check(m, n, edges, k, l, best, expected[best], weight, to_list(X), to_list(Y));\n\
    \n        for (int size = -1; size <= int(expected.size()); size++) {\n      \
    \      auto res = B.matching(size);\n            assert(res.has_value() == (0\
    \ <= size && size < int(expected.size())));\n            unless(res.has_value())\
    \ { continue; }\n            auto [weight, X, Y] = *res;\n            check(m,\
    \ n, edges, k, l, size, expected[size], weight, to_list(X), to_list(Y));\n   \
    \     }\n    }\n\n    {\n        vector<int> k(m), l(n);\n        for (auto &x:\
    \ k) { x = rng() % 4; }\n        for (auto &x: l) { x = rng() % 4; }\n       \
    \ vector<ll> expected = naive_each_size(m, n, edges, k, l);\n        assert(B.matching_vertex_duplicate_each_size(k,\
    \ l) == expected);\n\n        auto [weight, X, Y] = B.matching_vertex_duplicate(k,\
    \ l);\n        int best = best_size(expected);\n        check(m, n, edges, k,\
    \ l, best, expected[best], weight, X, Y);\n\n        for (int size = -1; size\
    \ <= int(expected.size()); size++) {\n            auto res = B.matching_vertex_duplicate(k,\
    \ l, size);\n            assert(res.has_value() == (0 <= size && size < int(expected.size())));\n\
    \            unless(res.has_value()) { continue; }\n            auto [weight,\
    \ X, Y] = *res;\n            check(m, n, edges, k, l, size, expected[size], weight,\
    \ X, Y);\n        }\n    }\n}\n\nvoid verify() {\n    // \u30B5\u30A4\u30BA\u304C\
    \u6700\u5927\u3067\u3042\u308B\u3082\u306E\u3068, \u91CD\u307F\u304C\u6700\u5927\
    \u3067\u3042\u308B\u3082\u306E\u304C\u7570\u306A\u308B\u4F8B\n    {\n        Matching\
    \ B(2, 2);\n        B.add_edge(0, 0, 10);\n        B.add_edge(0, 1, 1);\n    \
    \    B.add_edge(1, 0, 2);\n        assert((B.matching_each_size() == vector<ll>{0,\
    \ 10, 3}));\n        assert((B.matching() == tuple<ll, vector<int>, vector<int>>{10,\
    \ {0, -1}, {0, -1}}));\n        assert((B.matching(2) == tuple<ll, vector<int>,\
    \ vector<int>>{3, {1, 0}, {1, 0}}));\n        assert(B.matching(3) == nullopt);\n\
    \    }\n\n    // \u91CD\u307F\u304C\u6B63\u306E\u8FBA\u304C\u7121\u3044\u5834\u5408\
    \u306F, \u7A7A\u306E\u30DE\u30C3\u30C1\u30F3\u30B0\u306B\u306A\u308B.\n    {\n\
    \        Matching B(1, 2);\n        B.add_edge(0, 0, -5);\n        B.add_edge(0,\
    \ 1, 0);\n        assert((B.matching() == tuple<ll, vector<int>, vector<int>>{0,\
    \ {-1}, {-1, -1}}));\n    }\n\n    // k, l \u306E\u7DCF\u548C\u304C int \u306E\
    \u7BC4\u56F2\u3092\u8D85\u3048\u308B\u5834\u5408\n    {\n        Matching B(2,\
    \ 2);\n        B.add_edge(0, 0, 3);\n        B.add_edge(1, 1, 4);\n        vector<int>\
    \ large(2, INT_MAX);\n        assert((B.matching_vertex_duplicate_each_size(large,\
    \ large) == vector<ll>{0, 4, 7}));\n    }\n\n    // \u6B63\u306E\u91CD\u307F\u306E\
    \u8FBA\u304C\u6607\u9806\u306B 1 \u9802\u70B9\u3078\u96C6\u307E\u308B\u5834\u5408\
    \ (\u6700\u77ED\u8DEF\u306E\u8A08\u7B97\u3067\u540C\u3058\u9802\u70B9\u3092\u4F55\
    \u5EA6\u3082\u8ABF\u3079\u308B\u3068, \u6642\u9593\u304C\u304B\u304B\u308B)\n\
    \    {\n        int m = 100000;\n        Matching B(m, 1);\n        for (int a\
    \ = 0; a < m; a++) { B.add_edge(a, 0, a + 1); }\n        auto [weight, X, Y] =\
    \ B.matching();\n        assert(weight == m && Y[0] == m - 1 && X[m - 1] == 0);\n\
    \    }\n\n    mt19937 rng(20261225);\n    for (int t = 0; t < 5000; t++) { random_test(rng);\
    \ }\n}\n\nint main() {\n    verify();\n    cout << \"Hello World\" << endl;\n\
    }\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Min_Cost_Flow/Bipartite_Weighted_Matching.hpp
  - Min_Cost_Flow/Min_Cost_Flow.hpp
  isVerificationFile: true
  path: verify/original/Bipartite_Weighted_Matching.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 22:28:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Bipartite_Weighted_Matching.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Bipartite_Weighted_Matching.test.cpp
- /verify/verify/original/Bipartite_Weighted_Matching.test.cpp.html
title: verify/original/Bipartite_Weighted_Matching.test.cpp
---
