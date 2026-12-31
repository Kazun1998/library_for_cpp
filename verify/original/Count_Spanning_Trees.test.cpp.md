---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Algebra/modint.hpp
    title: Algebra/modint.hpp
  - icon: ':question:'
    path: Graph/Common.hpp
    title: "\u91CD\u307F\u306A\u3057\u3092\u8868\u3059\u578B"
  - icon: ':question:'
    path: Graph/Graph/Count_Spanning_Trees.hpp
    title: "\u5168\u57DF\u6728\u306E\u8A08\u4E0A"
  - icon: ':question:'
    path: Graph/Graph/Graph.hpp
    title: "\u7121\u5411 Graph"
  - icon: ':question:'
    path: Linear_Algebra/Field_Matrix.hpp
    title: "\u4F53\u4E0A\u306E\u884C\u5217"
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
  bundledCode: "#line 1 \"verify/original/Count_Spanning_Trees.test.cpp\"\n#define\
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
    \    }\n};\n#line 2 \"Graph/Graph/Count_Spanning_Trees.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Graph/Count_Spanning_Trees.hpp\n\
    \n#line 2 \"Linear_Algebra/Field_Matrix.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Field_Matrix.hpp\n\
    \n#line 6 \"Linear_Algebra/Field_Matrix.hpp\"\n\nclass SingularMatrixError: public\
    \ exception{\n    public:\n    const char* what() const noexcept override {\n\
    \        return \"\u975E\u6B63\u5247\u884C\u5217\u306B\u95A2\u3059\u308B\u64CD\
    \u4F5C\u3092\u884C\u3044\u307E\u3057\u305F.\";\n    }\n};\n\ntemplate<typename\
    \ F>\nclass Field_Matrix{\n    public:\n    vector<vector<F>> mat;\n    int row,\
    \ col;\n\n    public:\n    Field_Matrix() = default;\n\n    constexpr Field_Matrix(int\
    \ row, int col): row(row), col(col){\n        mat.assign(row, vector<F>(col, F()));\n\
    \    }\n\n    constexpr Field_Matrix(int row): Field_Matrix(row, row){}\n\n  \
    \  // ele \u304C\u7A7A\u306E\u3068\u304D\u306F 0 x 0 \u884C\u5217\u3068\u3059\u308B\
    . (0 x n \u884C\u5217\u306F Field_Matrix(0, n) \u3067\u751F\u6210\u3059\u308B\
    .)\n    constexpr Field_Matrix(const vector<vector<F>> &ele): Field_Matrix(ele.size(),\
    \ ele.empty() ? 0 : ele[0].size()){\n        for (int i = 0; i < row; i++){\n\
    \            assert ((int)ele[i].size() == col);\n            copy(ele[i].begin(),\
    \ ele[i].end(), mat[i].begin());\n        }\n    }\n\n    static constexpr Field_Matrix\
    \ Zero_Matrix(int row, int col) { return Field_Matrix(row, col); }\n\n    static\
    \ constexpr Field_Matrix Identity_Matrix(int size) {\n        Field_Matrix A(size);\n\
    \        for (int i = 0; i < size; i++) { A[i][i] = 1; }\n        return A;\n\
    \    }\n\n    // \u30B5\u30A4\u30BA\n    constexpr pair<int, int> size() const\
    \ { return make_pair(row, col); }\n\n    // \u6B63\u65B9\u884C\u5217?\n    constexpr\
    \ bool is_square() const { return row == col; }\n\n    // \u8981\u7D20\n    constexpr\
    \ const vector<F> &operator[](int i) const { return mat[i]; }\n    constexpr vector<F>\
    \ &operator[](int i) { return mat[i]; }\n\n    constexpr const F &operator[](const\
    \ int i, const int j) const { return mat[i][j]; }\n    constexpr F &operator[](const\
    \ int i, const int j) { return mat[i][j]; }\n\n    // \u6BD4\u8F03\n    constexpr\
    \ bool operator==(const Field_Matrix &B) const {\n        if (row != B.row ||\
    \ col != B.col){ return false; }\n\n        for (int i = 0; i < row; i++){\n \
    \           for (int j = 0; j < col; j++){\n                if ((*this)[i] !=\
    \ B[i]) return false;\n            }\n        }\n        return true;\n    }\n\
    \n    constexpr bool operator!=(const Field_Matrix &B) const { return !((*this)\
    \ == B); }\n\n    // \u30DE\u30A4\u30CA\u30B9\u5143\n    constexpr Field_Matrix\
    \ operator-() const {\n        Field_Matrix A(row, col);\n        for (int i =\
    \ 0; i < row; i++){\n            for (int j = 0; j < col; j++) A[i][j] = -(*this)[i][j];\n\
    \        }\n        return A;\n    }\n\n    // \u52A0\u6CD5\n    constexpr Field_Matrix&\
    \ operator+=(const Field_Matrix &B){\n        assert (row == B.row && col == B.col);\n\
    \        for (int i = 0; i < row; i++){\n            for (int j = 0; j < col;\
    \ j++){\n                (*this)[i][j] += B[i][j];\n            }\n        }\n\
    \        return *this;\n    }\n\n    constexpr Field_Matrix operator+(const Field_Matrix\
    \ &B) const { return Field_Matrix(*this) += B; }\n\n    // \u6E1B\u6CD5\n    constexpr\
    \ Field_Matrix& operator-=(const Field_Matrix &B){\n        assert (row == B.row\
    \ && col == B.col);\n        for (int i = 0; i < row; i++){\n            for (int\
    \ j = 0; j < col; j++){\n                (*this)[i][j] -= B[i][j];\n         \
    \   }\n        }\n        return *this;\n    }\n\n    constexpr Field_Matrix operator-(const\
    \ Field_Matrix &B) const  {return Field_Matrix(*this) -= B; }\n\n    // \u4E57\
    \u6CD5\n    constexpr Field_Matrix& operator*=(const Field_Matrix &B){\n     \
    \   assert (col == B.row);\n        vector<vector<F>> C(row, vector<F>(B.col,\
    \ F()));\n\n        for (int i = 0; i < row; i++){\n            for (int k = 0;\
    \ k < col; k++){\n                for (int j = 0; j < B.col; j++){\n         \
    \           C[i][j] += mat[i][k] * B.mat[k][j];\n                }\n         \
    \   }\n        }\n\n        mat.swap(C); col = B.col;\n        return *this;\n\
    \    }\n\n    constexpr Field_Matrix operator*(const Field_Matrix &B) const {\
    \ return Field_Matrix(*this)*=B; }\n\n    // \u30B9\u30AB\u30E9\u30FC\u500D\n\
    \    friend constexpr Field_Matrix operator*(const F &scaler, const Field_Matrix\
    \ &rhs){\n        Field_Matrix res(rhs);\n        for (int i = 0; i < rhs.row;\
    \ i++){\n            for (int j = 0; j < rhs.col; j++) { res[i][j] *= scaler;\
    \ }\n        }\n\n        return res;\n    }\n\n    // \u9006\u884C\u5217\n  \
    \  constexpr Field_Matrix inverse() const {\n        assert (is_square());\n \
    \       int N = col;\n        Field_Matrix A(*this), B(N,N);\n        for (int\
    \ i = 0; i < N; i++) B[i][i] = F(1);\n\n        for (int j = 0; j < N; j++){\n\
    \            if (A[j][j] == 0){\n                int i = j + 1;\n            \
    \    for (; i < N; i++){\n                    if (A[i][j] != 0) break;\n     \
    \           }\n\n                if (i == N) { throw SingularMatrixError(); }\n\
    \n                swap(A[i], A[j]); swap(B[i], B[j]);\n            }\n\n     \
    \       F a_inv = A[j][j].inverse();\n\n            for (int k = 0; k < N; k++){\n\
    \                A[j][k] *= a_inv;\n                B[j][k] *= a_inv;\n      \
    \      }\n\n            for (int i = 0; i < N; i++){\n                if (i ==\
    \ j) { continue; }\n\n                F c = A[i][j];\n                for (int\
    \ k = 0; k < N; k++){\n                    A[i][k] -= A[j][k] * c;\n         \
    \           B[i][k] -= B[j][k] * c;\n                }\n            }\n      \
    \  }\n\n        return B;\n    }\n\n    constexpr bool is_regular() const {\n\
    \        assert (is_square());\n        int N = row;\n\n        vector<vector<F>>\
    \ A(N, vector<F>(N));\n\n        for (int i = 0; i < N; i++){\n            copy(mat[i].begin(),\
    \ mat[i].end(), A[i].begin());\n        }\n\n        for (int j = 0; j < N; j++){\n\
    \            if (A[j][j] == 0){\n                int i = j + 1;\n            \
    \    for (; i < N; i++){\n                    if (A[i][j] != 0) break;\n     \
    \           }\n                if (i == N) return false;\n                swap(A[i],\
    \ A[j]);\n            }\n\n            F a_inv = A[j][j].inverse();\n        \
    \    for (int i = j + 1; i < N; i++){\n                F c = -a_inv * A[i][j];\n\
    \n               for (int k = 0; k < N; k++){ A[i][k] += c * A[j][k]; }\n    \
    \        }\n        }\n\n        return true;\n    }\n\n    // \u8EE2\u7F6E\n\
    \    constexpr Field_Matrix transpose() const {\n        Field_Matrix B(col, row);\n\
    \        for (int i = 0; i < col; i++){\n            for (int j = 0; j < row;\
    \ j++) B[i][j] = (*this)[j][i];\n        }\n        return B;\n    }\n\n    //\
    \ \u5165\u529B\n    friend istream &operator>>(istream &is, Field_Matrix &A) {\n\
    \        for (int i = 0; i < A.row; i++){\n            for (int j = 0; j < A.col;\
    \ j++){\n                is >> A[i][j];\n            }\n        }\n        return\
    \ is;\n    }\n\n    // \u51FA\u529B\n    friend ostream &operator<<(ostream &os,\
    \ const Field_Matrix &A){\n        for (int i = 0; i < A.row; i++){\n        \
    \    for (int j = 0; j < A.col; j++){\n                os << (j ? \" \": \"\"\
    ) << A[i][j];\n            }\n            if (i < A.row - 1) os << \"\\n\";\n\
    \        }\n        return os;\n    }\n};\n\ntemplate<typename F>\nconstexpr Field_Matrix<F>\
    \ power(Field_Matrix<F> A, int64_t n){\n    assert (A.is_square());\n\n    if\
    \ (n < 0) { return power(A.inverse(), -n); }\n\n    return binary_power(A, n,\
    \ Field_Matrix<F>::Identity_Matrix(A.row));\n}\n\n// \u884C\u5217 A \u306E\u884C\
    \u5217\u5F0F\u3092\u6C42\u3081\u308B\ntemplate<typename F>\nconstexpr F Determinant(const\
    \ Field_Matrix<F> &A){\n    assert (A.is_square());\n\n    int n = A.row;\n  \
    \  F det(1);\n    Field_Matrix<F> B(A);\n\n    for (int j = 0; j < n; j ++){\n\
    \        if (B[j][j] == 0){\n            int i = j + 1;\n            for (; i\
    \ < n; i++) {\n                if (B[i][j] != 0) { break; }\n            } \n\n\
    \            if (i == n) { return F(0); }\n\n            swap(B[i], B[j]);\n \
    \           det = -det;\n        }\n\n        F a_inv = B[j][j].inverse();\n \
    \       for (int i = j + 1; i < n; i++){\n            F c = -a_inv * B[i][j];\n\
    \            for (int k = 0; k < n; k++) { B[i][k] += c * B[j][k]; }\n       \
    \ }\n\n        det *= B[j][j];\n    }\n\n    return det;\n}\n\n// \u30C8\u30EC\
    \u30FC\u30B9\ntemplate<typename F>\nconstexpr F Trace(const Field_Matrix<F> &A)\
    \ {\n    assert (A.is_square());\n    F tr = F(0);\n    for (int i = 0; i < A.row;\
    \ i++) tr += A[i, i];\n    return tr;\n}\n\n// \u7B2C (i, i) \u8981\u7D20\u304C\
    \ a[i] \u3067\u3042\u308B\u5BFE\u89D2\u884C\u5217\u3092\u751F\u6210\u3059\u308B\
    .\ntemplate<typename F>\nconstexpr Field_Matrix<F> Diagonal_Matrix(vector<F> a)\
    \ {\n    int n = a.size();\n    vector<vector<F>> X(n, vector<F>(n));\n\n    for\
    \ (int i = 0; i < n; i++) { X[i][i] = a[i]; }\n\n    return X;\n}\n\n/**\n * @brief\
    \ \u8907\u6570\u306E\u884C\u5217\u3092\u4E26\u3079\u3066\u4E00\u3064\u306E\u5927\
    \u304D\u306A\u884C\u5217\uFF08\u30D6\u30ED\u30C3\u30AF\u884C\u5217\uFF09\u3092\
    \u4F5C\u308B\u4FBF\u5229\u95A2\u6570\n * @tparam F \u4F53\u306E\u578B\n * @param\
    \ blocks \u884C\u5217\u306E2\u6B21\u5143\u914D\u5217\n * @return Field_Matrix<F>\
    \ \u7D50\u5408\u3055\u308C\u305F\u884C\u5217\n */\ntemplate<typename F>\nconstexpr\
    \ Field_Matrix<F> Block_Matrix(const vector<vector<Field_Matrix<F>>> &blocks)\
    \ {\n    if (blocks.empty() || blocks[0].empty()) return Field_Matrix<F>(0, 0);\n\
    \    int total_row = 0;\n    for (int i = 0; i < (int)blocks.size(); i++) total_row\
    \ += blocks[i][0].row;\n    int total_col = 0;\n    for (int j = 0; j < (int)blocks[0].size();\
    \ j++) total_col += blocks[0][j].col;\n\n    Field_Matrix<F> res(total_row, total_col);\n\
    \    int row_offset = 0;\n    for (int i = 0; i < (int)blocks.size(); i++) {\n\
    \        int col_offset = 0;\n        int block_h = blocks[i][0].row;\n      \
    \  for (int j = 0; j < (int)blocks[i].size(); j++) {\n            const auto &B\
    \ = blocks[i][j];\n            assert(B.row == block_h); // \u540C\u3058\u884C\
    \u5185\u306E\u30D6\u30ED\u30C3\u30AF\u306F\u9AD8\u3055\u304C\u4E00\u81F4\u3057\
    \u3066\u3044\u308B\u5FC5\u8981\u304C\u3042\u308B\n            for (int r = 0;\
    \ r < B.row; r++) {\n                for (int c = 0; c < B.col; c++) {\n     \
    \               res[row_offset + r][col_offset + c] = B[r][c];\n             \
    \   }\n            }\n            col_offset += B.col;\n        }\n        row_offset\
    \ += block_h;\n    }\n    return res;\n}\n#line 2 \"Graph/Graph/Graph.hpp\"\n\n\
    // Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Graph/Graph/Graph.hpp\n\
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
    \            }\n\n            return L;\n        }\n    };\n}\n#line 8 \"Graph/Graph/Count_Spanning_Trees.hpp\"\
    \n\nnamespace graph {\n    /**\n     * @brief \u30B0\u30E9\u30D5 G \u306E\u5168\
    \u57DF\u6728\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n     * @details \u884C\
    \u5217\u6728\u5B9A\u7406 (Matrix Tree Theorem) \u3092\u7528\u3044\u3001\u30E9\u30D7\
    \u30E9\u30B7\u30A2\u30F3\u884C\u5217\u306E\u4EFB\u610F\u306E\u4F59\u56E0\u5B50\
    \uFF08\u3053\u3053\u3067\u306F\u7B2C (n, n) \u4F59\u56E0\u5B50\uFF09\u306E\u884C\
    \u5217\u5F0F\u3092\u8A08\u7B97\u3059\u308B\u3053\u3068\u3067\u3001\u7121\u5411\
    \u30B0\u30E9\u30D5\u306E\u5168\u57DF\u6728\u306E\u500B\u6570\u3092\u6C42\u3081\
    \u308B\u3002\u8A08\u7B97\u91CF\u306F\u884C\u5217\u5F0F\u306E\u8A08\u7B97\u306B\
    \u4F9D\u5B58\u3057\u3001\u901A\u5E38 O(V^3) \u3068\u306A\u308B\u3002\n     * @tparam\
    \ F \u8A08\u7B97\u306B\u4F7F\u7528\u3059\u308B\u4F53\u306E\u578B (\u4F8B: modint\
    \ \u306A\u3069)\n     * @param G \u5BFE\u8C61\u3068\u306A\u308B\u7121\u5411\u30B0\
    \u30E9\u30D5\n     * @return F \u5168\u57DF\u6728\u306E\u500B\u6570 (\u4F4D\u6570\
    \ 0 \u306E\u30B0\u30E9\u30D5\u306B\u5BFE\u3057\u3066\u306F 0 \u3068\u7D04\u675F\
    \u3059\u308B)\n     */\n    template<typename F, typename W>\n    F Count_Spanning_Trees(const\
    \ Graph<W> &G) {\n        const int n = G.order();\n        if (n == 0) { return\
    \ F(0); }\n\n        vector<vector<int>> L_pre = G.laplacian_matrix();\n\n   \
    \     Field_Matrix<F> L(n - 1);\n        for (int i = 0; i < n - 1; ++i) {\n \
    \           for (int j = 0; j < n - 1; ++j) {\n                L[i, j] = F(L_pre[i][j]);\n\
    \            }\n        }\n\n        return Determinant(L);\n    }\n};\n#line\
    \ 2 \"Algebra/modint.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Algebra/modint.hpp\n\
    \n#line 6 \"Algebra/modint.hpp\"\n\ntemplate<int M>\nclass modint {\n    public:\n\
    \    static constexpr int _mod = M; \n    uint64_t x;\n\n    public:\n    static\
    \ constexpr int mod() { return _mod; }\n\n    static modint raw(int v) {\n   \
    \     modint a;\n        a.x = v;\n        return a;\n    }\n\n    // \u521D\u671F\
    \u5316\n    constexpr modint(): x(0) {}\n    constexpr modint(int64_t a) {\n \
    \       int64_t w = (int64_t)(a) % mod();\n        if (w < 0) { w += mod(); }\n\
    \        x = w;\n    }\n\n    // \u30DE\u30A4\u30CA\u30B9\u5143\n    modint operator-()\
    \ const { return modint(-x); }\n\n    // \u52A0\u6CD5\n    modint& operator+=(const\
    \ modint &b){\n        if ((x += b.x) >= mod()) x -= mod();\n        return *this;\n\
    \    }\n\n    friend modint operator+(const modint &x, const modint &y) { return\
    \ modint(x) += y; }\n\n    // \u6E1B\u6CD5\n    modint& operator-=(const modint\
    \ &b){\n        if ((x += mod() - b.x) >= mod()) x -= mod();\n        return *this;\n\
    \    }\n\n    friend modint operator-(const modint &x, const modint &y) { return\
    \ modint(x) -= y; }\n\n    // \u4E57\u6CD5\n    modint& operator*=(const modint\
    \ &b){\n        (x *= b.x) %= mod();\n        return *this;\n    }\n\n    friend\
    \ modint operator*(const modint &x, const modint &y) { return modint(x) *= y;\
    \ }\n    friend modint operator*(const int &x, const modint &y) { return modint(x)\
    \ *= y; }\n    friend modint operator*(const ll &x, const modint &y) { return\
    \ modint(x) *= y; }\n\n    // \u9664\u6CD5\n    modint& operator/=(const modint\
    \ &b){ return (*this) *= b.inverse(); }\n\n    friend modint operator/(const modint\
    \ &x, const modint &y) { return modint(x) /= y; }\n\n    modint inverse() const\
    \ {\n        int64_t s = 1, t = 0;\n        int64_t a = x, b = mod();\n\n    \
    \    while (b > 0) {\n            int64_t q = a / b;\n\n            a -= q * b;\
    \ swap(a, b);\n            s -= q * t; swap(s, t);\n        }\n\n        assert\
    \ (a == 1);\n\n        return modint(s);\n    }\n\n    // \u6BD4\u8F03\n    friend\
    \ bool operator==(const modint &a, const modint &b) { return (a.x == b.x); }\n\
    \    friend bool operator==(const modint &a, const int &b) { return a.x == safe_mod(b,\
    \ mod()); }\n    friend bool operator!=(const modint &a, const modint &b) { return\
    \ (a.x != b.x); }\n\n    // \u5165\u529B\n    friend istream &operator>>(istream\
    \ &is, modint &a) {\n        int64_t x;\n        is >> x;\n        a.x = safe_mod(x,\
    \ mod());\n        return is;\n    }\n\n    // \u51FA\u529B\n    friend ostream\
    \ &operator<<(ostream &os, const modint &a) { return os << a.x; }\n\n    bool\
    \ is_zero() const { return x == 0; }\n    bool is_member(ll a) const { return\
    \ x == (a % mod() + mod()) % mod(); }\n};\n\ntemplate<typename T>\nstruct is_modint\
    \ : std::false_type {};\n\ntemplate<int M>\nstruct is_modint<modint<M>> : std::true_type\
    \ {};\n\ntemplate<typename Mint>\nrequires is_modint<Mint>::value\nMint pow(Mint\
    \ x, long long n) {\n    if (n < 0) { return pow(x, -n).inverse(); }\n\n    return\
    \ binary_power(x, n, Mint(1));\n}\n#line 6 \"verify/original/Count_Spanning_Trees.test.cpp\"\
    \n\nusing namespace graph;\nusing mint = modint<998244353>;\n\n// \u4F4D\u6570\
    \ n (n >= 1) \u306E\u30B0\u30E9\u30D5\u306E\u5168\u57DF\u6728\u306E\u500B\u6570\
    \u3092, n - 1 \u672C\u306E\u8FBA\u306E\u9078\u3073\u65B9\u3092\u5168\u3066\u8ABF\
    \u3079\u3066\u6C42\u3081\u308B.\nint brute_force(int n, const vector<pair<int,\
    \ int>> &edges) {\n    int m = edges.size(), count = 0;\n    for (int bit = 0;\
    \ bit < (1 << m); bit++) {\n        unless (popcount((unsigned)bit) == n - 1)\
    \ { continue; }\n\n        vector<int> label(n);\n        iota(label.begin(),\
    \ label.end(), 0);\n\n        bool is_forest = true;\n        for (int j = 0;\
    \ j < m; j++) {\n            unless ((bit >> j) & 1) { continue; }\n\n       \
    \     int a = label[edges[j].first], b = label[edges[j].second];\n           \
    \ if (a == b) { is_forest = false; break; }\n            replace(label.begin(),\
    \ label.end(), a, b);\n        }\n\n        // n - 1 \u672C\u306E\u8FBA\u304B\u3089\
    \u306A\u308B\u68EE\u306F\u5168\u57DF\u6728\u3067\u3042\u308B.\n        if (is_forest)\
    \ { count++; }\n    }\n\n    return count;\n}\n\nvoid verify() {\n    // \u4F4D\
    \u6570 0 \u306E\u30B0\u30E9\u30D5\u306E\u5168\u57DF\u6728\u306E\u500B\u6570\u306F\
    \ 0 \u3068\u7D04\u675F\u3059\u308B.\n    assert(Count_Spanning_Trees<mint>(Graph(0))\
    \ == mint(0));\n\n    // \u4F4D\u6570 1 \u306E\u30B0\u30E9\u30D5\u306E\u5168\u57DF\
    \u6728\u306F, \u81EA\u5DF1\u30EB\u30FC\u30D7\u306E\u6709\u7121\u306B\u3088\u3089\
    \u305A 1 \u500B\n    {\n        Graph G(1);\n        assert(Count_Spanning_Trees<mint>(G)\
    \ == mint(1));\n        G.add_edge(0, 0);\n        assert(Count_Spanning_Trees<mint>(G)\
    \ == mint(1));\n    }\n\n    // \u81EA\u5DF1\u30EB\u30FC\u30D7\u3084\u591A\u91CD\
    \u8FBA\u3092\u542B\u3080\u30E9\u30F3\u30C0\u30E0\u306A\u30B0\u30E9\u30D5\n   \
    \ mt19937 rng(20261230);\n    for (int t = 0; t < 3000; t++) {\n        int n\
    \ = uniform_int_distribution<int>(1, 5)(rng);\n        int m = uniform_int_distribution<int>(0,\
    \ 9)(rng);\n\n        Graph G(n);\n        vector<pair<int, int>> edges;\n   \
    \     for (int j = 0; j < m; j++) {\n            int u = uniform_int_distribution<int>(0,\
    \ n - 1)(rng);\n            int v = uniform_int_distribution<int>(0, n - 1)(rng);\n\
    \            G.add_edge(u, v);\n            edges.emplace_back(u, v);\n      \
    \  }\n\n        assert(Count_Spanning_Trees<mint>(G) == mint(brute_force(n, edges)));\n\
    \    }\n}\n\nint main() {\n    verify();\n    cout << \"Hello World\" << endl;\n\
    }\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A\"\
    \n\n#include \"../../template/template.hpp\"\n#include \"../../Graph/Graph/Count_Spanning_Trees.hpp\"\
    \n#include \"../../Algebra/modint.hpp\"\n\nusing namespace graph;\nusing mint\
    \ = modint<998244353>;\n\n// \u4F4D\u6570 n (n >= 1) \u306E\u30B0\u30E9\u30D5\u306E\
    \u5168\u57DF\u6728\u306E\u500B\u6570\u3092, n - 1 \u672C\u306E\u8FBA\u306E\u9078\
    \u3073\u65B9\u3092\u5168\u3066\u8ABF\u3079\u3066\u6C42\u3081\u308B.\nint brute_force(int\
    \ n, const vector<pair<int, int>> &edges) {\n    int m = edges.size(), count =\
    \ 0;\n    for (int bit = 0; bit < (1 << m); bit++) {\n        unless (popcount((unsigned)bit)\
    \ == n - 1) { continue; }\n\n        vector<int> label(n);\n        iota(label.begin(),\
    \ label.end(), 0);\n\n        bool is_forest = true;\n        for (int j = 0;\
    \ j < m; j++) {\n            unless ((bit >> j) & 1) { continue; }\n\n       \
    \     int a = label[edges[j].first], b = label[edges[j].second];\n           \
    \ if (a == b) { is_forest = false; break; }\n            replace(label.begin(),\
    \ label.end(), a, b);\n        }\n\n        // n - 1 \u672C\u306E\u8FBA\u304B\u3089\
    \u306A\u308B\u68EE\u306F\u5168\u57DF\u6728\u3067\u3042\u308B.\n        if (is_forest)\
    \ { count++; }\n    }\n\n    return count;\n}\n\nvoid verify() {\n    // \u4F4D\
    \u6570 0 \u306E\u30B0\u30E9\u30D5\u306E\u5168\u57DF\u6728\u306E\u500B\u6570\u306F\
    \ 0 \u3068\u7D04\u675F\u3059\u308B.\n    assert(Count_Spanning_Trees<mint>(Graph(0))\
    \ == mint(0));\n\n    // \u4F4D\u6570 1 \u306E\u30B0\u30E9\u30D5\u306E\u5168\u57DF\
    \u6728\u306F, \u81EA\u5DF1\u30EB\u30FC\u30D7\u306E\u6709\u7121\u306B\u3088\u3089\
    \u305A 1 \u500B\n    {\n        Graph G(1);\n        assert(Count_Spanning_Trees<mint>(G)\
    \ == mint(1));\n        G.add_edge(0, 0);\n        assert(Count_Spanning_Trees<mint>(G)\
    \ == mint(1));\n    }\n\n    // \u81EA\u5DF1\u30EB\u30FC\u30D7\u3084\u591A\u91CD\
    \u8FBA\u3092\u542B\u3080\u30E9\u30F3\u30C0\u30E0\u306A\u30B0\u30E9\u30D5\n   \
    \ mt19937 rng(20261230);\n    for (int t = 0; t < 3000; t++) {\n        int n\
    \ = uniform_int_distribution<int>(1, 5)(rng);\n        int m = uniform_int_distribution<int>(0,\
    \ 9)(rng);\n\n        Graph G(n);\n        vector<pair<int, int>> edges;\n   \
    \     for (int j = 0; j < m; j++) {\n            int u = uniform_int_distribution<int>(0,\
    \ n - 1)(rng);\n            int v = uniform_int_distribution<int>(0, n - 1)(rng);\n\
    \            G.add_edge(u, v);\n            edges.emplace_back(u, v);\n      \
    \  }\n\n        assert(Count_Spanning_Trees<mint>(G) == mint(brute_force(n, edges)));\n\
    \    }\n}\n\nint main() {\n    verify();\n    cout << \"Hello World\" << endl;\n\
    }\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Graph/Graph/Count_Spanning_Trees.hpp
  - Linear_Algebra/Field_Matrix.hpp
  - Graph/Graph/Graph.hpp
  - Graph/Common.hpp
  - Algebra/modint.hpp
  isVerificationFile: true
  path: verify/original/Count_Spanning_Trees.test.cpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/original/Count_Spanning_Trees.test.cpp
layout: document
redirect_from:
- /verify/verify/original/Count_Spanning_Trees.test.cpp
- /verify/verify/original/Count_Spanning_Trees.test.cpp.html
title: verify/original/Count_Spanning_Trees.test.cpp
---
