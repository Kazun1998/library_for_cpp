---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: template/bitop.hpp
    title: template/bitop.hpp
  - icon: ':heavy_check_mark:'
    path: template/concepts.hpp
    title: template/concepts.hpp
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
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    document_title: "Group_Action_Union_Find \u3092\u69CB\u7BC9\u3059\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Group_Action_Union_Find.hpp
  bundledCode: "#line 2 \"Union_Find/Group_Action_Union_Find.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Group_Action_Union_Find.hpp\n\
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
    };\n#line 7 \"Union_Find/Group_Action_Union_Find.hpp\"\n\ntemplate<class G, auto\
    \ op, G identity, auto inv>\nrequires Group_Concept<G, op, identity, inv>\nclass\
    \ Group_Action_Union_Find {\n    private:\n    vector<vector<int>> groups;\n \
    \   vector<int> belong;\n    vector<G> lazy, eager;\n\n    public:\n    /**\n\
    \     * @brief Group_Action_Union_Find \u3092\u69CB\u7BC9\u3059\u308B.\n     *\
    \ @param n \u9802\u70B9\u6570\n     */\n    explicit Group_Action_Union_Find(int\
    \ n) {\n        groups.resize(n);\n        belong.resize(n);\n        lazy.assign(n,\
    \ identity);\n        eager.assign(n, identity);\n\n        for (int i = 0; i\
    \ < n; ++i) {\n            groups[i] = {i};\n            belong[i] = i;\n    \
    \    }\n    }\n\n    /**\n     * @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\
    \u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u3092\u6C42\u3081\u308B.\n  \
    \   * @param x \u9802\u70B9\n     * @return \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\
    \u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\n     */\n    int find(int x)\
    \ const { return belong[x]; }\n\n    /**\n     * @brief \u9802\u70B9 x \u3068\u9802\
    \u70B9 y \u3092\u7D50\u3076.\n     * @param x \u9802\u70B9\n     * @param y \u9802\
    \u70B9\n     * @return \u3059\u3067\u306B\u9023\u7D50\u3060\u3063\u305F\u5834\u5408\
    \u306F false, \u65B0\u305F\u306B\u9023\u7D50\u306B\u306A\u3063\u305F\u5834\u5408\
    \u306F true\n     */\n    bool unite(int x, int y) {\n        x = find(x);\n \
    \       y = find(y);\n        if (x == y) return false;\n\n        // \u5C0F\u3055\
    \u3044\u65B9\u3092\u5927\u304D\u3044\u65B9\u306B\u30DE\u30FC\u30B8 (Union by Size)\n\
    \        if (groups[x].size() < groups[y].size()) {\n            swap(x, y);\n\
    \        }\n\n        const G d = op(inv(lazy[x]), lazy[y]);\n\n        for (int\
    \ z : groups[y]) {\n            belong[z] = x;\n            groups[x].push_back(z);\n\
    \            eager[z] = op(d, eager[z]);\n        }\n\n        groups[y].clear();\n\
    \        return true;\n    }\n\n    /**\n     * @brief \u9802\u70B9 x \u3068\u9802\
    \u70B9 y \u304C\u540C\u3058\u9023\u7D50\u6210\u5206\u306B\u5C5E\u3059\u308B\u304B\
    \u3092\u5224\u5B9A\u3059\u308B.\n     * @param x \u9802\u70B9\n     * @param y\
    \ \u9802\u70B9\n     * @return \u540C\u3058\u9023\u7D50\u6210\u5206\u306B\u5C5E\
    \u3059\u308B\u5834\u5408\u306F true, \u305D\u3046\u3067\u306A\u3044\u5834\u5408\
    \u306F false\n     */\n    bool same(int x, int y) const { return find(x) == find(y);\
    \ }\n\n    /**\n     * @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\
    \u6210\u5206\u306E\u30B5\u30A4\u30BA\u3092\u6C42\u3081\u308B.\n     * @param x\
    \ \u9802\u70B9\n     * @return \u9023\u7D50\u6210\u5206\u306E\u30B5\u30A4\u30BA\
    \n     */\n    int size(int x) const { return groups[find(x)].size(); }\n\n  \
    \  /**\n     * @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\
    \u5206\u5168\u4F53\u306B\u3001\u5DE6\u304B\u3089\u4F5C\u7528 a \u3092\u9069\u7528\
    \u3059\u308B.\n     * @param x \u9802\u70B9\n     * @param a \u4F5C\u7528\u3055\
    \u305B\u308B\u7FA4\u306E\u5143\n     */\n    void action(int x, G a) {\n     \
    \   x = find(x);\n        lazy[x] = op(a, lazy[x]);\n    }\n\n    /**\n     *\
    \ @brief \u9802\u70B9 x \u306E\u5024 V(x) \u306B\u3001\u5DE6\u304B\u3089\u4F5C\
    \u7528 a \u3092\u9069\u7528\u3057 V(x) <- a\u30FBV(x) \u3068\u3059\u308B.\n  \
    \   * @param x \u9802\u70B9\n     * @param a \u4F5C\u7528\u3055\u305B\u308B\u7FA4\
    \u306E\u5143\n     */\n    void vertex_action(int x, G a) {\n        update(x,\
    \ op(a, get(x)));\n    }\n\n    /**\n     * @brief \u9802\u70B9 x \u306E\u5024\
    \u3092 a \u306B\u66F4\u65B0\u3059\u308B.\n     * @param x \u9802\u70B9\n     *\
    \ @param a \u66F4\u65B0\u5F8C\u306E\u5024\n     */\n    void update(int x, const\
    \ G& a) { eager[x] = op(inv(lazy[find(x)]), a); }\n\n    /**\n     * @brief \u9802\
    \u70B9 x \u306E\u73FE\u5728\u306E\u5024\u3092\u53D6\u5F97\u3059\u308B.\n     *\
    \ @param x \u9802\u70B9\n     * @return \u9802\u70B9 x \u306E\u73FE\u5728\u306E\
    \u5024\n     */\n    G get(int x) const { return op(lazy[find(x)], eager[x]);\
    \ }\n\n    /**\n     * @brief \u9802\u70B9 x \u306E\u73FE\u5728\u306E\u5024\u3092\
    \u53D6\u5F97\u3059\u308B. get(x) \u306E\u30A8\u30A4\u30EA\u30A2\u30B9.\n     *\
    \ @param x \u9802\u70B9\n     * @return \u9802\u70B9 x \u306E\u73FE\u5728\u306E\
    \u5024\n     */\n    G operator[](int x) const { return get(x); }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Group_Action_Union_Find.hpp\n\
    \n#include \"../template/template.hpp\"\n#include \"../template/concepts.hpp\"\
    \n\ntemplate<class G, auto op, G identity, auto inv>\nrequires Group_Concept<G,\
    \ op, identity, inv>\nclass Group_Action_Union_Find {\n    private:\n    vector<vector<int>>\
    \ groups;\n    vector<int> belong;\n    vector<G> lazy, eager;\n\n    public:\n\
    \    /**\n     * @brief Group_Action_Union_Find \u3092\u69CB\u7BC9\u3059\u308B\
    .\n     * @param n \u9802\u70B9\u6570\n     */\n    explicit Group_Action_Union_Find(int\
    \ n) {\n        groups.resize(n);\n        belong.resize(n);\n        lazy.assign(n,\
    \ identity);\n        eager.assign(n, identity);\n\n        for (int i = 0; i\
    \ < n; ++i) {\n            groups[i] = {i};\n            belong[i] = i;\n    \
    \    }\n    }\n\n    /**\n     * @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\
    \u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u3092\u6C42\u3081\u308B.\n  \
    \   * @param x \u9802\u70B9\n     * @return \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\
    \u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\n     */\n    int find(int x)\
    \ const { return belong[x]; }\n\n    /**\n     * @brief \u9802\u70B9 x \u3068\u9802\
    \u70B9 y \u3092\u7D50\u3076.\n     * @param x \u9802\u70B9\n     * @param y \u9802\
    \u70B9\n     * @return \u3059\u3067\u306B\u9023\u7D50\u3060\u3063\u305F\u5834\u5408\
    \u306F false, \u65B0\u305F\u306B\u9023\u7D50\u306B\u306A\u3063\u305F\u5834\u5408\
    \u306F true\n     */\n    bool unite(int x, int y) {\n        x = find(x);\n \
    \       y = find(y);\n        if (x == y) return false;\n\n        // \u5C0F\u3055\
    \u3044\u65B9\u3092\u5927\u304D\u3044\u65B9\u306B\u30DE\u30FC\u30B8 (Union by Size)\n\
    \        if (groups[x].size() < groups[y].size()) {\n            swap(x, y);\n\
    \        }\n\n        const G d = op(inv(lazy[x]), lazy[y]);\n\n        for (int\
    \ z : groups[y]) {\n            belong[z] = x;\n            groups[x].push_back(z);\n\
    \            eager[z] = op(d, eager[z]);\n        }\n\n        groups[y].clear();\n\
    \        return true;\n    }\n\n    /**\n     * @brief \u9802\u70B9 x \u3068\u9802\
    \u70B9 y \u304C\u540C\u3058\u9023\u7D50\u6210\u5206\u306B\u5C5E\u3059\u308B\u304B\
    \u3092\u5224\u5B9A\u3059\u308B.\n     * @param x \u9802\u70B9\n     * @param y\
    \ \u9802\u70B9\n     * @return \u540C\u3058\u9023\u7D50\u6210\u5206\u306B\u5C5E\
    \u3059\u308B\u5834\u5408\u306F true, \u305D\u3046\u3067\u306A\u3044\u5834\u5408\
    \u306F false\n     */\n    bool same(int x, int y) const { return find(x) == find(y);\
    \ }\n\n    /**\n     * @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\
    \u6210\u5206\u306E\u30B5\u30A4\u30BA\u3092\u6C42\u3081\u308B.\n     * @param x\
    \ \u9802\u70B9\n     * @return \u9023\u7D50\u6210\u5206\u306E\u30B5\u30A4\u30BA\
    \n     */\n    int size(int x) const { return groups[find(x)].size(); }\n\n  \
    \  /**\n     * @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\
    \u5206\u5168\u4F53\u306B\u3001\u5DE6\u304B\u3089\u4F5C\u7528 a \u3092\u9069\u7528\
    \u3059\u308B.\n     * @param x \u9802\u70B9\n     * @param a \u4F5C\u7528\u3055\
    \u305B\u308B\u7FA4\u306E\u5143\n     */\n    void action(int x, G a) {\n     \
    \   x = find(x);\n        lazy[x] = op(a, lazy[x]);\n    }\n\n    /**\n     *\
    \ @brief \u9802\u70B9 x \u306E\u5024 V(x) \u306B\u3001\u5DE6\u304B\u3089\u4F5C\
    \u7528 a \u3092\u9069\u7528\u3057 V(x) <- a\u30FBV(x) \u3068\u3059\u308B.\n  \
    \   * @param x \u9802\u70B9\n     * @param a \u4F5C\u7528\u3055\u305B\u308B\u7FA4\
    \u306E\u5143\n     */\n    void vertex_action(int x, G a) {\n        update(x,\
    \ op(a, get(x)));\n    }\n\n    /**\n     * @brief \u9802\u70B9 x \u306E\u5024\
    \u3092 a \u306B\u66F4\u65B0\u3059\u308B.\n     * @param x \u9802\u70B9\n     *\
    \ @param a \u66F4\u65B0\u5F8C\u306E\u5024\n     */\n    void update(int x, const\
    \ G& a) { eager[x] = op(inv(lazy[find(x)]), a); }\n\n    /**\n     * @brief \u9802\
    \u70B9 x \u306E\u73FE\u5728\u306E\u5024\u3092\u53D6\u5F97\u3059\u308B.\n     *\
    \ @param x \u9802\u70B9\n     * @return \u9802\u70B9 x \u306E\u73FE\u5728\u306E\
    \u5024\n     */\n    G get(int x) const { return op(lazy[find(x)], eager[x]);\
    \ }\n\n    /**\n     * @brief \u9802\u70B9 x \u306E\u73FE\u5728\u306E\u5024\u3092\
    \u53D6\u5F97\u3059\u308B. get(x) \u306E\u30A8\u30A4\u30EA\u30A2\u30B9.\n     *\
    \ @param x \u9802\u70B9\n     * @return \u9802\u70B9 x \u306E\u73FE\u5728\u306E\
    \u5024\n     */\n    G operator[](int x) const { return get(x); }\n};"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - template/concepts.hpp
  isVerificationFile: false
  path: Union_Find/Group_Action_Union_Find.hpp
  requiredBy: []
  timestamp: '2026-12-04 00:00:35+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: Union_Find/Group_Action_Union_Find.hpp
layout: document
title: "\u7FA4\u4F5C\u7528 Union Find"
---

## Outline

無向グラフ $X = (V, E)$ と群 $G$ に対して,

* 辺の追加
* $2$ 頂点 $x, y \in V$ に対する連結判定
* 頂点 $x$ の属する連結成分全ての頂点に対して, $a \in G$ を作用させる
* 頂点 $x$ の値を取得する

を高速に行うことができるデータ構造

## Contents

### Constructor

```cpp
Group_Action_Union_Find(int n)
```

* $n$ 頂点の空グラフを生成する.

### find

```cpp
int find(int x)
```

* 頂点 $x$ が属する連結成分の代表元を求める.
* **制約**
  * $0 \leq x \lt n$.
* **計算量**
  * ならし $O(\alpha(n))$ 時間.

### unite

```cpp
bool unite(int x, int y)
```

* 無向辺 $xy$ を追加する.
* **制約**
  * $0 \leq x \lt n$.
  * $0 \leq y \lt n$.
* **返り値**
  * $x, y$ が元々非連結ならば `true`, 元々連結ならば `false`.
* **計算量**
  * ならし $O(\alpha(n))$ 時間.

### size
```cpp
int size(int x)
```

* 頂点 $x$ が属する連結成分における頂点数を求める.
* **制約**
  * $0 \leq x \lt n$.
* **計算量**
  * ならし $O(\alpha(n))$ 時間.

### same

```cpp
bool same(int x, int y)
```

* 頂点 $x, y$ が連結かどうかを判定する.
* **制約**
  * $0 \leq x \lt n$.
  * $0 \leq y \lt n$.
* **計算量**
  * ならし $O(\alpha(n))$ 時間.

### action

```cpp
void action(int x, G a)
```

* 頂点 $x$ が属する連結成分全てに左から $a$ を作用させる.
* **制約**
  * $0 \leq x \lt n$.
  * $a \in G$.
* **計算量**
  * ならし $O(\alpha(n))$ 時間.

### vertex_action

```cpp
void vertex_action(int x, G a)
```

* 頂点 $x$ に左から $a$ を作用させる.
* **制約**
  * $0 \leq x \lt n$.
  * $a \in G$.
* **計算量**
  * ならし $O(1)$ 時間.

### update

```cpp
void update(int x, const G& a)
```

* 頂点 $x$ を $a$ に更新する.
* **制約**
  * $0 \leq x \lt n$.
  * $a \in G$.
* **計算量**
  * ならし $O(1)$ 時間.

### get

```cpp
G get(int x)
G operator[](int x)
```

* 頂点 $x$ の値を取得する.
* **制約**
  * $0 \leq x \lt n$.
* **計算量**
  * ならし $O(\alpha(n))$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/03/22| Group_Action_Union_Find 実装 |
