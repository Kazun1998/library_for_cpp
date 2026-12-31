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
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/original/Ordered_Multiset.test.cpp
    title: verify/original/Ordered_Multiset.test.cpp
  - icon: ':x:'
    path: verify/yukicoder/2654.test.cpp
    title: verify/yukicoder/2654.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':question:'
  attributes:
    document_title: "x \u3092\u633F\u5165\u3059\u308B"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/Ordered_Multiset.hpp
  bundledCode: "#line 2 \"Data_Structure/Ordered_Multiset.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/Ordered_Multiset.hpp\n\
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
    \    }\n};\n#line 6 \"Data_Structure/Ordered_Multiset.hpp\"\n#include <ext/pb_ds/assoc_container.hpp>\n\
    #include <ext/pb_ds/tree_policy.hpp>\n\nusing namespace __gnu_pbds;\n\ntemplate<class\
    \ T, class I = int>\nclass Ordered_Multiset {\n    using Key = pair<T, I>;\n \
    \   using order_tree = tree<Key, null_type, less<Key>, rb_tree_tag, tree_order_statistics_node_update>;\n\
    \n    order_tree t;\n    I id = 0;\n\n    public:\n    // \u30B3\u30F3\u30B9\u30C8\
    \u30E9\u30AF\u30BF\n\n    Ordered_Multiset(): t(), id(0) {};\n\n    Ordered_Multiset(std::initializer_list<T>\
    \ init_list) : t(), id(0) {\n        for (const auto& x : init_list) insert(x);\n\
    \    }\n\n    template<class Iterator>\n    Ordered_Multiset(Iterator first, Iterator\
    \ last) : t(), id(0) {\n        for (auto it = first; it != last; ++it) insert(*it);\n\
    \    }\n\n    template<class Container>\n    Ordered_Multiset(const Container&\
    \ container) : t(), id(0) {\n        // C++11 \u306E\u7BC4\u56F2\u30D9\u30FC\u30B9\
    \ for \u30EB\u30FC\u30D7\u3092\u4F7F\u3044\u3001\u5185\u90E8\u306E\u8981\u7D20\
    \u3092\u3059\u3079\u3066\u633F\u5165\n        for (const auto& x : container)\
    \ {\n            insert(x);\n        }\n    }\n\n    // \u633F\u5165\u7CFB\u30E1\
    \u30BD\u30C3\u30C9\n\n    /// @brief x \u3092\u633F\u5165\u3059\u308B\n    ///\
    \ @param x \u633F\u5165\u5024\n    /// @return \u5909\u5316\u304C\u3042\u308C\u3070\
    \ true \u3068\u3044\u3046\u30EB\u30FC\u30EB\u3060\u304C, \u591A\u91CD\u96C6\u5408\
    \u3068\u3057\u3066\u3044\u308B\u306E\u3067\u5FC5\u305A true \u306B\u306A\u308B\
    .\n    bool insert(const T& x) {\n        t.insert({x, id++});\n        return\
    \ true;\n    }\n\n    // \u524A\u9664\u7CFB\u30E1\u30BD\u30C3\u30C9\n\n    ///\
    \ @brief x \u304C\u5B58\u5728\u3059\u308B\u306A\u3089\u3070, x \u3092 1 \u500B\
    \u6D88\u3059.\n    /// @param x \u524A\u9664\u5024\n    /// @return \u524A\u9664\
    \u306B\u6210\u529F\u3057\u305F\u3089 `true`.\n    bool erase(const T& x) {\n \
    \       auto it = t.lower_bound({x, -1});\n        if (it != t.end() && it->first\
    \ == x) {\n            t.erase(it);\n            return true;\n        }\n\n \
    \       return false;\n    }\n\n    /// @brief x \u3092\u6D88\u305B\u308B\u3060\
    \u3051\u6D88\u3059.\n    /// @param x \u524A\u9664\u5024\n    /// @return \u524A\
    \u9664\u3057\u305F x \u306E\u500B\u6570.\n    int discard(const T& x) {\n    \
    \    if (!contains(x)) return 0;\n\n        order_tree tail, more;\n\n       \
    \ // x \u4EE5\u4E0A\u3092 tail \u306B\u79FB\u52D5\n        t.split({x, -1}, tail);\n\
    \n        // x \u3088\u308A\u5927\u304D\u3044\u8981\u7D20\u3092 more \u306B\u79FB\
    \u52D5. tail \u306B\u306F x \u3060\u3051\u304C\u6B8B\u308B.\n        tail.split({x,\
    \ id}, more);\n\n        // t \u3068 more \u304C x \u3067\u306F\u306A\u3044\u8981\
    \u7D20\n        t.join(more);\n\n        return tail.size();;\n    }\n\n    ///\
    \ @brief x \u304C\u542B\u307E\u308C\u3066\u3044\u308B\u304B?\n    /// @param x\
    \ \u5224\u5B9A\u5024\n    /// @return x \u304C 1 \u500B\u4EE5\u4E0A\u542B\u307E\
    \u308C\u3066\u3044\u308B\u306A\u3089\u3070 true.\n    bool contains(const T& x)\
    \ const {\n        auto it = t.lower_bound({x, -1});\n        return it != t.end()\
    \ && it->first == x;\n    }\n\n    /// @brief \u3053\u306E\u591A\u91CD\u96C6\u5408\
    \u306B\u542B\u307E\u308C\u3066\u3044\u308B\u5143\u306E\u500B\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @return \u5143\u306E\u500B\u6570\n    size_t size() const\
    \ { return t.size(); }\n\n    // \u30AB\u30A6\u30F3\u30C8\u7CFB\u30E1\u30BD\u30C3\
    \u30C9\n\n    /// @brief x \u672A\u6E80\u306E\u5143\u306E\u500B\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @param x \u57FA\u6E96\u5024\n    /// @param equal `true`\
    \ \u306B\u3059\u308B\u3068, \u300C\u672A\u6E80\u300D\u304C\u300C\u4EE5\u4E0B\u300D\
    \u306B\u306A\u308B.\n    /// @return x \u672A\u6E80\u306E\u5143\u306E\u6570\n\
    \    int count_less(const T& x, bool equal = false) const { // x \u672A\u6E80\u306E\
    \u5143\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n        if (equal) return t.order_of_key({x,\
    \ std::numeric_limits<I>::max()}); // x \u4EE5\u4E0B\u306E\u500B\u6570\u3092\u6C42\
    \u3081\u308B\u305F\u3081\u306B\u3001\u5341\u5206\u5927\u304D\u306A ID \u3092\u6307\
    \u5B9A\n        else return t.order_of_key({x, -1});\n    }\n\n    /// @brief\
    \ x \u3088\u308A\u5927\u304D\u3044\u5143\u306E\u500B\u6570\u3092\u6C42\u3081\u308B\
    .\n    /// @param x \u57FA\u6E96\u5024\n    /// @param equal `true` \u306B\u3059\
    \u308B\u3068, \u300C\u3088\u308A\u5927\u304D\u3044\u300D\u304C\u300C\u4EE5\u4E0A\
    \u300D\u306B\u306A\u308B.\n    /// @return x \u3088\u308A\u5927\u304D\u3044\u5143\
    \u306E\u500B\u6570\n    int count_more(const T& x, bool equal = false) const {\n\
    \        return size() - count_less(x, !equal);\n    }\n\n    /// @brief x \u306E\
    \u500B\u6570 (\u91CD\u8907\u5EA6) \u3092\u6C42\u3081\u308B\n    /// @param x \u5224\
    \u5B9A\u5024\n    /// @return x \u306E\u500B\u6570 (\u91CD\u8907\u5EA6) \u3092\
    \u6C42\u3081\u308B.\n    int count(const T& x) const {\n        return count_less(x,\
    \ true) - count_less(x, false);\n    }\n\n    /// @brief l \u4EE5\u4E0A r \u672A\
    \u6E80\u306E\u5143\u306E\u6570\u3092\u6C42\u3081\u308B.\n    /// @param l \u4E0B\
    \u9650\n    /// @param r \u4E0A\u9650\n    /// @param l_equal \u4E0B\u9650\u306E\
    \u6761\u4EF6\u306B\u7B49\u53F7\u3092\u8A8D\u3081\u308B\u304B?\n    /// @param\
    \ r_equal \u4E0A\u9650\u306E\u6761\u4EF6\u306B\u7B49\u53F7\u3092\u8A8D\u3081\u308B\
    \u304B?\n    /// @return l \u4EE5\u4E0A r \u672A\u6E80\u306E\u5143\u306E\u6570\
    \n    int count_range(const T& l, const T& r, bool l_equal = true, bool r_equal\
    \ = false) const {\n        if (l > r || (l == r && (!l_equal || !r_equal))) return\
    \ 0;\n\n        int upper = count_less(r, r_equal);\n        int lower = count_less(l,\
    \ !l_equal);\n        return std::max(0, upper - lower);\n    }\n\n    // \u30A4\
    \u30F3\u30C7\u30C3\u30AF\u30B9\u7CFB\u30E1\u30BD\u30C3\u30C9\n\n    /// @brief\
    \ k (0-indexed) \u756A\u76EE\u306E\u5024\u3092\u6C42\u3081\u308B.\n    /// @param\
    \ k \u756A\u53F7\n    /// @return k \u756A\u76EE\u306E\u5024\n    T kth(int k)\
    \ const {\n        if (k < 0) k += size();\n        return t.find_by_order(k)->first;\n\
    \    }\n\n    /// @brief k (0-indexed) \u756A\u76EE\u306E\u5024\u3092\u6C42\u3081\
    \u308B. \u7BC4\u56F2\u5916\u306E\u6642\u306F nullopt.\n    /// @param k \u756A\
    \u53F7\n    /// @return k \u756A\u76EE\u306E\u5024\n    optional<T> safe_kth(int\
    \ k) const {\n        if (k < 0) k += size();\n\n        auto it = t.find_by_order(k);\n\
    \        if (it == t.end()) return nullopt;\n\n        return it->first;\n   \
    \ }\n\n    T operator[](int k) { return kth(k); }\n    T operator[](int k) const\
    \ { return kth(k); }\n\n    T kth_min(int k) const { return kth(k); }\n    T kth_max(int\
    \ k) const { return kth(-(k + 1)); }\n\n    /// @return \u6700\u5C0F\u5024\n \
    \   T min() const { return kth(0); }\n\n    /// @return \u6700\u5927\u5024\n \
    \   T max() const { return kth(-1); }\n\n    // \u96A3\u63A5\u8981\u7D20\u7CFB\
    \u30E1\u30BD\u30C3\u30C9\n\n    /// @brief x \u3088\u308A\u5927\u304D\u3044\u6700\
    \u5C0F\u306E\u5024\u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\u5024\
    \n    /// @param equal `true` \u306B\u3059\u308B\u3068, \u300C\u3088\u308A\u5927\
    \u304D\u3044\u300D\u304C\u300C\u4EE5\u4E0A\u300D\u306B\u306A\u308B.\n    /// @return\
    \ x \u3088\u308A\u5927\u304D\u3044\u6700\u5C0F\u306E\u5024\n    std::optional<T>\
    \ next(const T& x, bool equal = false) const {\n        return safe_kth(count_less(x,\
    \ !equal));\n    }\n\n    /// @brief x \u672A\u6E80\u306E\u6700\u5927\u306E\u5024\
    \u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\u5024\n    /// @param\
    \ equal `true` \u306B\u3059\u308B\u3068, \u300C\u672A\u6E80\u300D\u304C\u300C\u4EE5\
    \u4E0B\u300D\u306B\u306A\u308B.\n    /// @return x \u4EE5\u4E0B\u306E\u6700\u5927\
    \u306E\u5024\n    std::optional<T> previous(const T& x, bool equal = false) const\
    \ {\n        // safe_kth \u306F\u8CA0\u306E\u756A\u53F7\u3092\u672B\u5C3E\u304B\
    \u3089\u306E\u4F4D\u7F6E\u3068\u307F\u306A\u3059\u306E\u3067, \u8A72\u5F53\u3059\
    \u308B\u5143\u304C\u306A\u3044\u5834\u5408\u3092\u5148\u306B\u9664\u304F.\n  \
    \      int rank = count_less(x, equal) - 1;\n        if (rank < 0) return std::nullopt;\n\
    \        return safe_kth(rank);\n    }\n\n    // \u305D\u306E\u4ED6\n\n    ///\
    \ @return \u7A7A\u96C6\u5408?\n    bool empty() const { return t.empty(); }\n\n\
    \    /// @brief \u521D\u671F\u5316\n    void clear() { t.clear(); id = 0; }\n\
    };\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Data_Structure/Ordered_Multiset.hpp\n\
    \n#include \"../template/template.hpp\"\n#include <ext/pb_ds/assoc_container.hpp>\n\
    #include <ext/pb_ds/tree_policy.hpp>\n\nusing namespace __gnu_pbds;\n\ntemplate<class\
    \ T, class I = int>\nclass Ordered_Multiset {\n    using Key = pair<T, I>;\n \
    \   using order_tree = tree<Key, null_type, less<Key>, rb_tree_tag, tree_order_statistics_node_update>;\n\
    \n    order_tree t;\n    I id = 0;\n\n    public:\n    // \u30B3\u30F3\u30B9\u30C8\
    \u30E9\u30AF\u30BF\n\n    Ordered_Multiset(): t(), id(0) {};\n\n    Ordered_Multiset(std::initializer_list<T>\
    \ init_list) : t(), id(0) {\n        for (const auto& x : init_list) insert(x);\n\
    \    }\n\n    template<class Iterator>\n    Ordered_Multiset(Iterator first, Iterator\
    \ last) : t(), id(0) {\n        for (auto it = first; it != last; ++it) insert(*it);\n\
    \    }\n\n    template<class Container>\n    Ordered_Multiset(const Container&\
    \ container) : t(), id(0) {\n        // C++11 \u306E\u7BC4\u56F2\u30D9\u30FC\u30B9\
    \ for \u30EB\u30FC\u30D7\u3092\u4F7F\u3044\u3001\u5185\u90E8\u306E\u8981\u7D20\
    \u3092\u3059\u3079\u3066\u633F\u5165\n        for (const auto& x : container)\
    \ {\n            insert(x);\n        }\n    }\n\n    // \u633F\u5165\u7CFB\u30E1\
    \u30BD\u30C3\u30C9\n\n    /// @brief x \u3092\u633F\u5165\u3059\u308B\n    ///\
    \ @param x \u633F\u5165\u5024\n    /// @return \u5909\u5316\u304C\u3042\u308C\u3070\
    \ true \u3068\u3044\u3046\u30EB\u30FC\u30EB\u3060\u304C, \u591A\u91CD\u96C6\u5408\
    \u3068\u3057\u3066\u3044\u308B\u306E\u3067\u5FC5\u305A true \u306B\u306A\u308B\
    .\n    bool insert(const T& x) {\n        t.insert({x, id++});\n        return\
    \ true;\n    }\n\n    // \u524A\u9664\u7CFB\u30E1\u30BD\u30C3\u30C9\n\n    ///\
    \ @brief x \u304C\u5B58\u5728\u3059\u308B\u306A\u3089\u3070, x \u3092 1 \u500B\
    \u6D88\u3059.\n    /// @param x \u524A\u9664\u5024\n    /// @return \u524A\u9664\
    \u306B\u6210\u529F\u3057\u305F\u3089 `true`.\n    bool erase(const T& x) {\n \
    \       auto it = t.lower_bound({x, -1});\n        if (it != t.end() && it->first\
    \ == x) {\n            t.erase(it);\n            return true;\n        }\n\n \
    \       return false;\n    }\n\n    /// @brief x \u3092\u6D88\u305B\u308B\u3060\
    \u3051\u6D88\u3059.\n    /// @param x \u524A\u9664\u5024\n    /// @return \u524A\
    \u9664\u3057\u305F x \u306E\u500B\u6570.\n    int discard(const T& x) {\n    \
    \    if (!contains(x)) return 0;\n\n        order_tree tail, more;\n\n       \
    \ // x \u4EE5\u4E0A\u3092 tail \u306B\u79FB\u52D5\n        t.split({x, -1}, tail);\n\
    \n        // x \u3088\u308A\u5927\u304D\u3044\u8981\u7D20\u3092 more \u306B\u79FB\
    \u52D5. tail \u306B\u306F x \u3060\u3051\u304C\u6B8B\u308B.\n        tail.split({x,\
    \ id}, more);\n\n        // t \u3068 more \u304C x \u3067\u306F\u306A\u3044\u8981\
    \u7D20\n        t.join(more);\n\n        return tail.size();;\n    }\n\n    ///\
    \ @brief x \u304C\u542B\u307E\u308C\u3066\u3044\u308B\u304B?\n    /// @param x\
    \ \u5224\u5B9A\u5024\n    /// @return x \u304C 1 \u500B\u4EE5\u4E0A\u542B\u307E\
    \u308C\u3066\u3044\u308B\u306A\u3089\u3070 true.\n    bool contains(const T& x)\
    \ const {\n        auto it = t.lower_bound({x, -1});\n        return it != t.end()\
    \ && it->first == x;\n    }\n\n    /// @brief \u3053\u306E\u591A\u91CD\u96C6\u5408\
    \u306B\u542B\u307E\u308C\u3066\u3044\u308B\u5143\u306E\u500B\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @return \u5143\u306E\u500B\u6570\n    size_t size() const\
    \ { return t.size(); }\n\n    // \u30AB\u30A6\u30F3\u30C8\u7CFB\u30E1\u30BD\u30C3\
    \u30C9\n\n    /// @brief x \u672A\u6E80\u306E\u5143\u306E\u500B\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @param x \u57FA\u6E96\u5024\n    /// @param equal `true`\
    \ \u306B\u3059\u308B\u3068, \u300C\u672A\u6E80\u300D\u304C\u300C\u4EE5\u4E0B\u300D\
    \u306B\u306A\u308B.\n    /// @return x \u672A\u6E80\u306E\u5143\u306E\u6570\n\
    \    int count_less(const T& x, bool equal = false) const { // x \u672A\u6E80\u306E\
    \u5143\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n        if (equal) return t.order_of_key({x,\
    \ std::numeric_limits<I>::max()}); // x \u4EE5\u4E0B\u306E\u500B\u6570\u3092\u6C42\
    \u3081\u308B\u305F\u3081\u306B\u3001\u5341\u5206\u5927\u304D\u306A ID \u3092\u6307\
    \u5B9A\n        else return t.order_of_key({x, -1});\n    }\n\n    /// @brief\
    \ x \u3088\u308A\u5927\u304D\u3044\u5143\u306E\u500B\u6570\u3092\u6C42\u3081\u308B\
    .\n    /// @param x \u57FA\u6E96\u5024\n    /// @param equal `true` \u306B\u3059\
    \u308B\u3068, \u300C\u3088\u308A\u5927\u304D\u3044\u300D\u304C\u300C\u4EE5\u4E0A\
    \u300D\u306B\u306A\u308B.\n    /// @return x \u3088\u308A\u5927\u304D\u3044\u5143\
    \u306E\u500B\u6570\n    int count_more(const T& x, bool equal = false) const {\n\
    \        return size() - count_less(x, !equal);\n    }\n\n    /// @brief x \u306E\
    \u500B\u6570 (\u91CD\u8907\u5EA6) \u3092\u6C42\u3081\u308B\n    /// @param x \u5224\
    \u5B9A\u5024\n    /// @return x \u306E\u500B\u6570 (\u91CD\u8907\u5EA6) \u3092\
    \u6C42\u3081\u308B.\n    int count(const T& x) const {\n        return count_less(x,\
    \ true) - count_less(x, false);\n    }\n\n    /// @brief l \u4EE5\u4E0A r \u672A\
    \u6E80\u306E\u5143\u306E\u6570\u3092\u6C42\u3081\u308B.\n    /// @param l \u4E0B\
    \u9650\n    /// @param r \u4E0A\u9650\n    /// @param l_equal \u4E0B\u9650\u306E\
    \u6761\u4EF6\u306B\u7B49\u53F7\u3092\u8A8D\u3081\u308B\u304B?\n    /// @param\
    \ r_equal \u4E0A\u9650\u306E\u6761\u4EF6\u306B\u7B49\u53F7\u3092\u8A8D\u3081\u308B\
    \u304B?\n    /// @return l \u4EE5\u4E0A r \u672A\u6E80\u306E\u5143\u306E\u6570\
    \n    int count_range(const T& l, const T& r, bool l_equal = true, bool r_equal\
    \ = false) const {\n        if (l > r || (l == r && (!l_equal || !r_equal))) return\
    \ 0;\n\n        int upper = count_less(r, r_equal);\n        int lower = count_less(l,\
    \ !l_equal);\n        return std::max(0, upper - lower);\n    }\n\n    // \u30A4\
    \u30F3\u30C7\u30C3\u30AF\u30B9\u7CFB\u30E1\u30BD\u30C3\u30C9\n\n    /// @brief\
    \ k (0-indexed) \u756A\u76EE\u306E\u5024\u3092\u6C42\u3081\u308B.\n    /// @param\
    \ k \u756A\u53F7\n    /// @return k \u756A\u76EE\u306E\u5024\n    T kth(int k)\
    \ const {\n        if (k < 0) k += size();\n        return t.find_by_order(k)->first;\n\
    \    }\n\n    /// @brief k (0-indexed) \u756A\u76EE\u306E\u5024\u3092\u6C42\u3081\
    \u308B. \u7BC4\u56F2\u5916\u306E\u6642\u306F nullopt.\n    /// @param k \u756A\
    \u53F7\n    /// @return k \u756A\u76EE\u306E\u5024\n    optional<T> safe_kth(int\
    \ k) const {\n        if (k < 0) k += size();\n\n        auto it = t.find_by_order(k);\n\
    \        if (it == t.end()) return nullopt;\n\n        return it->first;\n   \
    \ }\n\n    T operator[](int k) { return kth(k); }\n    T operator[](int k) const\
    \ { return kth(k); }\n\n    T kth_min(int k) const { return kth(k); }\n    T kth_max(int\
    \ k) const { return kth(-(k + 1)); }\n\n    /// @return \u6700\u5C0F\u5024\n \
    \   T min() const { return kth(0); }\n\n    /// @return \u6700\u5927\u5024\n \
    \   T max() const { return kth(-1); }\n\n    // \u96A3\u63A5\u8981\u7D20\u7CFB\
    \u30E1\u30BD\u30C3\u30C9\n\n    /// @brief x \u3088\u308A\u5927\u304D\u3044\u6700\
    \u5C0F\u306E\u5024\u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\u5024\
    \n    /// @param equal `true` \u306B\u3059\u308B\u3068, \u300C\u3088\u308A\u5927\
    \u304D\u3044\u300D\u304C\u300C\u4EE5\u4E0A\u300D\u306B\u306A\u308B.\n    /// @return\
    \ x \u3088\u308A\u5927\u304D\u3044\u6700\u5C0F\u306E\u5024\n    std::optional<T>\
    \ next(const T& x, bool equal = false) const {\n        return safe_kth(count_less(x,\
    \ !equal));\n    }\n\n    /// @brief x \u672A\u6E80\u306E\u6700\u5927\u306E\u5024\
    \u3092\u6C42\u3081\u308B.\n    /// @param x \u57FA\u6E96\u5024\n    /// @param\
    \ equal `true` \u306B\u3059\u308B\u3068, \u300C\u672A\u6E80\u300D\u304C\u300C\u4EE5\
    \u4E0B\u300D\u306B\u306A\u308B.\n    /// @return x \u4EE5\u4E0B\u306E\u6700\u5927\
    \u306E\u5024\n    std::optional<T> previous(const T& x, bool equal = false) const\
    \ {\n        // safe_kth \u306F\u8CA0\u306E\u756A\u53F7\u3092\u672B\u5C3E\u304B\
    \u3089\u306E\u4F4D\u7F6E\u3068\u307F\u306A\u3059\u306E\u3067, \u8A72\u5F53\u3059\
    \u308B\u5143\u304C\u306A\u3044\u5834\u5408\u3092\u5148\u306B\u9664\u304F.\n  \
    \      int rank = count_less(x, equal) - 1;\n        if (rank < 0) return std::nullopt;\n\
    \        return safe_kth(rank);\n    }\n\n    // \u305D\u306E\u4ED6\n\n    ///\
    \ @return \u7A7A\u96C6\u5408?\n    bool empty() const { return t.empty(); }\n\n\
    \    /// @brief \u521D\u671F\u5316\n    void clear() { t.clear(); id = 0; }\n\
    };\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Data_Structure/Ordered_Multiset.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_SOME_WA
  verifiedWith:
  - verify/original/Ordered_Multiset.test.cpp
  - verify/yukicoder/2654.test.cpp
