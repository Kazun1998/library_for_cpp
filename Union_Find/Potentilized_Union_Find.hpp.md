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
    path: verify/original/Potentilized_Union_Find.test.cpp
    title: verify/original/Potentilized_Union_Find.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Union_Find_with_Non-Commutative_Group_Potential.test.cpp
    title: verify/yosupo_library_checker/data_structure/Union_Find_with_Non-Commutative_Group_Potential.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Union_Find_with_Potential.test.cpp
    title: verify/yosupo_library_checker/data_structure/Union_Find_with_Potential.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\
      \u306E\u4EE3\u8868\u5143\u3092\u6C42\u3081\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Potentilized_Union_Find.hpp
  bundledCode: "#line 2 \"Union_Find/Potentilized_Union_Find.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Potentilized_Union_Find.hpp\n\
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
    \    }\n};\n#line 6 \"Union_Find/Potentilized_Union_Find.hpp\"\n\ntemplate<typename\
    \ Pot>\nclass Potentilized_Union_Find {\n    int n, _group_number;\n    vector<int>\
    \ par, rank;\n    vector<Pot> pot; // P(x) = pot[x] P(par[x])\n    vector<bool>\
    \ valid;\n\n    Pot unit;\n    function<Pot(const Pot&, const Pot&)> add;\n  \
    \  function<Pot(const Pot&, const Pot&)> diff;\n    function<Pot(const Pot&)>\
    \ neg;\n\n    public:\n    Potentilized_Union_Find(int n, function<Pot(const Pot&,\
    \ const Pot&)> add, const Pot &unit, const function<Pot(const Pot &)> neg):\n\
    \        n(n), par(vector<int>(n, -1)), rank(vector<int>(n, 0)), pot(vector<Pot>(n,\
    \ unit)), valid(vector<bool>(n, true)), _group_number(n),\n        unit(unit),\
    \ add(add), neg(neg) {\n            diff = [&add, &neg](const Pot& a, const Pot&\
    \ b) { return add(neg(a), b); };\n        }\n\n    /// @brief \u9802\u70B9 x \u304C\
    \u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\u5143\u3092\u6C42\
    \u3081\u308B.\n    /// @param x \n    int find(int x) {\n        // x \u81EA\u8EAB\
    \u304C\u4EE3\u8868\u5143\u306A\u3089\u3070, x \u3067\u6C7A\u5B9A\n        if (par[x]\
    \ < 0) { return x; }\n\n        int r = find(par[x]);\n        pot[x] = add(pot[x],\
    \ pot[par[x]]);\n        return par[x] = r;\n    }\n\n    /// @brief \u9802\u70B9\
    \ x, y \u306F\u9023\u7D50\u304B?\n    /// @param x \n    /// @param y \n    inline\
    \ bool same(int x, int y) { return find(x) == find(y); }\n\n    /// @brief \u9802\
    \u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\u306B\u304A\u3051\u308B\
    \u9802\u70B9\u6570\u3092\u6C42\u3081\u308B.\n    /// @param x \n    inline int\
    \ size(int x) { return -par[find(x)]; }\n\n    /// @brief P(x) = a P(y) \u3068\
    \u3044\u3046\u60C5\u5831\u3092\u52A0\u3048\u308B.\n    /// @param x \n    ///\
    \ @param y \n    /// @param a \n    /// @return x, y \u306E\u9593\u304C\u7121\u77DB\
    \u76FE\u306A\u3089\u3070 true, \u77DB\u76FE\u304C\u3042\u308C\u3070 false.\n \
    \   bool unite(int x, int y, Pot a) {\n        a = add(a, potential(y));\n   \
    \     a = add(neg(potential(x)), a);\n\n        x = find(x), y = find(y);\n\n\
    \        if (x == y) {\n            valid[x] = valid[x] && (a == unit);\n    \
    \        return valid[x];\n        }\n\n        if (rank[x] > rank[y]) {\n   \
    \         swap(x, y);\n            a = neg(a);\n        }\n\n        if (rank[x]\
    \ == rank[y]) { rank[x]++; }\n\n        valid[y] = valid[x] && valid[y];\n\n \
    \       par[y] += par[x];\n\n        par[x] = y;\n        pot[x] = a;\n\n    \
    \    _group_number--;\n\n        return true;\n    }\n\n    Pot potential(int\
    \ x) {\n        find(x);\n        return pot[x];\n    }\n\n    /// @brief x \u304B\
    \u3089\u898B\u305F y \u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u6C42\u3081\
    \u308B. \u3064\u307E\u308A, -P(y) + P(x) \u3092\u6C42\u3081\u308B.\n    /// @param\
    \ x \u57FA\u6E96\n    /// @param y \u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u3092\u6C42\
    \u3081\u308B\u70B9\n    Pot potential(int x, int y) { return add(potential(x),\
    \ neg(potential(y))); }\n\n    bool is_valid(int x) { return valid[find(x)]; }\n\
    \n    /// @brief x - y \u9593\u306E\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u306F\u4F4D\
    \u7F6E\u306B\u5B9A\u307E\u308B\u304B?\n    /// @param x \n    /// @param y \n\
    \    /// @return \n    inline bool is_well_defined(int x, int y) { return same(x,\
    \ y) && is_valid(x); }\n\n    /// @brief P(x) = P(y) + a \u3068\u306A\u308A\u5F97\
    \u308B\u304B?\n    /// @param x \n    /// @param y \n    /// @param a \n    ///\
    \ @return \n    bool is_possible(int x, int y, Pot a) { return !same(x, y) ||\
    \ potential(x, y) == a; }\n\n    /// @brief \u9023\u7D50\u6210\u5206\u306E\u6570\
    \n    int group_count() const { return _group_number; }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Union_Find/Potentilized_Union_Find.hpp\n\
    \n#include\"../template/template.hpp\"\n\ntemplate<typename Pot>\nclass Potentilized_Union_Find\
    \ {\n    int n, _group_number;\n    vector<int> par, rank;\n    vector<Pot> pot;\
    \ // P(x) = pot[x] P(par[x])\n    vector<bool> valid;\n\n    Pot unit;\n    function<Pot(const\
    \ Pot&, const Pot&)> add;\n    function<Pot(const Pot&, const Pot&)> diff;\n \
    \   function<Pot(const Pot&)> neg;\n\n    public:\n    Potentilized_Union_Find(int\
    \ n, function<Pot(const Pot&, const Pot&)> add, const Pot &unit, const function<Pot(const\
    \ Pot &)> neg):\n        n(n), par(vector<int>(n, -1)), rank(vector<int>(n, 0)),\
    \ pot(vector<Pot>(n, unit)), valid(vector<bool>(n, true)), _group_number(n),\n\
    \        unit(unit), add(add), neg(neg) {\n            diff = [&add, &neg](const\
    \ Pot& a, const Pot& b) { return add(neg(a), b); };\n        }\n\n    /// @brief\
    \ \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\u6210\u5206\u306E\u4EE3\u8868\
    \u5143\u3092\u6C42\u3081\u308B.\n    /// @param x \n    int find(int x) {\n  \
    \      // x \u81EA\u8EAB\u304C\u4EE3\u8868\u5143\u306A\u3089\u3070, x \u3067\u6C7A\
    \u5B9A\n        if (par[x] < 0) { return x; }\n\n        int r = find(par[x]);\n\
    \        pot[x] = add(pot[x], pot[par[x]]);\n        return par[x] = r;\n    }\n\
    \n    /// @brief \u9802\u70B9 x, y \u306F\u9023\u7D50\u304B?\n    /// @param x\
    \ \n    /// @param y \n    inline bool same(int x, int y) { return find(x) ==\
    \ find(y); }\n\n    /// @brief \u9802\u70B9 x \u304C\u5C5E\u3059\u308B\u9023\u7D50\
    \u6210\u5206\u306B\u304A\u3051\u308B\u9802\u70B9\u6570\u3092\u6C42\u3081\u308B\
    .\n    /// @param x \n    inline int size(int x) { return -par[find(x)]; }\n\n\
    \    /// @brief P(x) = a P(y) \u3068\u3044\u3046\u60C5\u5831\u3092\u52A0\u3048\
    \u308B.\n    /// @param x \n    /// @param y \n    /// @param a \n    /// @return\
    \ x, y \u306E\u9593\u304C\u7121\u77DB\u76FE\u306A\u3089\u3070 true, \u77DB\u76FE\
    \u304C\u3042\u308C\u3070 false.\n    bool unite(int x, int y, Pot a) {\n     \
    \   a = add(a, potential(y));\n        a = add(neg(potential(x)), a);\n\n    \
    \    x = find(x), y = find(y);\n\n        if (x == y) {\n            valid[x]\
    \ = valid[x] && (a == unit);\n            return valid[x];\n        }\n\n    \
    \    if (rank[x] > rank[y]) {\n            swap(x, y);\n            a = neg(a);\n\
    \        }\n\n        if (rank[x] == rank[y]) { rank[x]++; }\n\n        valid[y]\
    \ = valid[x] && valid[y];\n\n        par[y] += par[x];\n\n        par[x] = y;\n\
    \        pot[x] = a;\n\n        _group_number--;\n\n        return true;\n   \
    \ }\n\n    Pot potential(int x) {\n        find(x);\n        return pot[x];\n\
    \    }\n\n    /// @brief x \u304B\u3089\u898B\u305F y \u306E\u30DD\u30C6\u30F3\
    \u30B7\u30E3\u30EB\u3092\u6C42\u3081\u308B. \u3064\u307E\u308A, -P(y) + P(x) \u3092\
    \u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\n    /// @param y \u30DD\u30C6\
    \u30F3\u30B7\u30E3\u30EB\u3092\u6C42\u3081\u308B\u70B9\n    Pot potential(int\
    \ x, int y) { return add(potential(x), neg(potential(y))); }\n\n    bool is_valid(int\
    \ x) { return valid[find(x)]; }\n\n    /// @brief x - y \u9593\u306E\u30DD\u30C6\
    \u30F3\u30B7\u30E3\u30EB\u306F\u4F4D\u7F6E\u306B\u5B9A\u307E\u308B\u304B?\n  \
    \  /// @param x \n    /// @param y \n    /// @return \n    inline bool is_well_defined(int\
    \ x, int y) { return same(x, y) && is_valid(x); }\n\n    /// @brief P(x) = P(y)\
    \ + a \u3068\u306A\u308A\u5F97\u308B\u304B?\n    /// @param x \n    /// @param\
    \ y \n    /// @param a \n    /// @return \n    bool is_possible(int x, int y,\
    \ Pot a) { return !same(x, y) || potential(x, y) == a; }\n\n    /// @brief \u9023\
    \u7D50\u6210\u5206\u306E\u6570\n    int group_count() const { return _group_number;\
    \ }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Union_Find/Potentilized_Union_Find.hpp
  requiredBy: []
  timestamp: '2026-12-13 20:34:46+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yosupo_library_checker/data_structure/Union_Find_with_Potential.test.cpp
  - verify/yosupo_library_checker/data_structure/Union_Find_with_Non-Commutative_Group_Potential.test.cpp
  - verify/original/Potentilized_Union_Find.test.cpp
