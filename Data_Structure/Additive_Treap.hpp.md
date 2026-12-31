---
data:
  _extendedDependsOn:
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
  _extendedRequiredBy:
  - icon: ':x:'
    path: Calculate/Slope_Trick.hpp
    title: Slope Trick
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Additive_Treap.test.cpp
    title: verify/original/Additive_Treap.test.cpp
  - icon: ':x:'
    path: verify/yukicoder/2654.test.cpp
    title: verify/yukicoder/2654.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':question:'
  attributes:
    document_title: "key \u3092 1 \u3064\u524A\u9664\u3059\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/Additive_Treap.hpp
  bundledCode: "#line 2 \"Data_Structure/Additive_Treap.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/Additive_Treap.hpp\n\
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
    \    }\n};\n#line 6 \"Data_Structure/Additive_Treap.hpp\"\n\ntemplate<typename\
    \ T>\nclass Additive_Treap {\n    struct Node {\n        T key;\n        int priority;\n\
    \        int size;\n        T weight;\n        Node *left = nullptr, *right =\
    \ nullptr;\n        Node(T key, int priority) : key(key), priority(priority),\
    \ size(1), weight(key) {}\n    };\n\n    Node *root = nullptr;\n    std::mt19937\
    \ mt;\n\n    static int get_size(Node* node) { return node ? node->size : 0; }\n\
    \    static T get_weight(Node* node) { return node ? node->weight : T(0); }\n\n\
    \    static Node* update(Node* node) {\n        if (!node) return node;\n\n  \
    \      node->size = 1 + get_size(node->left) + get_size(node->right);\n      \
    \  node->weight = node->key + get_weight(node->left) + get_weight(node->right);\n\
    \        return node;\n    }\n\n    static void split_upper(Node* tree, T key,\
    \ Node*& less_eq, Node*& more) {\n        if (!tree) { less_eq = more = nullptr;\
    \ return; }\n        if (!(key < tree->key)) { // tree->key <= key\n         \
    \   split_upper(tree->right, key, tree->right, more);\n            less_eq = update(tree);\n\
    \        } else {\n            split_upper(tree->left, key, less_eq, tree->left);\n\
    \            more = update(tree);\n        }\n    }\n\n    static Node* erase_one(Node*\
    \ node, const T key, bool& deleted) {\n        if (!node) return nullptr;\n  \
    \      if (node->key == key) {\n            deleted = true;\n            Node*\
    \ res = merge(node->left, node->right);\n            node->left = node->right\
    \ = nullptr;\n            delete node;\n            return res;\n        }\n \
    \       if (key < node->key) node->left = erase_one(node->left, key, deleted);\n\
    \        else node->right = erase_one(node->right, key, deleted);\n        return\
    \ update(node);\n    }\n\n    void clear(Node* node) {\n        if (!node) return;\n\
    \        clear(node->left);\n        clear(node->right);\n        delete node;\n\
    \    }\n\n    const Node* next_inner(const T &key, bool equal) const {\n     \
    \   const Node *res = nullptr;\n        const Node *cur = root;\n        while\
    \ (cur) {\n            bool condition = equal ? (key <= cur->key) : (key < cur->key);\n\
    \            if (condition) {\n                res = cur;\n                cur\
    \ = cur->left;\n            } else {\n                cur = cur->right;\n    \
    \        }\n        }\n        return res;\n    }\n\n    const Node* previous_inner(const\
    \ T &key, bool equal) const {\n        const Node *res = nullptr;\n        const\
    \ Node *cur = root;\n        while (cur) {\n            bool condition = equal\
    \ ? (key >= cur->key) : (key > cur->key);\n            if (condition) {\n    \
    \            res = cur;\n                cur = cur->right;\n            } else\
    \ {\n                cur = cur->left;\n            }\n        }\n        return\
    \ res;\n    }\n\n    public:\n    Additive_Treap(): mt(std::random_device{}())\
    \ {}\n\n    Additive_Treap(std::initializer_list<T> init_list) : Additive_Treap()\
    \ {\n        for (const auto& x : init_list) insert(x);\n    }\n\n    template<class\
    \ Iterator>\n    Additive_Treap(Iterator first, Iterator last) : Additive_Treap()\
    \ {\n        for (auto it = first; it != last; ++it) insert(*it);\n    }\n\n \
    \   template<class Container>\n    Additive_Treap(const Container& container)\
    \ : Additive_Treap() {\n        for (const auto& x : container) insert(x);\n \
    \   }\n\n    ~Additive_Treap() { clear(root); }\n\n    // \u30CE\u30FC\u30C9\u3092\
    \u751F\u30DD\u30A4\u30F3\u30BF\u3067\u6240\u6709\u3059\u308B\u306E\u3067, \u30B3\
    \u30D4\u30FC\u306F\u7981\u6B62\u3059\u308B.\n    Additive_Treap(const Additive_Treap&)\
    \ = delete;\n    Additive_Treap& operator=(const Additive_Treap&) = delete;\n\n\
    \    size_t size() const { return get_size(root); }\n\n    bool empty() const\
    \ { return size() == 0; }\n\n    static Node* merge(Node* first, Node* second)\
    \ {\n        if (!first || !second) return first ? first : second;\n\n       \
    \ if (first->priority > second->priority) {\n            first->right = merge(first->right,\
    \ second);\n            return update(first);\n        } else {\n            second->left\
    \ = merge(first, second->left);\n            return update(second);\n        }\n\
    \    }\n\n    static void split(Node* tree, T key, Node*& less, Node*& more) {\n\
    \        if (!tree) { less = more = nullptr; return; }\n\n        if (tree->key\
    \ < key) {\n            split(tree->right, key, tree->right, more);\n        \
    \    less = update(tree);\n        } else {\n            split(tree->left, key,\
    \ less, tree->left);\n            more = update(tree);\n        }\n    }\n\n \
    \   bool insert(const T key) {\n        Node *less, *more;\n        split(root,\
    \ key, less, more);\n        root = merge(merge(less, new Node(key, mt())), more);\n\
    \        return true;\n    }\n\n    /// @brief key \u3092 1 \u3064\u524A\u9664\
    \u3059\u308B.\n    bool erase(const T key) {\n        bool deleted = false;\n\
    \        root = erase_one(root, key, deleted);\n        return deleted;\n    }\n\
    \n    /// @brief key \u3092\u3059\u3079\u3066\u524A\u9664\u3059\u308B.\n    int\
    \ discard(const T key) {\n        Node *less, *mid_more, *mid, *more;\n      \
    \  split(root, key, less, mid_more);\n        split_upper(mid_more, key, mid,\
    \ more);\n        int res = get_size(mid);\n        clear(mid);\n        root\
    \ = merge(less, more);\n        return res;\n    }\n\n    /// @brief Treap \u3092\
    \u7A7A\u306B\u3059\u308B.\n    void clear() { clear(root); root = nullptr; }\n\
    \n    /// @brief \u30AD\u30FC\u304C\u542B\u307E\u308C\u3066\u3044\u308B\u304B\u5224\
    \u5B9A\u3059\u308B.\n    bool contains(const T key) const {\n        Node* cur\
    \ = root;\n        while (cur) {\n            if (cur->key == key) return true;\n\
    \            cur = (key < cur->key) ? cur->left : cur->right;\n        }\n   \
    \     return false;\n    }\n\n    /// @brief x \u672A\u6E80 (\u307E\u305F\u306F\
    \u4EE5\u4E0B) \u306E\u8981\u7D20\u306E\u500B\u6570\u3068\u7DCF\u548C\u3092\u6C42\
    \u3081\u308B.\n    pair<int, T> query(const T x, bool equal = false) const {\n\
    \        Node* cur = root;\n        int count = 0;\n        T sum = T(0);\n  \
    \      while (cur) {\n            bool condition = equal ? (cur->key <= x) : (cur->key\
    \ < x);\n            if (condition) {\n                count += get_size(cur->left)\
    \ + 1;\n                sum += get_weight(cur->left) + cur->key;\n           \
    \     cur = cur->right;\n            } else {\n                cur = cur->left;\n\
    \            }\n        }\n        return {count, sum};\n    }\n\n    /// @brief\
    \ l \u4EE5\u4E0A r \u672A\u6E80\u306E\u5143\u306E\u500B\u6570\u3068\u7DCF\u548C\
    \u3092\u6C42\u3081\u308B.\n    pair<int, T> query_range(const T l, const T r,\
    \ bool l_equal = true, bool r_equal = false) const {\n        if (l > r || (l\
    \ == r && (!l_equal || !r_equal))) return {0, T(0)};\n        auto upper = query(r,\
    \ r_equal);\n        auto lower = query(l, !l_equal);\n        return {std::max(0,\
    \ upper.first - lower.first), upper.second - lower.second};\n    }\n\n    ///\
    \ @brief x \u3088\u308A\u5927\u304D\u3044\uFF08\u307E\u305F\u306F\u4EE5\u4E0A\uFF09\
    \u30AD\u30FC\u306E\u3046\u3061\u6700\u5C0F\u306E\u3082\u306E\u3092\u6C42\u3081\
    \u308B.\n    std::optional<T> next(const T x, bool equal = false) const {\n  \
    \      const Node *res = next_inner(x, equal);\n        return res ? std::make_optional(res->key)\
    \ : std::nullopt;\n    }\n\n    /// @brief x \u672A\u6E80\uFF08\u307E\u305F\u306F\
    \u4EE5\u4E0B\uFF09\u306E\u30AD\u30FC\u306E\u3046\u3061\u6700\u5927\u306E\u3082\
    \u306E\u3092\u6C42\u3081\u308B.\n    std::optional<T> previous(const T x, bool\
    \ equal = false) const {\n        const Node *res = previous_inner(x, equal);\n\
    \        return res ? std::make_optional(res->key) : std::nullopt;\n    }\n\n\
    \    /// @brief \u30AD\u30FC\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    int\
    \ count(const T key) const {\n        auto [cnt_less, sum_less] = query(key, false);\n\
    \        auto [cnt_less_eq, sum_less_eq] = query(key, true);\n        return cnt_less_eq\
    \ - cnt_less;\n    }\n\n    /// @brief x \u672A\u6E80\u306E\u5143\u306E\u500B\u6570\
    \u3092\u6C42\u3081\u308B.\n    int count_less(const T x, bool equal = false) const\
    \ {\n        return query(x, equal).first;\n    }\n\n    /// @brief x \u672A\u6E80\
    \uFF08\u307E\u305F\u306F\u4EE5\u4E0B\uFF09\u306E\u5143\u306E\u7DCF\u548C\u3092\
    \u6C42\u3081\u308B.\n    T less_sum(const T x, bool equal = false) const {\n \
    \       return query(x, equal).second;\n    }\n\n    /// @brief x \u3088\u308A\
    \u5927\u304D\u3044\uFF08\u307E\u305F\u306F\u4EE5\u4E0A\uFF09\u306E\u5143\u306E\
    \u7DCF\u548C\u3092\u6C42\u3081\u308B.\n    T more_sum(const T x, bool equal =\
    \ false) const {\n        return all_sum() - less_sum(x, !equal);\n    }\n\n \
    \   /// @brief l \u4EE5\u4E0A r \u672A\u6E80\u306E\u5143\u306E\u7DCF\u548C\u3092\
    \u6C42\u3081\u308B.\n    T range_sum(const T l, const T r, bool l_equal = true,\
    \ bool r_equal = false) const {\n        if (l > r || (l == r && (!l_equal ||\
    \ !r_equal))) return T(0);\n        T upper = less_sum(r, r_equal);\n        T\
    \ lower = less_sum(l, !l_equal);\n        return upper - lower;\n    }\n\n   \
    \ /// @brief \u5168\u3066\u306E\u5143\u306E\u7DCF\u548C\u3092\u6C42\u3081\u308B\
    .\n    T all_sum() const { return get_weight(root); }\n\n    /// @brief x \u3088\
    \u308A\u5927\u304D\u3044\u5143\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n  \
    \  int count_more(const T x, bool equal = false) const {\n        return size()\
    \ - count_less(x, !equal);\n    }\n\n    /// @brief l \u4EE5\u4E0A r \u672A\u6E80\
    \u306E\u5143\u306E\u6570\u3092\u6C42\u3081\u308B.\n    int count_range(const T\
    \ l, const T r, bool l_equal = true, bool r_equal = false) const {\n        if\
    \ (l > r || (l == r && (!l_equal || !r_equal))) return 0;\n        int upper =\
    \ count_less(r, r_equal);\n        int lower = count_less(l, !l_equal);\n    \
    \    return std::max(0, upper - lower);\n    }\n\n    /// @brief \u5C0F\u3055\u3044\
    \u65B9\u304B\u3089 k \u500B\u306E\u8981\u7D20\u306E\u7DCF\u548C\u3092\u6C42\u3081\
    \u308B.\n    /// @note k <= 0, k >= size() \u306E\u3068\u304D\u306F O(1) \u6642\
    \u9593.\n    T worst_sum(int k) const {\n        if (k <= 0) return T(0);\n  \
    \      if (k >= (int)size()) return all_sum();\n        Node* cur = root;\n  \
    \      T res = T(0);\n        while (cur) {\n            int left_size = get_size(cur->left);\n\
    \            if (k <= left_size) {\n                cur = cur->left;\n       \
    \     } else {\n                res += get_weight(cur->left) + cur->key;\n   \
    \             k -= left_size + 1;\n                if (k <= 0) break;\n      \
    \          cur = cur->right;\n            }\n        }\n        return res;\n\
    \    }\n\n    /// @brief \u5C0F\u3055\u3044\u65B9\u304B\u3089 l \u756A\u76EE\u4EE5\
    \u4E0A r \u756A\u76EE\u672A\u6E80 (0-indexed) \u306E\u8981\u7D20\u306E\u7DCF\u548C\
    \u3092\u6C42\u3081\u308B.\n    T rank_sum(int l, int r) const {\n        if (l\
    \ >= r) return T(0);\n        return worst_sum(r) - worst_sum(l);\n    }\n\n \
    \   /// @brief \u5927\u304D\u3044\u65B9\u304B\u3089 k \u500B\u306E\u8981\u7D20\
    \u306E\u7DCF\u548C\u3092\u6C42\u3081\u308B.\n    T best_sum(int k) const { return\
    \ rank_sum((int)size() - k, size()); }\n\n    /// @brief \u5148\u982D k \u500B\
    \u306E\u8981\u7D20\u306E\u7DCF\u548C\u3092\u6C42\u3081\u308B (worst_sum \u306E\
    \u30A8\u30A4\u30EA\u30A2\u30B9).\n    T first_sum(int k) const { return worst_sum(k);\
    \ }\n\n    /// @brief \u672B\u5C3E k \u500B\u306E\u8981\u7D20\u306E\u7DCF\u548C\
    \u3092\u6C42\u3081\u308B (best_sum \u306E\u30A8\u30A4\u30EA\u30A2\u30B9).\n  \
    \  T last_sum(int k) const { return best_sum(k); }\n\n    /// @brief \u7D2F\u7A4D\
    \u548C\u304C target \u4EE5\u4E0A\u3068\u306A\u308B\u6700\u521D\u306E\u8981\u7D20\
    \u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\u3092\u8FD4\u3059.\n    /// @note \u5168\
    \u3066\u306E\u8981\u7D20\u304C\u975E\u8CA0\u3067\u3042\u308B\u3053\u3068\u3092\
    \u524D\u63D0\u3068\u3059\u308B.\n    int bisect_by_sum(T target) const {\n   \
    \     if (target <= T(0)) return 0;\n        if (target > all_sum()) return size();\n\
    \        Node* cur = root;\n        int idx = 0;\n        while (cur) {\n    \
    \        T left_w = get_weight(cur->left);\n            if (target <= left_w)\
    \ {\n                cur = cur->left;\n            } else if (target <= left_w\
    \ + cur->key) {\n                return idx + get_size(cur->left);\n         \
    \   } else {\n                target -= (left_w + cur->key);\n               \
    \ idx += get_size(cur->left) + 1;\n                cur = cur->right;\n       \
    \     }\n        }\n        return size();\n    }\n\n    /// @brief k \u756A\u76EE\
    \ (0-indexed) \u306E\u30AD\u30FC\u3092\u53D6\u5F97\u3059\u308B.\n    T kth(int\
    \ k) const {\n        if (k < 0) k += size();\n        if (k < 0 || k >= (int)size())\
    \ throw std::out_of_range(\"Additive_Treap::kth : Index out of range.\");\n\n\
    \        Node* node = root;\n        loop {\n            int left_size = get_size(node->left);\n\
    \            if (k < left_size) {\n                node = node->left;\n      \
    \      } else if (k == left_size) {\n                break;\n            } else\
    \ {\n                k -= left_size + 1;\n                node = node->right;\n\
    \            }\n        }\n        return node->key;\n    }\n\n    std::optional<T>\
    \ safe_kth(int k) const {\n        if (k < 0) k += size();\n        if (k < 0\
    \ || k >= (int)size()) return std::nullopt;\n        return kth(k);\n    }\n\n\
    \    T operator[](int k) { return kth(k); }\n    T operator[](int k) const { return\
    \ kth(k); }\n\n    T kth_min(int k) const { return kth(k); }\n    T kth_max(int\
    \ k) const { return kth(-(k + 1)); }\n\n    T min() const { return kth(0); }\n\
    \    T max() const { return kth(-1); }\n\n    T pop_min() {\n        T res = min();\n\
    \        erase(res);\n        return res;\n    }\n\n    T pop_max() {\n      \
    \  T res = max();\n        erase(res);\n        return res;\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/Additive_Treap.hpp\n\
    \n#include\"../template/template.hpp\"\n\ntemplate<typename T>\nclass Additive_Treap\
    \ {\n    struct Node {\n        T key;\n        int priority;\n        int size;\n\
    \        T weight;\n        Node *left = nullptr, *right = nullptr;\n        Node(T\
    \ key, int priority) : key(key), priority(priority), size(1), weight(key) {}\n\
    \    };\n\n    Node *root = nullptr;\n    std::mt19937 mt;\n\n    static int get_size(Node*\
    \ node) { return node ? node->size : 0; }\n    static T get_weight(Node* node)\
    \ { return node ? node->weight : T(0); }\n\n    static Node* update(Node* node)\
    \ {\n        if (!node) return node;\n\n        node->size = 1 + get_size(node->left)\
    \ + get_size(node->right);\n        node->weight = node->key + get_weight(node->left)\
    \ + get_weight(node->right);\n        return node;\n    }\n\n    static void split_upper(Node*\
    \ tree, T key, Node*& less_eq, Node*& more) {\n        if (!tree) { less_eq =\
    \ more = nullptr; return; }\n        if (!(key < tree->key)) { // tree->key <=\
    \ key\n            split_upper(tree->right, key, tree->right, more);\n       \
    \     less_eq = update(tree);\n        } else {\n            split_upper(tree->left,\
    \ key, less_eq, tree->left);\n            more = update(tree);\n        }\n  \
    \  }\n\n    static Node* erase_one(Node* node, const T key, bool& deleted) {\n\
    \        if (!node) return nullptr;\n        if (node->key == key) {\n       \
    \     deleted = true;\n            Node* res = merge(node->left, node->right);\n\
    \            node->left = node->right = nullptr;\n            delete node;\n \
    \           return res;\n        }\n        if (key < node->key) node->left =\
    \ erase_one(node->left, key, deleted);\n        else node->right = erase_one(node->right,\
    \ key, deleted);\n        return update(node);\n    }\n\n    void clear(Node*\
    \ node) {\n        if (!node) return;\n        clear(node->left);\n        clear(node->right);\n\
    \        delete node;\n    }\n\n    const Node* next_inner(const T &key, bool\
    \ equal) const {\n        const Node *res = nullptr;\n        const Node *cur\
    \ = root;\n        while (cur) {\n            bool condition = equal ? (key <=\
    \ cur->key) : (key < cur->key);\n            if (condition) {\n              \
    \  res = cur;\n                cur = cur->left;\n            } else {\n      \
    \          cur = cur->right;\n            }\n        }\n        return res;\n\
    \    }\n\n    const Node* previous_inner(const T &key, bool equal) const {\n \
    \       const Node *res = nullptr;\n        const Node *cur = root;\n        while\
    \ (cur) {\n            bool condition = equal ? (key >= cur->key) : (key > cur->key);\n\
    \            if (condition) {\n                res = cur;\n                cur\
    \ = cur->right;\n            } else {\n                cur = cur->left;\n    \
    \        }\n        }\n        return res;\n    }\n\n    public:\n    Additive_Treap():\
    \ mt(std::random_device{}()) {}\n\n    Additive_Treap(std::initializer_list<T>\
    \ init_list) : Additive_Treap() {\n        for (const auto& x : init_list) insert(x);\n\
    \    }\n\n    template<class Iterator>\n    Additive_Treap(Iterator first, Iterator\
    \ last) : Additive_Treap() {\n        for (auto it = first; it != last; ++it)\
    \ insert(*it);\n    }\n\n    template<class Container>\n    Additive_Treap(const\
    \ Container& container) : Additive_Treap() {\n        for (const auto& x : container)\
    \ insert(x);\n    }\n\n    ~Additive_Treap() { clear(root); }\n\n    // \u30CE\
    \u30FC\u30C9\u3092\u751F\u30DD\u30A4\u30F3\u30BF\u3067\u6240\u6709\u3059\u308B\
    \u306E\u3067, \u30B3\u30D4\u30FC\u306F\u7981\u6B62\u3059\u308B.\n    Additive_Treap(const\
    \ Additive_Treap&) = delete;\n    Additive_Treap& operator=(const Additive_Treap&)\
    \ = delete;\n\n    size_t size() const { return get_size(root); }\n\n    bool\
    \ empty() const { return size() == 0; }\n\n    static Node* merge(Node* first,\
    \ Node* second) {\n        if (!first || !second) return first ? first : second;\n\
    \n        if (first->priority > second->priority) {\n            first->right\
    \ = merge(first->right, second);\n            return update(first);\n        }\
    \ else {\n            second->left = merge(first, second->left);\n           \
    \ return update(second);\n        }\n    }\n\n    static void split(Node* tree,\
    \ T key, Node*& less, Node*& more) {\n        if (!tree) { less = more = nullptr;\
    \ return; }\n\n        if (tree->key < key) {\n            split(tree->right,\
    \ key, tree->right, more);\n            less = update(tree);\n        } else {\n\
    \            split(tree->left, key, less, tree->left);\n            more = update(tree);\n\
    \        }\n    }\n\n    bool insert(const T key) {\n        Node *less, *more;\n\
    \        split(root, key, less, more);\n        root = merge(merge(less, new Node(key,\
    \ mt())), more);\n        return true;\n    }\n\n    /// @brief key \u3092 1 \u3064\
    \u524A\u9664\u3059\u308B.\n    bool erase(const T key) {\n        bool deleted\
    \ = false;\n        root = erase_one(root, key, deleted);\n        return deleted;\n\
    \    }\n\n    /// @brief key \u3092\u3059\u3079\u3066\u524A\u9664\u3059\u308B\
    .\n    int discard(const T key) {\n        Node *less, *mid_more, *mid, *more;\n\
    \        split(root, key, less, mid_more);\n        split_upper(mid_more, key,\
    \ mid, more);\n        int res = get_size(mid);\n        clear(mid);\n       \
    \ root = merge(less, more);\n        return res;\n    }\n\n    /// @brief Treap\
    \ \u3092\u7A7A\u306B\u3059\u308B.\n    void clear() { clear(root); root = nullptr;\
    \ }\n\n    /// @brief \u30AD\u30FC\u304C\u542B\u307E\u308C\u3066\u3044\u308B\u304B\
    \u5224\u5B9A\u3059\u308B.\n    bool contains(const T key) const {\n        Node*\
    \ cur = root;\n        while (cur) {\n            if (cur->key == key) return\
    \ true;\n            cur = (key < cur->key) ? cur->left : cur->right;\n      \
    \  }\n        return false;\n    }\n\n    /// @brief x \u672A\u6E80 (\u307E\u305F\
    \u306F\u4EE5\u4E0B) \u306E\u8981\u7D20\u306E\u500B\u6570\u3068\u7DCF\u548C\u3092\
    \u6C42\u3081\u308B.\n    pair<int, T> query(const T x, bool equal = false) const\
    \ {\n        Node* cur = root;\n        int count = 0;\n        T sum = T(0);\n\
    \        while (cur) {\n            bool condition = equal ? (cur->key <= x) :\
    \ (cur->key < x);\n            if (condition) {\n                count += get_size(cur->left)\
    \ + 1;\n                sum += get_weight(cur->left) + cur->key;\n           \
    \     cur = cur->right;\n            } else {\n                cur = cur->left;\n\
    \            }\n        }\n        return {count, sum};\n    }\n\n    /// @brief\
    \ l \u4EE5\u4E0A r \u672A\u6E80\u306E\u5143\u306E\u500B\u6570\u3068\u7DCF\u548C\
    \u3092\u6C42\u3081\u308B.\n    pair<int, T> query_range(const T l, const T r,\
    \ bool l_equal = true, bool r_equal = false) const {\n        if (l > r || (l\
    \ == r && (!l_equal || !r_equal))) return {0, T(0)};\n        auto upper = query(r,\
    \ r_equal);\n        auto lower = query(l, !l_equal);\n        return {std::max(0,\
    \ upper.first - lower.first), upper.second - lower.second};\n    }\n\n    ///\
    \ @brief x \u3088\u308A\u5927\u304D\u3044\uFF08\u307E\u305F\u306F\u4EE5\u4E0A\uFF09\
    \u30AD\u30FC\u306E\u3046\u3061\u6700\u5C0F\u306E\u3082\u306E\u3092\u6C42\u3081\
    \u308B.\n    std::optional<T> next(const T x, bool equal = false) const {\n  \
    \      const Node *res = next_inner(x, equal);\n        return res ? std::make_optional(res->key)\
    \ : std::nullopt;\n    }\n\n    /// @brief x \u672A\u6E80\uFF08\u307E\u305F\u306F\
    \u4EE5\u4E0B\uFF09\u306E\u30AD\u30FC\u306E\u3046\u3061\u6700\u5927\u306E\u3082\
    \u306E\u3092\u6C42\u3081\u308B.\n    std::optional<T> previous(const T x, bool\
    \ equal = false) const {\n        const Node *res = previous_inner(x, equal);\n\
    \        return res ? std::make_optional(res->key) : std::nullopt;\n    }\n\n\
    \    /// @brief \u30AD\u30FC\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    int\
    \ count(const T key) const {\n        auto [cnt_less, sum_less] = query(key, false);\n\
    \        auto [cnt_less_eq, sum_less_eq] = query(key, true);\n        return cnt_less_eq\
    \ - cnt_less;\n    }\n\n    /// @brief x \u672A\u6E80\u306E\u5143\u306E\u500B\u6570\
    \u3092\u6C42\u3081\u308B.\n    int count_less(const T x, bool equal = false) const\
    \ {\n        return query(x, equal).first;\n    }\n\n    /// @brief x \u672A\u6E80\
    \uFF08\u307E\u305F\u306F\u4EE5\u4E0B\uFF09\u306E\u5143\u306E\u7DCF\u548C\u3092\
    \u6C42\u3081\u308B.\n    T less_sum(const T x, bool equal = false) const {\n \
    \       return query(x, equal).second;\n    }\n\n    /// @brief x \u3088\u308A\
    \u5927\u304D\u3044\uFF08\u307E\u305F\u306F\u4EE5\u4E0A\uFF09\u306E\u5143\u306E\
    \u7DCF\u548C\u3092\u6C42\u3081\u308B.\n    T more_sum(const T x, bool equal =\
    \ false) const {\n        return all_sum() - less_sum(x, !equal);\n    }\n\n \
    \   /// @brief l \u4EE5\u4E0A r \u672A\u6E80\u306E\u5143\u306E\u7DCF\u548C\u3092\
    \u6C42\u3081\u308B.\n    T range_sum(const T l, const T r, bool l_equal = true,\
    \ bool r_equal = false) const {\n        if (l > r || (l == r && (!l_equal ||\
    \ !r_equal))) return T(0);\n        T upper = less_sum(r, r_equal);\n        T\
    \ lower = less_sum(l, !l_equal);\n        return upper - lower;\n    }\n\n   \
    \ /// @brief \u5168\u3066\u306E\u5143\u306E\u7DCF\u548C\u3092\u6C42\u3081\u308B\
    .\n    T all_sum() const { return get_weight(root); }\n\n    /// @brief x \u3088\
    \u308A\u5927\u304D\u3044\u5143\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n  \
    \  int count_more(const T x, bool equal = false) const {\n        return size()\
    \ - count_less(x, !equal);\n    }\n\n    /// @brief l \u4EE5\u4E0A r \u672A\u6E80\
    \u306E\u5143\u306E\u6570\u3092\u6C42\u3081\u308B.\n    int count_range(const T\
    \ l, const T r, bool l_equal = true, bool r_equal = false) const {\n        if\
    \ (l > r || (l == r && (!l_equal || !r_equal))) return 0;\n        int upper =\
    \ count_less(r, r_equal);\n        int lower = count_less(l, !l_equal);\n    \
    \    return std::max(0, upper - lower);\n    }\n\n    /// @brief \u5C0F\u3055\u3044\
    \u65B9\u304B\u3089 k \u500B\u306E\u8981\u7D20\u306E\u7DCF\u548C\u3092\u6C42\u3081\
    \u308B.\n    /// @note k <= 0, k >= size() \u306E\u3068\u304D\u306F O(1) \u6642\
    \u9593.\n    T worst_sum(int k) const {\n        if (k <= 0) return T(0);\n  \
    \      if (k >= (int)size()) return all_sum();\n        Node* cur = root;\n  \
    \      T res = T(0);\n        while (cur) {\n            int left_size = get_size(cur->left);\n\
    \            if (k <= left_size) {\n                cur = cur->left;\n       \
    \     } else {\n                res += get_weight(cur->left) + cur->key;\n   \
    \             k -= left_size + 1;\n                if (k <= 0) break;\n      \
    \          cur = cur->right;\n            }\n        }\n        return res;\n\
    \    }\n\n    /// @brief \u5C0F\u3055\u3044\u65B9\u304B\u3089 l \u756A\u76EE\u4EE5\
    \u4E0A r \u756A\u76EE\u672A\u6E80 (0-indexed) \u306E\u8981\u7D20\u306E\u7DCF\u548C\
    \u3092\u6C42\u3081\u308B.\n    T rank_sum(int l, int r) const {\n        if (l\
    \ >= r) return T(0);\n        return worst_sum(r) - worst_sum(l);\n    }\n\n \
    \   /// @brief \u5927\u304D\u3044\u65B9\u304B\u3089 k \u500B\u306E\u8981\u7D20\
    \u306E\u7DCF\u548C\u3092\u6C42\u3081\u308B.\n    T best_sum(int k) const { return\
    \ rank_sum((int)size() - k, size()); }\n\n    /// @brief \u5148\u982D k \u500B\
    \u306E\u8981\u7D20\u306E\u7DCF\u548C\u3092\u6C42\u3081\u308B (worst_sum \u306E\
    \u30A8\u30A4\u30EA\u30A2\u30B9).\n    T first_sum(int k) const { return worst_sum(k);\
    \ }\n\n    /// @brief \u672B\u5C3E k \u500B\u306E\u8981\u7D20\u306E\u7DCF\u548C\
    \u3092\u6C42\u3081\u308B (best_sum \u306E\u30A8\u30A4\u30EA\u30A2\u30B9).\n  \
    \  T last_sum(int k) const { return best_sum(k); }\n\n    /// @brief \u7D2F\u7A4D\
    \u548C\u304C target \u4EE5\u4E0A\u3068\u306A\u308B\u6700\u521D\u306E\u8981\u7D20\
    \u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\u3092\u8FD4\u3059.\n    /// @note \u5168\
    \u3066\u306E\u8981\u7D20\u304C\u975E\u8CA0\u3067\u3042\u308B\u3053\u3068\u3092\
    \u524D\u63D0\u3068\u3059\u308B.\n    int bisect_by_sum(T target) const {\n   \
    \     if (target <= T(0)) return 0;\n        if (target > all_sum()) return size();\n\
    \        Node* cur = root;\n        int idx = 0;\n        while (cur) {\n    \
    \        T left_w = get_weight(cur->left);\n            if (target <= left_w)\
    \ {\n                cur = cur->left;\n            } else if (target <= left_w\
    \ + cur->key) {\n                return idx + get_size(cur->left);\n         \
    \   } else {\n                target -= (left_w + cur->key);\n               \
    \ idx += get_size(cur->left) + 1;\n                cur = cur->right;\n       \
    \     }\n        }\n        return size();\n    }\n\n    /// @brief k \u756A\u76EE\
    \ (0-indexed) \u306E\u30AD\u30FC\u3092\u53D6\u5F97\u3059\u308B.\n    T kth(int\
    \ k) const {\n        if (k < 0) k += size();\n        if (k < 0 || k >= (int)size())\
    \ throw std::out_of_range(\"Additive_Treap::kth : Index out of range.\");\n\n\
    \        Node* node = root;\n        loop {\n            int left_size = get_size(node->left);\n\
    \            if (k < left_size) {\n                node = node->left;\n      \
    \      } else if (k == left_size) {\n                break;\n            } else\
    \ {\n                k -= left_size + 1;\n                node = node->right;\n\
    \            }\n        }\n        return node->key;\n    }\n\n    std::optional<T>\
    \ safe_kth(int k) const {\n        if (k < 0) k += size();\n        if (k < 0\
    \ || k >= (int)size()) return std::nullopt;\n        return kth(k);\n    }\n\n\
    \    T operator[](int k) { return kth(k); }\n    T operator[](int k) const { return\
    \ kth(k); }\n\n    T kth_min(int k) const { return kth(k); }\n    T kth_max(int\
    \ k) const { return kth(-(k + 1)); }\n\n    T min() const { return kth(0); }\n\
    \    T max() const { return kth(-1); }\n\n    T pop_min() {\n        T res = min();\n\
    \        erase(res);\n        return res;\n    }\n\n    T pop_max() {\n      \
    \  T res = max();\n        erase(res);\n        return res;\n    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Data_Structure/Additive_Treap.hpp
  requiredBy:
  - Calculate/Slope_Trick.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_SOME_WA
  verifiedWith:
  - verify/original/Additive_Treap.test.cpp
  - verify/yukicoder/2654.test.cpp
documentation_of: Data_Structure/Additive_Treap.hpp
layout: document
title: "\u52A0\u6CD5\u7684 Treap"
---

## Outline

総和を求められる順序付き多重集合. 平衡二分探索木の $1$ つである [Treap](Treap.hpp) の各ノードに, 部分木のキーの総和を持たせることで実現する.

多重集合の要素数を $N$ として, 以下の操作などを期待 $O(\log N)$ 時間で行うことができる.

* 要素の追加, 削除
* 小さい方から $k$ 番目の要素の取得
* ある範囲にある要素の個数と総和の計算
* 大きい方 (小さい方) から $k$ 個の要素の総和の計算
* 小さい方から $l$ 番目以上 $r$ 番目未満の要素の総和の計算
* 小さい方からの累積和が一定値以上になる位置の検索 (全ての要素が非負の場合)

## Theory

Treap の定義と, `split`, `merge` の方法, 期待計算量については [Treap](Treap.hpp) を参照. ただし, 多重集合を扱うため, 等しいキーを持つノードが複数存在することを許す. すなわち, 二分探索木としての条件を次のように緩める.

* 任意のノード $v$ に対して, $v$ の左部分木のすべてのキーは $v$ のキー以下であり, 右部分木のすべてのキーは $v$ のキー以上である.

### 部分木の総和

以下, キーは加法と全順序を持つ可換群 $G$ の元とする.

<div class="definition" markdown="1">

定義 1
---

各ノードが $G$ の元をキーとして持つ二分木を考える. ノード $v$ のキーを $\kappa(v)$, 左の子を $l(v)$, 右の子を $r(v)$ と書く. $v$ を根とする部分木のノードの個数を $s(v)$, キーの総和を $w(v)$ と書く. また, 空の木 $\emptyset$ に対しては $s(\emptyset) := 0, w(\emptyset) := 0$ とする.

</div>

任意のノード $v$ に対して,

$$ s(v) = s(l(v)) + 1 + s(r(v)), \quad w(v) = w(l(v)) + \kappa(v) + w(r(v)) $$

である. よって, 子の値が正しければ $s(v), w(v)$ は $O(1)$ 時間で計算できる. `split`, `merge` で部分木が変化するノードは再帰で訪れるノードに限られるので, 再帰から戻るときに再計算することで, 計算量を変えずに $s, w$ を管理できる.

<div class="proposition" markdown="1">

命題 2
---

$v$ を根とする二分木のキーを通りがけ順 (左部分木, 根, 右部分木の順) に並べた列を $(a_0, a_1, \dots, a_{n-1})$ とし, $0 \leq k \leq n$ に対して, 先頭 $k$ 個の和を $P_v(k) := \displaystyle \sum_{i=0}^{k-1} a_i$ とする. $m := s(l(v))$ とすると, 以下が成り立つ.

$$ P_v(k) = \begin{cases}
  P_{l(v)}(k) & (k \leq m) \\
  w(l(v)) + \kappa(v) + P_{r(v)}(k - m - 1) & (k > m)
\end{cases} $$

ただし, $P_\emptyset(0) := 0$ とする.

</div>

<div class="proof" markdown="1">

証明
---

通りがけ順の定義より, $(a_0, \dots, a_{m-1})$ は左部分木の列, $a_m = \kappa(v)$, $(a_{m+1}, \dots, a_{n-1})$ は右部分木の列である. $k \leq m$ のとき, 先頭 $k$ 個はすべて左部分木に属する. $k > m$ のとき, 先頭 $k$ 個は左部分木のすべてと根, および右部分木の先頭 $k - m - 1$ 個からなる. よって, 主張が成り立つ.

</div>

二分探索木では, 通りがけ順に並べたキーの列は昇順である. よって, 命題 2 を根から繰り返し適用することで, 小さい方から $k$ 個の要素の総和を, 木の高さに比例する時間で求められる.

「$x$ 未満の要素」のように, ある値を境にそれより小さい側にある要素の全体は, 昇順の列の先頭 $k$ 個である. $k$ が事前に分からなくても, $k > m$ であることは根のキー $\kappa(v)$ が条件を満たすことと同値なので, 同じ手順で個数と総和を同時に求められる. 範囲にある要素の個数と総和は, 上端側と下端側の $2$ つの結果の差で求められる.

### 累積和に関する二分探索

<div class="proposition" markdown="1">

命題 3
---

$(a_0, a_1, \dots, a_{n-1})$ を $v$ を根とする二分木のキーを通りがけ順に並べた列とし, 全ての $i$ に対して $a_i \geq 0$ とする. $0 < t \leq w(v)$ に対して, $a_0 + a_1 + \dots + a_i \geq t$ を満たす最小の $i$ を $I_v(t)$ とする. $m := s(l(v))$ とすると, 以下が成り立つ.

$$ I_v(t) = \begin{cases}
  I_{l(v)}(t) & (t \leq w(l(v))) \\
  m & (w(l(v)) < t \leq w(l(v)) + \kappa(v)) \\
  m + 1 + I_{r(v)}(t - w(l(v)) - \kappa(v)) & (w(l(v)) + \kappa(v) < t)
\end{cases} $$

</div>

<div class="proof" markdown="1">

証明
---

$S_i := a_0 + a_1 + \dots + a_i$ とおく. 全ての $a_i$ は非負なので, $S_i$ は $i$ について広義単調増加である. また, $m \geq 1$ のとき $S_{m-1} = w(l(v))$ であり, $S_m = w(l(v)) + \kappa(v)$ である.

* $t \leq w(l(v))$ のとき: $w(l(v)) \geq t > 0$ より $m \geq 1$ であり, $S_{m-1} \geq t$ なので, 求める $i$ は $m - 1$ 以下である. よって, 左部分木における答えと一致する.
* $w(l(v)) < t \leq w(l(v)) + \kappa(v)$ のとき: $i < m$ ならば $S_i \leq w(l(v)) < t$ であり, $S_m \geq t$ なので, 求める $i$ は $m$ である.
* $w(l(v)) + \kappa(v) < t$ のとき: $i \leq m$ ならば $S_i \leq S_m < t$ なので, 求める $i$ は $m + 1$ 以上である. $i \geq m + 1$ に対して, $S_i \geq t$ は $a_{m+1} + \dots + a_i \geq t - w(l(v)) - \kappa(v)$ と同値なので, 右部分木における答えに $m + 1$ を加えたものと一致する.

</div>

### 実装

ノードを表す構造体 `Node` のメンバー変数は, 以下のように対応する.

* `key`: $\kappa(v)$
* `size`: $s(v)$
* `weight`: $w(v)$
* `left`, `right`: $l(v), r(v)$
* `priority`: 優先度

## Contents

以下, 多重集合の要素数を $N$, 要素を昇順に並べた列を $A = (A_0, A_1, \dots, A_{N-1})$ とする. 計算量は, `T` の演算と比較が $O(1)$ 時間でできるとしたときのものである.

`T` には, 比較演算と `+`, `-`, `+=`, `-=` が定義されていて, `T(0)` が加法の単位元である必要がある. 総和が `T` でオーバーフローしないように注意すること.

### Constructor

```cpp
Additive_Treap<T>()
Additive_Treap<T>(std::initializer_list<T> init_list)
Additive_Treap<T>(Iterator first, Iterator last)
Additive_Treap<T>(const Container& container)
```

* 多重集合を生成する. 引数がある場合は, その要素をすべて追加する.
* コピーは禁止されている.
* **計算量**
  * 要素数を $N$ として, 期待 $O(N \log N)$ 時間.

### insert

```cpp
bool insert(const T key)
```

* `key` を $1$ 個追加する. すでに同じ値が存在しても追加される.
* **返り値**
  * 常に `true`.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### erase

```cpp
bool erase(const T key)
```

* `key` が存在するならば, $1$ 個だけ削除する.
* **返り値**
  * 削除した場合は `true`, 存在しなかった場合は `false`.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### discard

```cpp
int discard(const T key)
```

* `key` をすべて削除する.
* **返り値**
  * 削除した個数.
* **計算量**
  * 削除した個数を $C$ として, 期待 $O(C + \log N)$ 時間.

### clear

```cpp
void clear()
```

* 要素をすべて削除する.
* **計算量**
  * $O(N)$ 時間.

### size / empty

```cpp
size_t size() const
bool empty() const
```

* `size`: 要素数 $N$ を求める.
* `empty`: 空かどうかを判定する.
* **計算量**
  * $O(1)$ 時間.

### contains / count

```cpp
bool contains(const T key) const
int count(const T key) const
```

* `contains`: `key` が含まれているかどうかを判定する.
* `count`: `key` の個数を求める.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### query / count_less / less_sum

```cpp
pair<int, T> query(const T x, bool equal = false) const
int count_less(const T x, bool equal = false) const
T less_sum(const T x, bool equal = false) const
```

* $x$ 未満の要素について, `count_less` は個数, `less_sum` は総和, `query` は個数と総和の組を求める.
* **引数**
  * `equal`: `true` にすると, 「未満」が「以下」に置き換わる.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### count_more / more_sum

```cpp
int count_more(const T x, bool equal = false) const
T more_sum(const T x, bool equal = false) const
```

* $x$ より大きい要素について, `count_more` は個数, `more_sum` は総和を求める.
* **引数**
  * `equal`: `true` にすると, 「より大きい」が「以上」に置き換わる.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### query_range / count_range / range_sum

```cpp
pair<int, T> query_range(const T l, const T r, bool l_equal = true, bool r_equal = false) const
int count_range(const T l, const T r, bool l_equal = true, bool r_equal = false) const
T range_sum(const T l, const T r, bool l_equal = true, bool r_equal = false) const
```

* $l$ 以上 $r$ 未満の要素について, `count_range` は個数, `range_sum` は総和, `query_range` は個数と総和の組を求める.
* **引数**
  * `l_equal`: 下端 $l$ を含むか? `false` にすると, 「$l$ 以上」が「$l$ より大きい」に置き換わる.
  * `r_equal`: 上端 $r$ を含むか? `true` にすると, 「$r$ 未満」が「$r$ 以下」に置き換わる.
* **返り値**
  * $l > r$ のときは, 個数, 総和ともに $0$ である.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### all_sum

```cpp
T all_sum() const
```

* 全ての要素の総和を求める.
* **計算量**
  * $O(1)$ 時間.

### rank_sum

```cpp
T rank_sum(int l, int r) const
```

* 小さい方から $l$ 番目以上 $r$ 番目未満 (0-indexed) の要素の総和 $A_l + A_{l+1} + \dots + A_{r-1}$ を求める.
* **返り値**
  * $l \geq r$ のときは $0$ である.
  * $0$ 番目より前や $N$ 番目以降の範囲は無視される. `kth` とは異なり, 負の番号は末尾からの位置とはみなされない.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### best_sum / worst_sum

```cpp
T best_sum(int k) const
T worst_sum(int k) const
```

* `best_sum`: 大きい方から $k$ 個の要素の総和 $A_{N-k} + \dots + A_{N-2} + A_{N-1}$ を求める. `rank_sum(N - k, N)` と等しい.
* `worst_sum`: 小さい方から $k$ 個の要素の総和 $A_0 + A_1 + \dots + A_{k-1}$ を求める. `rank_sum(0, k)` と等しい.
* **返り値**
  * $k \leq 0$ のときは $0$, $k \geq N$ のときは全ての要素の総和である.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### last_sum / first_sum

```cpp
T last_sum(int k) const
T first_sum(int k) const
```

* `last_sum` は `best_sum` の, `first_sum` は `worst_sum` の別名である.

### bisect_by_sum

```cpp
int bisect_by_sum(T target) const
```

* $A_0 + A_1 + \dots + A_i \geq$ `target` を満たす最小の $i$ を求める.
* **返り値**
  * `target` が $0$ 以下のときは $0$ である.
  * `target` が全ての要素の総和より大きいときは $N$ である.
* **制約**
  * 全ての要素は非負である.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### kth / safe_kth / operator[]

```cpp
T kth(int k) const
std::optional<T> safe_kth(int k) const
T operator[](int k) const
```

* 小さい方から $k$ 番目 (0-indexed) の要素 $A_k$ を求める. $k < 0$ のときは $A_{N+k}$ を求める. 例えば, $k = -1$ のときは最大値である.
* **制約**
  * $-N \leq k < N$. 満たさない場合, `kth` と `operator[]` は `std::out_of_range` を送出し, `safe_kth` は `std::nullopt` を返す.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### kth_min / kth_max

```cpp
T kth_min(int k) const
T kth_max(int k) const
```

* `kth_min`: 小さい方から $k$ 番目 (0-indexed) の要素を求める.
* `kth_max`: 大きい方から $k$ 番目 (0-indexed) の要素を求める.
* **制約**
  * $0 \leq k < N$.
* **計算量**
  * 期待 $O(\log N)$ 時間.

### min / max

```cpp
T min() const
T max() const
```

* 最小値, 最大値を求める.
* **制約**
  * $N \geq 1$ (満たさない場合は `std::out_of_range` が送出される).
* **計算量**
  * 期待 $O(\log N)$ 時間.

### pop_min / pop_max

```cpp
T pop_min()
T pop_max()
```

* 最小値, 最大値を $1$ 個削除する.
* **返り値**
  * 削除した値.
* **制約**
  * $N \geq 1$ (満たさない場合は `std::out_of_range` が送出される).
* **計算量**
  * 期待 $O(\log N)$ 時間.

### next / previous

```cpp
std::optional<T> next(const T x, bool equal = false) const
std::optional<T> previous(const T x, bool equal = false) const
```

* `next`: $x$ より大きい要素のうち, 最小のものを求める.
* `previous`: $x$ 未満の要素のうち, 最大のものを求める.
* **引数**
  * `equal`: `true` にすると, `next` の「より大きい」が「以上」に, `previous` の「未満」が「以下」に置き換わる.
* **返り値**
  * 該当する要素が存在しない場合は `std::nullopt` である.
* **計算量**
  * 期待 $O(\log N)$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/12/31| `rank_sum` を実装 <br> document の作成 |
|2026/12/29| コピーを禁止 |
|2026/06/21| `pop_min`, `pop_max` を実装 |
|2026/06/14| Additive_Treap 実装 |