documentation_of: Data_Structure/Ordered_Multiset.hpp
layout: document
title: "\u9806\u5E8F\u4ED8\u304D\u591A\u91CD\u96C6\u5408"
---

## Outline
Policy-Based Data Structures の `tree` を利用した順序付き多重集合 (マルチセット).

通常の `std::multiset` の機能に加え, 「小さい方から $k$ 番目の要素の取得」や「ある値未満の要素数」といった順位に関する操作を $O(\log N)$ で行うことができる.
内部的には, 要素と追加順などの識別子 (ID) のペア `std::pair<T, I>` を管理することで重複要素を保持している.

## Contents

### Constructor

```cpp
template<class T, class I = int>
Ordered_Multiset()

template<class T, class I = int>
Ordered_Multiset(std::initializer_list<T> init_list)

template<class T, class I = int>
Ordered_Multiset(Iterator first, Iterator last)

template<class T, class I = int>
Ordered_Multiset(const Container& container)
```

* 順序付き多重集合を生成する.

### insert

```cpp
bool insert(const T& x)
```

* $x$ を挿入する. 多重集合であるため, すでに同じ値が存在しても追加される.
* **返り値**
  * 常に `true`.
* **計算量**: $O(\log N)$ 時間

### erase

```cpp
bool erase(const T& x)
```