documentation_of: Union_Find/Potentilized_Union_Find.hpp
layout: document
title: "\u30DD\u30C6\u30F3\u30B7\u30E3\u30EB\u4ED8\u304D Union Find"
---

## Outline

Union Find にポテンシャルの概念を付け加え, $2$ 頂点間のポテンシャルの差を取得する.

## Define

$G$ を群とする.

各弧に $G$ の重みが付いた有向グラフ $D = (V, A, W: V \to G)$ において, 以下をみたす時, この $D$ は対称的であるという.

* 任意の $a \in A$ に対して, 以下をみたす逆弧 $\operatorname{rev}: A \to A$ が定まっている.
  * $\operatorname{rev}(a)$ は $a$ の逆向きである. つまり, 以下を満たす.
    * $s(a) = t(\operatorname{rev}(a))$.
    * $t(a) = s(\operatorname{rev}(a))$.
  * $\operatorname{rev}$ は対合である. つまり, 任意の $a \in A$ に対して, $\operatorname{rev}(\operatorname{rev}(a)) = a$ となる.
* 任意の $a \in A$ に対して, $W(\operatorname{rev}(a)) = W(a)^{-1}$ である.

---

各弧に $G$ の重みが付いた有向グラフ $D = (V, A, W: V \to G)$ 上のパス $p = (v_0, v_1, v_2, \dots, v_m)$ に対して, $p$ のポテンシャルエネルギー $E(p)$ を

