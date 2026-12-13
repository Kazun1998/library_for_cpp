---
data:
  _extendedDependsOn:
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
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/yukicoder/1358.test.cpp
    title: verify/yukicoder/1358.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3\
      \ (x, y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Bezout.hpp
  bundledCode: "#line 2 \"Math/Bezout.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Bezout.hpp\n\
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
    \    }\n};\n#line 6 \"Math/Bezout.hpp\"\n\nnamespace bezout {\n    /// @brief\
    \ 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3 (x, y) \u3092\
    \ 1 \u7D44\u898B\u3064\u3051\u308B.\n    /// @param hint (p, q) \u306F a p + b\
    \ q = gcd(a, b) \u3092\u6E80\u305F\u3059.\n    /// @return \u89E3 (x, y). \u89E3\
    \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral\
    \ T>\n    optional<pair<T, T>> Find_Particular_Solution(const T a, const T b,\
    \ const T c, const pair<T, T> &hint) {\n        T p, q;\n        tie (p, q) =\
    \ hint;\n\n        const T g = a * p + b * q;\n\n        if (g == 0) {\n     \
    \       if (c == 0) { return pair<T, T>(0, 0); }\n            return nullopt;\n\
    \        }\n\n        if (safe_mod(c, g) != 0) { return nullopt; }\n\n       \
    \ const T k = c / g;\n        return pair<T, T>(p * k, q * k);\n    }\n\n    ///\
    \ @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3 (x,\
    \ y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B.\n    /// @return \u89E3 (x, y).\
    \ \u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n\
    \    template<integral T>\n    optional<pair<T, T>> Find_Particular_Solution(const\
    \ T a, const T b, const T c) {\n        auto [p, q, g] = Extended_Euclid<T>(a,\
    \ b);\n        return Find_Particular_Solution<T>(a, b, c, {p, q});\n    }\n\n\
    \    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3\
    \ (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\u6E80\u305F\u3059\u3082\u306E\
    \u306E\u30D1\u30E9\u30E1\u30FC\u30BF\u3092\u6C42\u3081\u308B.\n    /// @return\
    \ {x0, dx, y0, dy, kl, kr}. \u89E3\u306F x = x0 + k * dx, y = y0 + k * dy (kl\
    \ <= k <= kr) \u3068\u8868\u3055\u308C\u308B. \u89E3\u304C\u5B58\u5728\u3057\u306A\
    \u3044\u5834\u5408\u306F std::nullopt.\n    template<integral T>\n    optional<tuple<T,\
    \ T, T, T, T, T>> Solve(T a, T b, T c, const T lx, const T rx, const T ly, const\
    \ T ry, const pair<T, T> &hint) {\n        T p, q;\n        tie (p, q) = hint;\n\
    \        const T g = a * p + b * q;\n\n        if (safe_mod(c, g) != 0) { return\
    \ nullopt; }\n\n        a /= g; b /= g; c /= g;\n\n        T tmp_l, tmp_r;\n \
    \       if (b > 0) {\n            tmp_l = lx - c * p;\n            tmp_r = rx\
    \ - c * p;\n        } else {\n            tmp_l = -(rx - c * p);\n           \
    \ tmp_r = -(lx - c * p);\n        }\n\n        T klx = div_ceil(tmp_l, abs<T>(b));\n\
    \        T krx = div_floor(tmp_r, abs<T>(b));\n\n        if (a > 0) {\n      \
    \      tmp_l = -ry + c * q;\n            tmp_r = -ly + c * q;\n        } else\
    \ {\n            tmp_l = -(-ly + c * q);\n            tmp_r = -(-ry + c * q);\n\
    \        }\n\n        T kly = div_ceil(tmp_l, abs<T>(a));\n        T kry = div_floor(tmp_r,\
    \ abs<T>(a));\n\n        T kl = max<T>(klx, kly), kr = min<T>(krx, kry);\n\n \
    \       if (kl > kr) return nullopt;\n\n        return make_tuple(c * p, b, c\
    \ * q, -a, kl, kr);\n    };\n\n    template<integral T>\n    optional<tuple<T,\
    \ T, T, T, T, T>> Solve(T a, T b, T c, const T lx, const T rx, const T ly, const\
    \ T ry) {\n        auto [p, q, g] = Extended_Euclid<T>(a, b);\n        return\
    \ Solve<T>(a, b, c, lx, rx, ly, ry, make_pair(p, q));\n    };\n\n    /// @brief\
    \ 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3 (x, y) \u3067\
    , lx <= x <= rx, ly <= y <= ry \u3092\u6E80\u305F\u3059\u3082\u306E\u306E\u500B\
    \u6570\u3092\u6C42\u3081\u308B.\n    /// @return \u89E3\u306E\u500B\u6570.\n \
    \   template<integral T>\n    T Count_Solutions(const T a, const T b, const T\
    \ c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint) {\n\
    \        auto res = Solve<T>(a, b, c, lx, rx, ly, ry, hint);\n        if (!res)\
    \ return 0;\n        auto [x0, dx, y0, dy, kl, kr] = res.value();\n        return\
    \ kr - kl + 1;\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F\
    \ a x + b y = c \u306E\u89E3 (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\
    \u6E80\u305F\u3059\u3082\u306E\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n  \
    \  /// @return \u89E3\u306E\u500B\u6570.\n    template<integral T>\n    T Count_Solutions(const\
    \ T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry) {\n\
    \        auto [p, q, g] = Extended_Euclid<T>(a, b);\n        return Count_Solutions<T>(a,\
    \ b, c, lx, rx, ly, ry, {p, q});\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\
    \u7A0B\u5F0F a x + b y = c \u306E\u975E\u8CA0\u6574\u6570\u89E3 (x, y) \u3092\
    \ 1 \u7D44\u898B\u3064\u3051\u308B.\n    /// @return \u89E3 (x, y). \u89E3\u304C\
    \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral\
    \ T>\n    optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b,\
    \ const T c, const pair<T, T> &hint) {\n        if (a == 0 && b == 0) {\n    \
    \        if (c == 0) return pair<T, T>(0, 0);\n            return nullopt;\n \
    \       }\n        if (a == 0) {\n            if (safe_mod(c, b) == 0 && c / b\
    \ >= 0) return pair<T, T>(0, c / b);\n            return nullopt;\n        }\n\
    \        if (b == 0) {\n            if (safe_mod(c, a) == 0 && c / a >= 0) return\
    \ pair<T, T>(c / a, 0);\n            return nullopt;\n        }\n\n        auto\
    \ res = Solve<T>(a, b, c, 0, numeric_limits<T>::max(), 0, numeric_limits<T>::max(),\
    \ hint);\n        if (!res) { return nullopt; }\n\n        auto [x0, dx, y0, dy,\
    \ kl, kr] = res.value();\n        return pair<T, T>(x0 + kl * dx, y0 + kl * dy);\n\
    \    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\
    \u975E\u8CA0\u6574\u6570\u89E3 (x, y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B\
    .\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306F std::nullopt.\n    template<integral T>\n    optional<pair<T, T>>\
    \ Find_Non_Negative_Solution(const T a, const T b, const T c) {\n        auto\
    \ [p, q, g] = Extended_Euclid<T>(a, b);\n        return Find_Non_Negative_Solution<T>(a,\
    \ b, c, {p, q});\n    }\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Bezout.hpp\n\
    \n#include\"../template/template.hpp\"\n\nnamespace bezout {\n    /// @brief 1\u6B21\
    \u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3 (x, y) \u3092 1 \u7D44\
    \u898B\u3064\u3051\u308B.\n    /// @param hint (p, q) \u306F a p + b q = gcd(a,\
    \ b) \u3092\u6E80\u305F\u3059.\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\
    \u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral\
    \ T>\n    optional<pair<T, T>> Find_Particular_Solution(const T a, const T b,\
    \ const T c, const pair<T, T> &hint) {\n        T p, q;\n        tie (p, q) =\
    \ hint;\n\n        const T g = a * p + b * q;\n\n        if (g == 0) {\n     \
    \       if (c == 0) { return pair<T, T>(0, 0); }\n            return nullopt;\n\
    \        }\n\n        if (safe_mod(c, g) != 0) { return nullopt; }\n\n       \
    \ const T k = c / g;\n        return pair<T, T>(p * k, q * k);\n    }\n\n    ///\
    \ @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3 (x,\
    \ y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B.\n    /// @return \u89E3 (x, y).\
    \ \u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n\
    \    template<integral T>\n    optional<pair<T, T>> Find_Particular_Solution(const\
    \ T a, const T b, const T c) {\n        auto [p, q, g] = Extended_Euclid<T>(a,\
    \ b);\n        return Find_Particular_Solution<T>(a, b, c, {p, q});\n    }\n\n\
    \    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3\
    \ (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\u6E80\u305F\u3059\u3082\u306E\
    \u306E\u30D1\u30E9\u30E1\u30FC\u30BF\u3092\u6C42\u3081\u308B.\n    /// @return\
    \ {x0, dx, y0, dy, kl, kr}. \u89E3\u306F x = x0 + k * dx, y = y0 + k * dy (kl\
    \ <= k <= kr) \u3068\u8868\u3055\u308C\u308B. \u89E3\u304C\u5B58\u5728\u3057\u306A\
    \u3044\u5834\u5408\u306F std::nullopt.\n    template<integral T>\n    optional<tuple<T,\
    \ T, T, T, T, T>> Solve(T a, T b, T c, const T lx, const T rx, const T ly, const\
    \ T ry, const pair<T, T> &hint) {\n        T p, q;\n        tie (p, q) = hint;\n\
    \        const T g = a * p + b * q;\n\n        if (safe_mod(c, g) != 0) { return\
    \ nullopt; }\n\n        a /= g; b /= g; c /= g;\n\n        T tmp_l, tmp_r;\n \
    \       if (b > 0) {\n            tmp_l = lx - c * p;\n            tmp_r = rx\
    \ - c * p;\n        } else {\n            tmp_l = -(rx - c * p);\n           \
    \ tmp_r = -(lx - c * p);\n        }\n\n        T klx = div_ceil(tmp_l, abs<T>(b));\n\
    \        T krx = div_floor(tmp_r, abs<T>(b));\n\n        if (a > 0) {\n      \
    \      tmp_l = -ry + c * q;\n            tmp_r = -ly + c * q;\n        } else\
    \ {\n            tmp_l = -(-ly + c * q);\n            tmp_r = -(-ry + c * q);\n\
    \        }\n\n        T kly = div_ceil(tmp_l, abs<T>(a));\n        T kry = div_floor(tmp_r,\
    \ abs<T>(a));\n\n        T kl = max<T>(klx, kly), kr = min<T>(krx, kry);\n\n \
    \       if (kl > kr) return nullopt;\n\n        return make_tuple(c * p, b, c\
    \ * q, -a, kl, kr);\n    };\n\n    template<integral T>\n    optional<tuple<T,\
    \ T, T, T, T, T>> Solve(T a, T b, T c, const T lx, const T rx, const T ly, const\
    \ T ry) {\n        auto [p, q, g] = Extended_Euclid<T>(a, b);\n        return\
    \ Solve<T>(a, b, c, lx, rx, ly, ry, make_pair(p, q));\n    };\n\n    /// @brief\
    \ 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\u89E3 (x, y) \u3067\
    , lx <= x <= rx, ly <= y <= ry \u3092\u6E80\u305F\u3059\u3082\u306E\u306E\u500B\
    \u6570\u3092\u6C42\u3081\u308B.\n    /// @return \u89E3\u306E\u500B\u6570.\n \
    \   template<integral T>\n    T Count_Solutions(const T a, const T b, const T\
    \ c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint) {\n\
    \        auto res = Solve<T>(a, b, c, lx, rx, ly, ry, hint);\n        if (!res)\
    \ return 0;\n        auto [x0, dx, y0, dy, kl, kr] = res.value();\n        return\
    \ kr - kl + 1;\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F\
    \ a x + b y = c \u306E\u89E3 (x, y) \u3067, lx <= x <= rx, ly <= y <= ry \u3092\
    \u6E80\u305F\u3059\u3082\u306E\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n  \
    \  /// @return \u89E3\u306E\u500B\u6570.\n    template<integral T>\n    T Count_Solutions(const\
    \ T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry) {\n\
    \        auto [p, q, g] = Extended_Euclid<T>(a, b);\n        return Count_Solutions<T>(a,\
    \ b, c, lx, rx, ly, ry, {p, q});\n    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\
    \u7A0B\u5F0F a x + b y = c \u306E\u975E\u8CA0\u6574\u6570\u89E3 (x, y) \u3092\
    \ 1 \u7D44\u898B\u3064\u3051\u308B.\n    /// @return \u89E3 (x, y). \u89E3\u304C\
    \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F std::nullopt.\n    template<integral\
    \ T>\n    optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b,\
    \ const T c, const pair<T, T> &hint) {\n        if (a == 0 && b == 0) {\n    \
    \        if (c == 0) return pair<T, T>(0, 0);\n            return nullopt;\n \
    \       }\n        if (a == 0) {\n            if (safe_mod(c, b) == 0 && c / b\
    \ >= 0) return pair<T, T>(0, c / b);\n            return nullopt;\n        }\n\
    \        if (b == 0) {\n            if (safe_mod(c, a) == 0 && c / a >= 0) return\
    \ pair<T, T>(c / a, 0);\n            return nullopt;\n        }\n\n        auto\
    \ res = Solve<T>(a, b, c, 0, numeric_limits<T>::max(), 0, numeric_limits<T>::max(),\
    \ hint);\n        if (!res) { return nullopt; }\n\n        auto [x0, dx, y0, dy,\
    \ kl, kr] = res.value();\n        return pair<T, T>(x0 + kl * dx, y0 + kl * dy);\n\
    \    }\n\n    /// @brief 1\u6B21\u4E0D\u5B9A\u65B9\u7A0B\u5F0F a x + b y = c \u306E\
    \u975E\u8CA0\u6574\u6570\u89E3 (x, y) \u3092 1 \u7D44\u898B\u3064\u3051\u308B\
    .\n    /// @return \u89E3 (x, y). \u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306F std::nullopt.\n    template<integral T>\n    optional<pair<T, T>>\
    \ Find_Non_Negative_Solution(const T a, const T b, const T c) {\n        auto\
    \ [p, q, g] = Extended_Euclid<T>(a, b);\n        return Find_Non_Negative_Solution<T>(a,\
    \ b, c, {p, q});\n    }\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Math/Bezout.hpp
  requiredBy: []
  timestamp: '2026-12-04 00:00:35+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yukicoder/1358.test.cpp
documentation_of: Math/Bezout.hpp
layout: document
title: "Bezout \u306E\u7B49\u5F0F"
---

## Outline

整数 $a, b, c \in \mathbb{Z}$ に関して, $x, y \in \mathbb{Z}$ に関する方程式 $ax+by=c$ に関する計算を行う.

## Theory

整数 $a, b, c \in \mathbb{Z}$ に関して, 以下は同値になる.

* (a) $x, y \in \mathbb{Z}$ に関する不定方程式 $ax+by=c$ は解を持つ.
* (b) $g := \gcd(a, b)$ とすると, $c$ は $g$ の倍数である.

特に, $a, b$ が互いに素ならば, $ax+by=1$ は整数解 $(x, y) = (x_0, y_0)$ を持つ. このとき, $ax+by=1, ax_0+by_0=1$ を両辺引くと

$$ a (x-x_0) + b(y-y_0) = 0 \quad \therefore a(x-x_0) = -b(y-y_0)$$

となる. このとき, $a,b$ は互いに素なので, $x-x_0$ は $b$ の倍数にならなければならない.

つまり, ある整数 $k$ を用いて, $x-x_0 = bk$ と表せる. これを代入して, 整理すると, $y-y_0=-ak$ も導ける.

よって,

$$ x = x_0 + bk, \quad y = y_0 - ak \quad (k \in \mathbb{Z}) $$

となる. 逆に, こう表せる整数の組 $(x, y)$ は不定方程式の解になる.

## Contents

### Find_Particular_Solution
```cpp
template<integral T>
optional<pair<T, T>> Find_Particular_Solution(const T a, const T b, const T c, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<pair<T, T>> Find_Particular_Solution(const T a, const T b, const T c)
```

* $x, y$ に関する整数方程式 $ax+by=c$ を満たす整数解 $(x, y)$ の一例を求める.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 一部の計算をスキップできる (同じ $a, b$ に関する沢山の計算を行う場合に有効).

### Solve
```cpp
template<integral T>
optional<tuple<T, T, T, T, T, T>> Solve(T a, T b, T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<tuple<T, T, T, T, T, T>> Solve(T a, T b, T c, const T lx, const T rx, const T ly, const T ry)
```

* $x, y$ に関する整数方程式 $ax+by=c$ を満たす整数解 $(x, y)$ の解を求める.
* **返り値**
  * 解が存在しない場合は `nullopt`.
  * 解が存在する場合, 6-tuple $(x_0, x_1, y_0, y_1, k_l, k_r)$ が返される. これは以下を意味している.
    * $x = x_0 + k x_1$.
    * $y = y_0 + k y_1$.
    * $k_l \leq k \leq k_r$.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 一部の計算をスキップできる (同じ $a, b$ に関する沢山の計算を行う場合に有効).

### Count_Solutions
```cpp
template<integral T>
T Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry, const pair<T, T> &hint)
```
```cpp
template<integral T>
T Count_Solutions(const T a, const T b, const T c, const T lx, const T rx, const T ly, const T ry)
```

* $x, y$ に関する以下の整数方程式を満たす整数解 $(x, y)$ の解を求める.
  * $ax+by=c$.
  * $l_x \leq x \leq r_x$.
  * $l_y \leq y \leq r_y$.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 一部の計算をスキップできる (同じ $a, b$ に関する沢山の計算を行う場合に有効).

### Find_Non_Negative_Solution
```cpp
template<integral T>
optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b, const T c, const pair<T, T> &hint)
```
```cpp
template<integral T>
optional<pair<T, T>> Find_Non_Negative_Solution(const T a, const T b, const T c)
```

* $x, y$ に関する整数方程式 $ax+by=c$ を満たす**非負の**整数解 $(x, y)$ の一例を求める.
* `hint` として, $ap+bq=\gcd(a,b)$ を満たす整数の組 $(p, q)$ を与えると, 一部の計算をスキップできる (同じ $a, b$ に関する沢山の計算を行う場合に有効).
* **返り値**
  * 解が存在しない場合は `nullopt`.
  * 解が存在する場合は非負整数解 $(x, y)$.

## History 

|日付|内容|
|:---:|:---:|
|2026/01/24| Bezout の等式に関する実装 |