* $x$ が存在するならば, $x$ を **1個だけ** 削除する.
* **返り値**
  * 削除に成功した (要素が存在した) 場合は `true`, 存在しなかったら `false`.
* **計算量**: $O(\log N)$ 時間

### discard

```cpp
int discard(const T& x)
```

* $x$ を消せるだけ (すべて) 削除する.
* **返り値**
  * 削除した $x$ の個数.
* **計算量**: $O(\log N)$ 時間 (赤黒木の分裂・結合 `split`, `join` を用いるため, 重複度に関わらず高速に動作する)

### contains

```cpp
bool contains(const T& x) const
```

* $x$ が多重集合に含まれているか (1個以上存在するか) 判定する.
* **計算量**: $O(\log N)$ 時間

### size / empty / clear

```cpp
size_t size() const
bool empty() const
void clear()
```

* 多重集合の要素数取得 (重複を含めた総数), 空判定, 全要素の削除を行う.

### count_less / count_more / count / count_range

```cpp
int count_less(const T& x, bool equal = false) const
int count_more(const T& x, bool equal = false) const
int count(const T& x) const
int count_range(const T& l, const T& r, bool l_equal = true, bool r_equal = false) const
```

* 指定された条件を満たす要素の数を数える.
* **引数**
  * `x`: 基準となる値.
  * `l`, `r`: 範囲の左端および右端.
  * `equal`: 境界値 `x` を含めるかどうか.
  * `l_equal`: 左端 `l` を含めるかどうか.
  * `r_equal`: 右端 `r` を含めるかどうか.