$$ E(p) := \sum_{j=1}^m W\left(\overrightarrow{v_{j-1} v_j} \right)$$

で定義する.

---

対称的な各弧に $G$ の重みが付いた有向グラフ $D = (V, A, W: V \to G)$ について, 以下の条件をみたす時, $D$ はポテンシャルを持つという.

* 任意の $u, v\in V$ に対して, $u$ を始点, $v$ を終点とするパスにおけるポテンシャルエネルギーはパスに依らない.
* つまり, $p, q$ を $u$ を始点, $v$ を終点とするパスとしたとき, $E(p) = E(q)$ が成り立つ.

---

$D$ はポテンシャルを持つとする.

$$ R := \{(u, v) \in V^2 \mid v \text{ is reachable from } u \text{ on } D. \}$$

とする. このとき, $D$ におけるポテンシャル $P: R \to G$ を $u$ を始点, $v$ を終点とするパスを $p$ としたとき, $P(u, v) := E(p)$ とする. $D$ がポテンシャルを持つことから, Well-Defined 性が従う.

## Theory

対称的な各弧に $G$ の重みが付いた有向グラフ $D = (V, A, W: V \to G)$ について, 以下は同値になる.

* (a) $D$ はポテンシャルを持つ.
* (b) 任意の $D$ 上のサイクルに対するポテンシャルエネルギーは単位元である.

