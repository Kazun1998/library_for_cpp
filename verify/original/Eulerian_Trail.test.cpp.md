---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Graph/Common.hpp
    title: "\u91CD\u307F\u306A\u3057\u3092\u8868\u3059\u578B"
  - icon: ':question:'
    path: Graph/Digraph/Digraph.hpp
    title: "\u6709\u5411 Graph"
  - icon: ':question:'
    path: Graph/Digraph/Eulerian_Trail.hpp
    title: "\u6709\u5411 Graph \u306B\u304A\u3051\u308B Eulerian Trail"
  - icon: ':question:'
    path: Graph/Digraph/Path.hpp
    title: Graph/Digraph/Path.hpp
  - icon: ':question:'
    path: Graph/Graph/Eulerian_Trail.hpp
    title: "\u7121\u5411 Graph \u306B\u304A\u3051\u308B Eulerian Trail"
  - icon: ':question:'
    path: Graph/Graph/Graph.hpp
    title: "\u7121\u5411 Graph"
  - icon: ':question:'
    path: Graph/Graph/Path.hpp
    title: Graph/Graph/Path.hpp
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
  bundledCode: "#line 1 \"verify/original/Eulerian_Trail.test.cpp\"\n#define PROBLEM\
    \ \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\n\n#line\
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
    \    }\n};\n#line 2 \"Graph/Graph/Eulerian_Trail.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Graph/Eulerian_Trail.hpp\n\
    \n#line 2 \"Graph/Graph/Graph.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Graph/Graph.hpp\n\
    \n#line 2 \"Graph/Common.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Common.hpp\n\
    \n#line 6 \"Graph/Common.hpp\"\n\nnamespace graph_common {\n    /// @brief \u91CD\
    \u307F\u306A\u3057\u3092\u8868\u3059\u578B\n    /// \u8FBA\u30FB\u5F27\u306E\u91CD\
    \u307F\u306E\u578B W \u306E\u65E2\u5B9A\u5024\u3068\u3057\u3066\u4F7F\u3046\u7A7A\
    \u306E\u578B.\n    struct Empty {};\n}\n#line 7 \"Graph/Graph/Graph.hpp\"\n\n\
    namespace graph {\n    using graph_common::Empty;\n\n    /**\n     * @brief \u7121\
    \u5411\u8FBA\n     * @tparam W \u91CD\u307F\u306E\u578B (\u91CD\u307F\u306A\u3057\
    \u306E\u5834\u5408\u306F Empty)\n     */\n    template<typename W = Empty>\n \
    \   struct Edge {\n        int id, source, target;\n        [[no_unique_address]]\
    \ W weight;\n\n        Edge(): id(-1), source(-1), target(-1), weight() {}\n \
    \       Edge(int id, int source, int target, W weight): id(id), source(source),\
    \ target(target), weight(weight) {}\n    };\n\n    /**\n     * @brief \u5411\u304D\
    \u3092\u4ED8\u3051\u305F\u8FBA. \u9802\u70B9 source \u304B\u3089 target \u3078\
    \u8FBA id \u3092\u305F\u3069\u308B\u3053\u3068\u3092\u8868\u3059.\n     * @note\
    \ \u91CD\u307F\u306F get_edge(id).weight \u3067\u53D6\u5F97\u3059\u308B.\n   \
    \  */\n    struct Oriented_Edge {\n        int id, source, target;\n\n       \
    \ Oriented_Edge(int id, int source, int target): id(id), source(source), target(target)\
    \ {}\n    };\n\n    /**\n     * @brief \u7121\u5411 Graph\n     * @tparam W \u91CD\
    \u307F\u306E\u578B (\u91CD\u307F\u306A\u3057\u306E\u5834\u5408\u306F Empty)\n\
    \     * @note \u8FBA\u306F\u5024\u3067\u4FDD\u6301\u3059\u308B. add_edge \u3092\
    \u547C\u3076\u3068 get_edge \u3067\u5F97\u305F\u53C2\u7167\u306F\u7121\u52B9\u306B\
    \u306A\u308B\u53EF\u80FD\u6027\u304C\u3042\u308B.\n     */\n    template<typename\
    \ W = Empty>\n    class Graph {\n        public:\n        using Edge_Type = Edge<W>;\n\
    \n        private:\n        vector<vector<Oriented_Edge>> incidences;\n      \
    \  vector<Edge_Type> edges;\n\n        public:\n        int edge_id_offset;\n\n\
    \        /**\n         * @brief \u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\n \
    \        * @param n \u4F4D\u6570 (\u9802\u70B9\u6570)\n         * @param edge_id_offset\
    \ \u8FBA ID \u306E\u30AA\u30D5\u30BB\u30C3\u30C8\n         */\n        Graph(int\
    \ n, int edge_id_offset = 0): incidences(n), edges(edge_id_offset), edge_id_offset(edge_id_offset)\
    \ {}\n\n        /// @brief \u3053\u306E\u30B0\u30E9\u30D5\u306E\u4F4D\u6570 (\u9802\
    \u70B9\u6570) \u3092\u6C42\u3081\u308B.\n        inline int order() const { return\
    \ int(incidences.size()); }\n\n        /// @brief \u3053\u306E\u30B0\u30E9\u30D5\
    \u306E\u30B5\u30A4\u30BA (\u8FBA\u6570) \u3092\u6C42\u3081\u308B.\n        inline\
    \ int size() const { return int(edges.size()) - edge_id_offset; }\n\n        ///\
    \ @brief \u8FBA uv \u3092\u52A0\u3048\u308B (\u91CD\u307F\u306A\u3057\u7528).\n\
    \        /// @return \u8FFD\u52A0\u3057\u305F\u8FBA\u306E ID\n        int add_edge(int\
    \ u, int v) requires same_as<W, Empty> { return add_edge(u, v, Empty()); }\n\n\
    \        /// @brief \u91CD\u307F w \u306E\u8FBA uv \u3092\u52A0\u3048\u308B.\n\
    \        /// @return \u8FFD\u52A0\u3057\u305F\u8FBA\u306E ID\n        int add_edge(int\
    \ u, int v, W w) {\n            int id = int(edges.size());\n\n            edges.emplace_back(id,\
    \ u, v, w);\n            incidences[u].emplace_back(id, u, v);\n            incidences[v].emplace_back(id,\
    \ v, u);\n\n            return id;\n        }\n\n        /// @brief \u9802\u70B9\
    \ u \u306B\u63A5\u7D9A\u3059\u308B\u8FBA\u3092, u \u304B\u3089\u51FA\u308B\u5411\
    \u304D\u3067\u53D6\u5F97\u3059\u308B. \u81EA\u5DF1\u30EB\u30FC\u30D7\u306F 2 \u56DE\
    \u73FE\u308C\u308B.\n        inline const vector<Oriented_Edge>& incidence(int\
    \ u) const { return incidences[u]; }\n\n        /// @brief \u8FBA ID \u304C id\
    \ \u3067\u3042\u308B\u8FBA\u3092\u53D6\u5F97\u3059\u308B.\n        inline const\
    \ Edge_Type& get_edge(int id) const { return edges[id]; }\n        inline Edge_Type&\
    \ get_edge(int id) { return edges[id]; }\n\n        /// @brief \u9802\u70B9 v\
    \ \u306E\u6B21\u6570\u3092\u6C42\u3081\u308B\n        inline int degree(const\
    \ int v) const { return int(incidences[v].size()); }\n\n        vector<vector<int>>\
    \ adjacency_matrix() const {\n            vector<vector<int>> matrix(order(),\
    \ vector<int>(order(), 0));\n            for (int j = edge_id_offset; j < edge_id_offset\
    \ + size(); ++j) {\n                const Edge_Type &edge = edges[j];\n      \
    \          matrix[edge.source][edge.target]++;\n                matrix[edge.target][edge.source]++;\n\
    \            }\n\n            return matrix;\n        }\n\n        vector<vector<int>>\
    \ degree_matrix() const {\n            vector<vector<int>> matrix(order(), vector<int>(order(),\
    \ 0));\n            for (int i = 0; i < order(); ++i) matrix[i][i] = degree(i);\n\
    \            return matrix;\n        }\n\n        vector<vector<int>> laplacian_matrix()\
    \ const {\n            const vector<vector<int>> D = degree_matrix(), A = adjacency_matrix();\n\
    \            vector<vector<int>> L(order(), vector<int>(order()));\n         \
    \   for (int i = 0; i < order(); ++i) {\n                for (int j = 0; j < order();\
    \ ++j) {\n                    L[i][j] = D[i][j] - A[i][j];\n                }\n\
    \            }\n\n            return L;\n        }\n    };\n}\n#line 2 \"Graph/Graph/Path.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Graph/Path.hpp\n\
    \n#line 6 \"Graph/Graph/Path.hpp\"\n\nnamespace graph {\n    struct Path {\n \
    \       vector<int> vertices;\n        vector<Oriented_Edge> edges;\n\n      \
    \  Path(const int first, const vector<Oriented_Edge> &path): edges(path) {\n \
    \           vertices.emplace_back(first);\n            for (const auto &edge:\
    \ path) {\n                vertices.emplace_back(edge.target);\n            }\n\
    \        }\n    };\n}\n#line 7 \"Graph/Graph/Eulerian_Trail.hpp\"\n\nnamespace\
    \ graph {\n    template<typename W>\n    optional<Path> Eulerian_Trail(const Graph<W>\
    \ &G) {\n        int n = G.order();\n        int m = G.size();\n\n        // \u6B69\
    \u9053\u306F 1 \u500B\u4EE5\u4E0A\u306E\u9802\u70B9\u3092\u6301\u3064\u306E\u3067\
    , \u4F4D\u6570 0 \u306E\u30B0\u30E9\u30D5\u306B Eulerian Trail \u306F\u5B58\u5728\
    \u3057\u306A\u3044.\n        if (n == 0) { return nullopt; }\n\n        int start\
    \ = -1, goal = -1;\n\n        // \u5FC5\u8981\u6761\u4EF6\u306E\u5224\u5B9A\n\
    \        for (int v = 0; v < n; ++v) {\n            if (G.degree(v) % 2 == 1)\
    \ {\n                if (start == -1) start = v;\n                else if (goal\
    \ == -1) goal = v;\n                else return nullopt;\n            }\n    \
    \    }\n\n        // start, goal \u306E\u6C7A\u5B9A\n        if (start == -1)\
    \ {\n            for (int v = 0; v < n; ++v) {\n                if (G.degree(v)\
    \ > 0) {\n                    start = goal = v;\n                    break;\n\
    \                }\n            }\n\n            if (start == -1) start = goal\
    \ = 0;\n        }\n\n        vector<int> iter(n, 0);\n        vector<bool> saw_edge_ids(m\
    \ + G.edge_id_offset, false);\n        vector<Oriented_Edge> path;\n\n       \
    \ auto dfs = [&](auto self, const int v) -> void {\n            const auto &edges\
    \ = G.incidence(v);\n            while (iter[v] < edges.size()) {\n          \
    \      const Oriented_Edge &edge = edges[iter[v]++];\n                if (saw_edge_ids[edge.id])\
    \ { continue; }\n                saw_edge_ids[edge.id] = true;\n             \
    \   self(self, edge.target);\n                path.emplace_back(edge);\n     \
    \       }\n        };\n\n        dfs(dfs, start);\n\n        // \u5341\u5206\u6027\
    \u306E\u30C1\u30A7\u30C3\u30AF\n        if (path.size() < m) return nullopt;\n\
    \n        reverse(path.begin(), path.end());\n        return Path(start, path);\n\
    \    }\n}\n#line 2 \"Graph/Digraph/Eulerian_Trail.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Digraph/Eulerian_Trail.hpp\n\
    \n#line 2 \"Graph/Digraph/Digraph.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Digraph/Digraph.hpp\n\
    \n#line 7 \"Graph/Digraph/Digraph.hpp\"\n\nnamespace digraph {\n    using graph_common::Empty;\n\
    \n    /**\n     * @brief \u5F27\n     * @tparam W \u91CD\u307F\u306E\u578B (\u91CD\
    \u307F\u306A\u3057\u306E\u5834\u5408\u306F Empty)\n     */\n    template<typename\
    \ W = Empty>\n    struct Arc {\n        int id, source, target;\n        [[no_unique_address]]\
    \ W weight;\n\n        Arc(): id(-1), source(-1), target(-1), weight() {}\n  \
    \      Arc(int id, int source, int target, W weight): id(id), source(source),\
    \ target(target), weight(weight) {}\n    };\n\n    /**\n     * @brief \u6709\u5411\
    \ Graph\n     * @tparam W \u91CD\u307F\u306E\u578B (\u91CD\u307F\u306A\u3057\u306E\
    \u5834\u5408\u306F Empty)\n     * @note \u5F27\u306F\u5024\u3067\u4FDD\u6301\u3059\
    \u308B. add_arc \u3092\u547C\u3076\u3068 get_arc \u3067\u5F97\u305F\u53C2\u7167\
    \u306F\u7121\u52B9\u306B\u306A\u308B\u53EF\u80FD\u6027\u304C\u3042\u308B.\n  \
    \   */\n    template<typename W = Empty>\n    class Digraph {\n        public:\n\
    \        using Arc_Type = Arc<W>;\n\n        private:\n        int arc_id_offset;\n\
    \        vector<vector<int>> adjacent_out, adjacent_in;\n        vector<Arc_Type>\
    \ arcs;\n\n        public:\n        /**\n         * @brief \u30B3\u30F3\u30B9\u30C8\
    \u30E9\u30AF\u30BF\n         * @param n \u9802\u70B9\u6570\n         * @param\
    \ arc_id_offset \u5F27 ID \u306E\u30AA\u30D5\u30BB\u30C3\u30C8\n         */\n\
    \        Digraph(int n, int arc_id_offset = 0): arc_id_offset(arc_id_offset) {\n\
    \            adjacent_out.assign(n, {});\n            adjacent_in.assign(n, {});\n\
    \            arcs.resize(arc_id_offset);\n        }\n\n        /**\n         *\
    \ @brief \u9802\u70B9\u6570\u3092\u53D6\u5F97\u3059\u308B\n         * @return\
    \ int \u9802\u70B9\u6570\n         */\n        inline int order() const { return\
    \ int(adjacent_in.size()); }\n\n        /**\n         * @brief \u5F27\u6570\u3092\
    \u53D6\u5F97\u3059\u308B\n         * @return int \u5F27\u6570\n         */\n \
    \       inline int size() const { return int(arcs.size()) - arc_id_offset; }\n\
    \n        /**\n         * @brief \u9802\u70B9 u \u304B\u3089\u9802\u70B9 v \u3078\
    \u306E\u5F27\u3092\u8FFD\u52A0\u3059\u308B (\u91CD\u307F\u306A\u3057\u7528)\n\
    \         * @return int \u8FFD\u52A0\u3055\u308C\u305F\u5F27\u306E ID\n      \
    \   */\n        int add_arc(int u, int v) requires same_as<W, Empty> { return\
    \ add_arc(u, v, Empty()); }\n\n        /**\n         * @brief \u9802\u70B9 u \u304B\
    \u3089\u9802\u70B9 v \u3078\u306E\u91CD\u307F w \u306E\u5F27\u3092\u8FFD\u52A0\
    \u3059\u308B\n         * @return int \u8FFD\u52A0\u3055\u308C\u305F\u5F27\u306E\
    \ ID\n         */\n        int add_arc(int u, int v, W w) {\n            int id\
    \ = int(arcs.size());\n\n            arcs.emplace_back(id, u, v, w);\n       \
    \     adjacent_out[u].emplace_back(id);\n            adjacent_in[v].emplace_back(id);\n\
    \n            return id;\n        }\n\n        /**\n         * @brief \u9802\u70B9\
    \ u \u304B\u3089\u51FA\u308B\u5F27\u306E ID \u306E\u30EA\u30B9\u30C8\u3092\u53D6\
    \u5F97\u3059\u308B\n         */\n        inline const vector<int>& successors(int\
    \ u) const { return adjacent_out[u]; }\n\n        /**\n         * @brief \u9802\
    \u70B9 u \u306B\u5165\u308B\u5F27\u306E ID \u306E\u30EA\u30B9\u30C8\u3092\u53D6\
    \u5F97\u3059\u308B\n         */\n        inline const vector<int>& predecessors(int\
    \ u) const { return adjacent_in[u]; }\n\n        /**\n         * @brief \u5F27\
    \ ID \u304C id \u3067\u3042\u308B\u5F27\u3092\u53D6\u5F97\u3059\u308B\n      \
    \   */\n        inline const Arc_Type& get_arc(int id) const { return arcs[id];\
    \ }\n        inline Arc_Type& get_arc(int id) { return arcs[id]; }\n\n       \
    \ /**\n         * @brief \u9802\u70B9 v \u306E\u51FA\u6B21\u6570\u3092\u53D6\u5F97\
    \u3059\u308B\n         */\n        inline int out_degree(const int v) const {\
    \ return adjacent_out[v].size(); }\n\n        /**\n         * @brief \u9802\u70B9\
    \ v \u306E\u5165\u6B21\u6570\u3092\u53D6\u5F97\u3059\u308B\n         */\n    \
    \    inline int in_degree(const int v) const { return adjacent_in[v].size(); }\n\
    \n        /**\n         * @brief \u6307\u5B9A\u3055\u308C\u305F\u9802\u70B9\u96C6\
    \u5408\u304B\u3089\u5230\u9054\u53EF\u80FD\u306A\u9802\u70B9\u306E\u30EA\u30B9\
    \u30C8\u3092\u53D6\u5F97\u3059\u308B\n         * @param sources \u59CB\u70B9\u306E\
    \u96C6\u5408\n         * @return vector<int> \u5230\u9054\u53EF\u80FD\u306A\u9802\
    \u70B9\u306E\u30EA\u30B9\u30C8\n         */\n        vector<int> forward_reachable(const\
    \ vector<int> &sources) const {\n            const int n = order();\n        \
    \    vector<bool> visited(n, false);\n            vector<int> reachable;\n\n \
    \           for (const int s : sources) {\n                if (s < 0 || s >= n\
    \ || visited[s]) continue;\n                visited[s] = true;\n             \
    \   reachable.emplace_back(s);\n            }\n\n            for (int head = 0;\
    \ head < reachable.size(); ++head) {\n                const int u = reachable[head];\n\
    \                for (const int id : adjacent_out[u]) {\n                    const\
    \ int v = arcs[id].target;\n                    if (visited[v]) continue;\n\n\
    \                    visited[v] = true;\n                    reachable.emplace_back(v);\n\
    \                }\n            }\n\n            return reachable;\n        }\n\
    \n        /**\n         * @brief \u6307\u5B9A\u3055\u308C\u305F\u9802\u70B9\u304B\
    \u3089\u5230\u9054\u53EF\u80FD\u306A\u9802\u70B9\u306E\u30EA\u30B9\u30C8\u3092\
    \u53D6\u5F97\u3059\u308B\n         */\n        vector<int> forward_reachable(const\
    \ int source) const { return forward_reachable(vector<int>{source}); }\n\n   \
    \     /**\n         * @brief \u6307\u5B9A\u3055\u308C\u305F\u9802\u70B9\u96C6\u5408\
    \u3078\u5230\u9054\u53EF\u80FD\u306A\u9802\u70B9\u306E\u30EA\u30B9\u30C8\u3092\
    \u53D6\u5F97\u3059\u308B\n         * @param targets \u7D42\u70B9\u306E\u96C6\u5408\
    \n         * @return vector<int> \u5230\u9054\u53EF\u80FD\u306A\u9802\u70B9\u306E\
    \u30EA\u30B9\u30C8\n         */\n        vector<int> backward_reachable(const\
    \ vector<int> &targets) const {\n            const int n = order();\n        \
    \    vector<bool> visited(n, false);\n            vector<int> reachable;\n\n \
    \           for (const int t : targets) {\n                if (t < 0 || t >= n\
    \ || visited[t]) continue;\n                visited[t] = true;\n             \
    \   reachable.emplace_back(t);\n            }\n\n            for (int head = 0;\
    \ head < reachable.size(); ++head) {\n                const int u = reachable[head];\n\
    \                for (const int id : adjacent_in[u]) {\n                    const\
    \ int v = arcs[id].source;\n                    if (visited[v]) continue;\n\n\
    \                    visited[v] = true;\n                    reachable.emplace_back(v);\n\
    \                }\n            }\n\n            return reachable;\n        }\n\
    \n        /**\n         * @brief \u6307\u5B9A\u3055\u308C\u305F\u9802\u70B9\u3078\
    \u5230\u9054\u53EF\u80FD\u306A\u9802\u70B9\u306E\u30EA\u30B9\u30C8\u3092\u53D6\
    \u5F97\u3059\u308B\n         */\n        vector<int> backward_reachable(const\
    \ int target) const { return backward_reachable(vector<int>{target}); }\n    };\n\
    }\n#line 2 \"Graph/Digraph/Path.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Digraph/Path.hpp\n\
    \n#line 6 \"Graph/Digraph/Path.hpp\"\n\nnamespace digraph {\n    template<typename\
    \ W = Empty>\n    struct Path {\n        vector<int> vertices;\n        vector<Arc<W>>\
    \ arcs;\n\n        Path(const int first, const vector<Arc<W>> &path): arcs(path)\
    \ {\n            vertices.emplace_back(first);\n            for (const auto &arc:\
    \ path) {\n                vertices.emplace_back(arc.target);\n            }\n\
    \        }\n    };\n}\n#line 7 \"Graph/Digraph/Eulerian_Trail.hpp\"\n\nnamespace\
    \ digraph {\n    template<typename W>\n    optional<Path<W>> Eulerian_Trail(const\
    \ Digraph<W> &D) {\n        int n = D.order();\n        int m = D.size();\n\n\
    \        // \u6B69\u9053\u306F 1 \u500B\u4EE5\u4E0A\u306E\u9802\u70B9\u3092\u6301\
    \u3064\u306E\u3067, \u4F4D\u6570 0 \u306E\u30B0\u30E9\u30D5\u306B Eulerian Trail\
    \ \u306F\u5B58\u5728\u3057\u306A\u3044.\n        if (n == 0) { return nullopt;\
    \ }\n\n        int start = -1, goal = -1;\n\n        // \u5FC5\u8981\u6761\u4EF6\
    \u306E\u5224\u5B9A\n        for (int v = 0; v < n; ++v) {\n            int r =\
    \ D.out_degree(v) - D.in_degree(v);\n            if (abs<int>(r) >= 2) return\
    \ nullopt;\n\n            if (r == 1) {\n                if (start != -1) return\
    \ nullopt;\n\n                start = v;\n            } else if (r == -1) {\n\
    \                goal = v;\n            }\n        }\n\n        // start, goal\
    \ \u306E\u6C7A\u5B9A\n        if (start == -1) {\n            for (int v = 0;\
    \ v < n; ++v) {\n                if (D.out_degree(v) > 0) {\n                \
    \    start = goal = v;\n                    break;\n                }\n      \
    \      }\n\n            if (start == -1) start = goal = 0;\n        }\n\n    \
    \    vector<int> iter(n, 0);\n        vector<Arc<W>> path;\n        auto dfs =\
    \ [&](auto self, const int v) -> void {\n            const auto &arcs = D.successors(v);\n\
    \            while (iter[v] < arcs.size()) {\n                const Arc<W> &arc\
    \ = D.get_arc(arcs[iter[v]++]);\n                self(self, arc.target);\n   \
    \             path.emplace_back(arc);\n            }\n        };\n\n        dfs(dfs,\
    \ start);\n\n        // \u5341\u5206\u6027\u306E\u30C1\u30A7\u30C3\u30AF\n   \
    \     if (path.size() < m) return nullopt;\n\n        reverse(path.begin(), path.end());\n\
    \        return Path<W>(start, path);\n    }\n}\n#line 6 \"verify/original/Eulerian_Trail.test.cpp\"\
    \n\n// \u5168\u3066\u306E\u8FBA\u3092\u3061\u3087\u3046\u3069 1 \u56DE\u305A\u3064\
    \u901A\u308B\u6B69\u9053\u304C\u5B58\u5728\u3059\u308B\u304B\u3069\u3046\u304B\
    \u3092, \u5168\u3066\u306E\u6B69\u9053\u3092\u8ABF\u3079\u3066\u5224\u5B9A\u3059\
    \u308B.\nbool exists_trail(int n, const vector<pair<int, int>> &edges, bool directed)\
    \ {\n    int m = edges.size();\n\n    auto dfs = [&](auto self, int v, int used)\
    \ -> bool {\n        if (used == (1 << m) - 1) { return true; }\n\n        for\
    \ (int j = 0; j < m; j++) {\n            if ((used >> j) & 1) { continue; }\n\n\
    \            auto [a, b] = edges[j];\n            if (a == v && self(self, b,\
    \ used | (1 << j))) { return true; }\n            if (!directed && b == v && self(self,\
    \ a, used | (1 << j))) { return true; }\n        }\n\n        return false;\n\
    \    };\n\n    for (int v = 0; v < n; v++) {\n        if (dfs(dfs, v, 0)) { return\
    \ true; }\n    }\n\n    return false;\n}\n\n// \u9802\u70B9\u306E\u5217 vertices\
    \ \u3068\u8FBA\u756A\u53F7\u306E\u5217 ids \u304C, \u5168\u3066\u306E\u8FBA\u3092\
    \u3061\u3087\u3046\u3069 1 \u56DE\u305A\u3064\u901A\u308B\u6B69\u9053\u3067\u3042\
    \u308B\u3053\u3068\u3092\u78BA\u8A8D\u3059\u308B.\nvoid check_trail(int n, const\
    \ vector<pair<int, int>> &edges, bool directed, const vector<int> &vertices, const\
    \ vector<int> &ids) {\n    int m = edges.size();\n    assert((int)ids.size() ==\
    \ m);\n    assert((int)vertices.size() == m + 1);\n    for (int v: vertices) {\
    \ assert(0 <= v && v < n); }\n\n    vector<bool> used(m, false);\n    for (int\
    \ i = 0; i < m; i++) {\n        int j = ids[i];\n        assert(0 <= j && j <\
    \ m && !used[j]);\n        used[j] = true;\n\n        pair<int, int> step(vertices[i],\
    \ vertices[i + 1]), reversed(vertices[i + 1], vertices[i]);\n        assert(edges[j]\
    \ == step || (!directed && edges[j] == reversed));\n    }\n}\n\nvoid check(int\
    \ n, const vector<pair<int, int>> &edges, int offset) {\n    {\n        graph::Graph\
    \ G(n, offset);\n        for (auto [u, v]: edges) { G.add_edge(u, v); }\n\n  \
    \      auto trail = graph::Eulerian_Trail(G);\n        assert(trail.has_value()\
    \ == exists_trail(n, edges, false));\n        if (trail.has_value()) {\n     \
    \       vector<int> ids;\n            for (auto &edge: trail->edges) { ids.emplace_back(edge.id\
    \ - offset); }\n            check_trail(n, edges, false, trail->vertices, ids);\n\
    \        }\n    }\n\n    {\n        digraph::Digraph D(n, offset);\n        for\
    \ (auto [u, v]: edges) { D.add_arc(u, v); }\n\n        auto trail = digraph::Eulerian_Trail(D);\n\
    \        assert(trail.has_value() == exists_trail(n, edges, true));\n        if\
    \ (trail.has_value()) {\n            vector<int> ids;\n            for (auto &arc:\
    \ trail->arcs) { ids.emplace_back(arc.id - offset); }\n            check_trail(n,\
    \ edges, true, trail->vertices, ids);\n        }\n    }\n}\n\nvoid verify() {\n\
    \    // \u6B69\u9053\u306F 1 \u500B\u4EE5\u4E0A\u306E\u9802\u70B9\u3092\u6301\u3064\
    \u306E\u3067, \u4F4D\u6570 0 \u306E\u30B0\u30E9\u30D5\u306B Eulerian Trail \u306F\
    \u5B58\u5728\u3057\u306A\u3044.\n    assert(!graph::Eulerian_Trail(graph::Graph(0)).has_value());\n\
    \    assert(!digraph::Eulerian_Trail(digraph::Digraph(0)).has_value());\n\n  \
    \  // \u4F4D\u6570\u304C 1 \u4EE5\u4E0A\u3067\u8FBA\u304C\u306A\u3044\u3068\u304D\
    \u306F, 1 \u9802\u70B9\u306E\u307F\u304B\u3089\u306A\u308B\u9577\u3055 0 \u306E\
    \u6B69\u9053\u304C Eulerian Trail \u3067\u3042\u308B.\n    for (int n = 1; n <=\
    \ 3; n++) { check(n, {}, 0); }\n\n    // \u81EA\u5DF1\u30EB\u30FC\u30D7\u3084\u591A\
    \u91CD\u8FBA\u3092\u542B\u3080\u30E9\u30F3\u30C0\u30E0\u306A\u30B0\u30E9\u30D5\
    \n    mt19937 rng(20261230);\n    auto rand_int = [&rng](int l, int r) { return\
    \ uniform_int_distribution<int>(l, r)(rng); };\n    for (int t = 0; t < 10000;\
    \ t++) {\n        int n = rand_int(1, 4), m = rand_int(0, 6);\n        vector<pair<int,\
    \ int>> edges;\n        for (int j = 0; j < m; j++) {\n            int u = rand_int(0,\
    \ n - 1), v = rand_int(0, n - 1);\n            edges.emplace_back(u, v);\n   \
    \     }\n\n        check(n, edges, rand_int(0, 1));\n    }\n}\n\nint main() {\n\
    \    verify();\n    cout << \"Hello World\" << endl;\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Graph/Graph/Eulerian_Trail.hpp\"\
    \n#include \"../../Graph/Digraph/Eulerian_Trail.hpp\"\n\n// \u5168\u3066\u306E\
    \u8FBA\u3092\u3061\u3087\u3046\u3069 1 \u56DE\u305A\u3064\u901A\u308B\u6B69\u9053\
    \u304C\u5B58\u5728\u3059\u308B\u304B\u3069\u3046\u304B\u3092, \u5168\u3066\u306E\
    \u6B69\u9053\u3092\u8ABF\u3079\u3066\u5224\u5B9A\u3059\u308B.\nbool exists_trail(int\
    \ n, const vector<pair<int, int>> &edges, bool directed) {\n    int m = edges.size();\n\
    \n    auto dfs = [&](auto self, int v, int used) -> bool {\n        if (used ==\
    \ (1 << m) - 1) { return true; }\n\n        for (int j = 0; j < m; j++) {\n  \
    \          if ((used >> j) & 1) { continue; }\n\n            auto [a, b] = edges[j];\n\
    \            if (a == v && self(self, b, used | (1 << j))) { return true; }\n\
    \            if (!directed && b == v && self(self, a, used | (1 << j))) { return\
    \ true; }\n        }\n\n        return false;\n    };\n\n    for (int v = 0; v\
    \ < n; v++) {\n        if (dfs(dfs, v, 0)) { return true; }\n    }\n\n    return\
    \ false;\n}\n\n// \u9802\u70B9\u306E\u5217 vertices \u3068\u8FBA\u756A\u53F7\u306E\
    \u5217 ids \u304C, \u5168\u3066\u306E\u8FBA\u3092\u3061\u3087\u3046\u3069 1 \u56DE\
    \u305A\u3064\u901A\u308B\u6B69\u9053\u3067\u3042\u308B\u3053\u3068\u3092\u78BA\
    \u8A8D\u3059\u308B.\nvoid check_trail(int n, const vector<pair<int, int>> &edges,\
    \ bool directed, const vector<int> &vertices, const vector<int> &ids) {\n    int\
    \ m = edges.size();\n    assert((int)ids.size() == m);\n    assert((int)vertices.size()\
    \ == m + 1);\n    for (int v: vertices) { assert(0 <= v && v < n); }\n\n    vector<bool>\
    \ used(m, false);\n    for (int i = 0; i < m; i++) {\n        int j = ids[i];\n\
    \        assert(0 <= j && j < m && !used[j]);\n        used[j] = true;\n\n   \
    \     pair<int, int> step(vertices[i], vertices[i + 1]), reversed(vertices[i +\
    \ 1], vertices[i]);\n        assert(edges[j] == step || (!directed && edges[j]\
    \ == reversed));\n    }\n}\n\nvoid check(int n, const vector<pair<int, int>> &edges,\
    \ int offset) {\n    {\n        graph::Graph G(n, offset);\n        for (auto\
    \ [u, v]: edges) { G.add_edge(u, v); }\n\n        auto trail = graph::Eulerian_Trail(G);\n\
    \        assert(trail.has_value() == exists_trail(n, edges, false));\n       \
    \ if (trail.has_value()) {\n            vector<int> ids;\n            for (auto\
    \ &edge: trail->edges) { ids.emplace_back(edge.id - offset); }\n            check_trail(n,\
    \ edges, false, trail->vertices, ids);\n        }\n    }\n\n    {\n        digraph::Digraph\
    \ D(n, offset);\n        for (auto [u, v]: edges) { D.add_arc(u, v); }\n\n   \
    \     auto trail = digraph::Eulerian_Trail(D);\n        assert(trail.has_value()\
    \ == exists_trail(n, edges, true));\n        if (trail.has_value()) {\n      \
    \      vector<int> ids;\n            for (auto &arc: trail->arcs) { ids.emplace_back(arc.id\
    \ - offset); }\n            check_trail(n, edges, true, trail->vertices, ids);\n\
    \        }\n    }\n}\n\nvoid verify() {\n    // \u6B69\u9053\u306F 1 \u500B\u4EE5\
    \u4E0A\u306E\u9802\u70B9\u3092\u6301\u3064\u306E\u3067, \u4F4D\u6570 0 \u306E\u30B0\
    \u30E9\u30D5\u306B Eulerian Trail \u306F\u5B58\u5728\u3057\u306A\u3044.\n    assert(!graph::Eulerian_Trail(graph::Graph(0)).has_value());\n\
    \    assert(!digraph::Eulerian_Trail(digraph::Digraph(0)).has_value());\n\n  \
    \  // \u4F4D\u6570\u304C 1 \u4EE5\u4E0A\u3067\u8FBA\u304C\u306A\u3044\u3068\u304D\
    \u306F, 1 \u9802\u70B9\u306E\u307F\u304B\u3089\u306A\u308B\u9577\u3055 0 \u306E\
    \u6B69\u9053\u304C Eulerian Trail \u3067\u3042\u308B.\n    for (int n = 1; n <=\
    \ 3; n++) { check(n, {}, 0); }\n\n    // \u81EA\u5DF1\u30EB\u30FC\u30D7\u3084\u591A\
    \u91CD\u8FBA\u3092\u542B\u3080\u30E9\u30F3\u30C0\u30E0\u306A\u30B0\u30E9\u30D5\
    \n    mt19937 rng(20261230);\n    auto rand_int = [&rng](int l, int r) { return\
    \ uniform_int_distribution<int>(l, r)(rng); };\n    for (int t = 0; t < 10000;\
    \ t++) {\n        int n = rand_int(1, 4), m = rand_int(0, 6);\n        vector<pair<int,\
    \ int>> edges;\n        for (int j = 0; j < m; j++) {\n            int u = rand_int(0,\
    \ n - 1), v = rand_int(0, n - 1);\n            edges.emplace_back(u, v);\n   \
    \     }\n\n        check(n, edges, rand_int(0, 1));\n    }\n}\n\nint main() {\n\
    \    verify();\n    cout << \"Hello World\" << endl;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Graph/Graph/Eulerian_Trail.hpp
  - Graph/Graph/Graph.hpp
  - Graph/Common.hpp
  - Graph/Graph/Path.hpp
  - Graph/Digraph/Eulerian_Trail.hpp
  - Graph/Digraph/Digraph.hpp
  - Graph/Digraph/Path.hpp
  isVerificationFile: true
  path: verify/original/Eulerian_Trail.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Eulerian_Trail.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Eulerian_Trail.test.cpp
- /verify/verify/original/Eulerian_Trail.test.cpp.html
title: verify/original/Eulerian_Trail.test.cpp
---