* `count_less`: `equal` が `false` なら $x$ 未満, `true` なら $x$ 以下の個数.
* `count_more`: `equal` が `false` なら $x$ より大きい, `true` なら $x$ 以上の個数.
* `count`: $x$ の個数 (重複度) を求める.
* `count_range`: 範囲内の要素数. デフォルトでは左閉右開 $[l, r)$.
* **計算量**: $O(\log N)$ 時間

### kth / safe_kth / operator[]

```cpp
T kth(int k) const
std::optional<T> safe_kth(int k) const
T operator[](int k) const
```

* $k$ 番目に小さい要素を取得する (0-indexed).
* $k < 0$ の場合, 末尾からの位置として扱われる（$-1$ は最大値）.
* `safe_kth` はインデックスが範囲外の場合に `std::nullopt` を返す.
* **計算量**: $O(\log N)$ 時間

### kth_min / kth_max

```cpp
T kth_min(int k) const
T kth_max(int k) const
```

* `kth_min(k)`: $k$ 番目に小さい要素を取得する.`kth(k)` と同等.
* **引数**
  * `k`: 順位 (0-indexed).
* `kth_max(k)`: $k$ 番目に大きい要素を取得する.
* **計算量**: $O(\log N)$ 時間

### min / max

```cpp
T min() const
T max() const
```

* 最小値, および最大値を取得する. 
* **計算量**: $O(\log N)$ 時間

### next / previous

```cpp
std::optional<T> next(const T& x, bool equal = false) const
std::optional<T> previous(const T& x, bool equal = false) const
```

* `next`: $x$ の次にある要素を取得する. `equal` が `true` なら $x$ 以上, `false` なら $x$ より大きい最小の要素.
* `previous`: $x$ の前にある要素を取得する. `equal` が `true` なら $x$ 以下, `false` なら $x$ 未満の最大の要素.
* 該当する要素がない場合は `std::nullopt` を返す.
* **引数**
  * `x`: 基準となる値.
  * `equal`: 境界値 `x` を探索対象に含めるかどうか.
* **計算量**: $O(\log N)$ 時間