## Remark

このライブラリで対応しているのは $P(x) = a P(y)$ の形である, 左作用である. もし, 右作用「のみ」を要求されている場合は, 次のようにして対応させることができる.

* $P(x) = P(y) a$ を変形させると, $P(x)^{-1} = a^{-1} P(y)^{-1}$ となる. $P$ がポテンシャルであるとき, $P(\bullet)^{-1}$ もポテンシャルになる. よって, $P(\bullet)^{-1}$ の問題に帰着させることができる. なお, 関係式を定義する際に, 全て逆元を取ることを忘れないこと.

## Contents

### Constructor

```cpp
template<typename Pot>
Potentilized_Union_Find(int n, function<Pot(const Pot&, const Pot&)> add, const Pot &zero, const function<Pot(const Pot &)> neg)
```

* $n$ 頂点からなる, 各弧に重みづけられる群 $G$ が以下のようにして表される対称的な有向グラフの場を生成する.
  * $G$ の集合は `Pot`, 演算は `add`, 単位元は `unit`, 逆元関数は `neg`

### find

```cpp
int find(int x)
```

* 頂点 $x$ が属する連結成分の代表元を求める.
* **計算量** : ならし $O(\alpha(N))$ 時間.

### same

```cpp
bool same(int x, int y)
```

* 頂点 $x, y$ は連結かどうかを求める.
* **計算量** : ならし $O(\alpha(N))$ 時間.

### size

```cpp
int size(int x)
```

* 頂点 $x$ が属する連結成分の頂点数を求める.
* **計算量** : ならし $O(\alpha(N))$ 時間.

### unite

```cpp
bool unite(int x, int y, Pot a)
```

* Potential について,$P(x) = a P(y)$ という関係性を加え, 矛盾性を返す.
* **返り値** : $P(x), P(y)$ の間について, 矛盾がなければ `true`, 矛盾があれば (元々矛盾していた場合も含む) `false`.
* **計算量** : ならし $O(\alpha(N))$ 時間.

### potential

```cpp
Pot potential(int x)
```

* $r$ を $x$ が属する連結成分の代表元 (つまり, $\textrm{find}(x)$) とする.  このとき, $r$ を基準とする $x$ のポテンシャル $P(r)^{-1}P(x)$ を求める.
* **計算量** : ならし $O(\alpha(N))$ 時間.

```cpp
Pot potential(int x, int y)
```

* $y$ を基準とする $x$ のポテンシャル $P(x)P(y)^{-1}$ を求める.
* **計算量** : ならし $O(\alpha(N))$ 時間.

### is_valid

```cpp
bool is_valid(int x)
```

* $x$ を含む連結成分におけるポテンシャルが整合性を持つかどうかを判定する.
* **計算量** : $O(1)$ 時間.

### is_well_defined

```cpp
bool is_well_defined(int x, int y)
```

* $y$ を基準とする $x$ のポテンシャルが「矛盾なく」「一意的」に定義できるかどうかを判定する.
* **計算量** : ならし $O(\alpha(N))$ 時間.

### is_possible

```cpp
bool is_possible(int x, int y, Pot a)
```

* $y$ を基準とする $x$ のポテンシャルについて, $P(x)P(y)^{-1}=a$ となる可能性はあるか?
* **計算量** : ならし $O(\alpha(N))$ 時間.

### group_count

```cpp
int group_count()
```

* 有向グラフにおける連結成分の数を求める.
* **計算量** : $O(1)$ 時間

## History 

|日付|内容|
|:---:|:---:|
|2026/12/13| `is_valid` が代表元の状態を参照しない不具合を修正 |
|2025/11/24| ポテンシャルの群が非可換群である場合にも対応|
|2025/11/23| ポテンシャル付き Union Find を実装|
