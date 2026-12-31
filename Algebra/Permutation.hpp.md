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
    path: verify/original/Permutation.test.cpp
    title: verify/original/Permutation.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "n \u8981\u7D20\u306E\u6052\u7B49\u7F6E\u63DB\u3092\u751F\u6210\
      \u3059\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Algebra/Permutation.hpp
  bundledCode: "#line 2 \"Algebra/Permutation.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Algebra/Permutation.hpp\n\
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
    \    }\n};\n#line 6 \"Algebra/Permutation.hpp\"\n\nclass Permutation {\n    private:\n\
    \    vector<int> perm, ind;\n\n    public:\n    constexpr Permutation(const int\
    \ n) {\n        perm.resize(n);\n        ind.resize(n);\n        iota(perm.begin(),\
    \ perm.end(), 0);\n        iota(ind.begin(), ind.end(), 0);\n    }\n\n    constexpr\
    \ Permutation(const vector<int> &vec) : perm(vec) {\n        ind.resize(perm.size());\n\
    \        for (int i = 0; i < perm.size(); ++i) {\n            ind[perm[i]] = i;\n\
    \        }\n    }\n\n    /// @brief n \u8981\u7D20\u306E\u6052\u7B49\u7F6E\u63DB\
    \u3092\u751F\u6210\u3059\u308B.\n    static constexpr Permutation identity(int\
    \ n) {\n        return Permutation(n);\n    }\n\n    /// @brief i \u756A\u76EE\
    \u3068 j \u756A\u76EE\u3092\u4EA4\u63DB\u3059\u308B.\n    ///\n    /// \u203B\
    \ i \u3068 j \u3092\u4EA4\u63DB\u3067\u306F\u306A\u3044.\n    constexpr void swap(int\
    \ i, int j) {\n        int u = perm[i];\n        int v = perm[j];\n        std::swap(perm[i],\
    \ perm[j]);\n        std::swap(ind[u], ind[v]);\n    }\n\n    /// @brief u \u3068\
    \ v \u3092\u4EA4\u63DB\n    ///\n    /// \u203B u \u756A\u76EE\u3068 v \u756A\u76EE\
    \u3092\u4EA4\u63DB\u3067\u306F\u306A\u3044.\n    constexpr void transposition(int\
    \ u, int v) {\n        swap(ind[u], ind[v]);\n    }\n\n    /// @brief \u7F6E\u63DB\
    \u3092\u5FAA\u74B0\u7F6E\u63DB\u306E\u7A4D\u306B\u5206\u89E3\u3059\u308B.\n  \
    \  /// @return \n    vector<vector<int>> cycle_division() const {\n        vector<vector<int>>\
    \ cycles;\n        vector<bool> used(perm.size(), false);\n        for (int i\
    \ = 0; i < (int)perm.size(); ++i) {\n            if (used[i]) continue;\n    \
    \        vector<int> cycle;\n            int cur = i;\n            while (!used[cur])\
    \ {\n                used[cur] = true;\n                cycle.push_back(cur);\n\
    \                cur = perm[cur];\n            }\n            cycles.push_back(cycle);\n\
    \        }\n        return cycles;\n    }\n\n    /// @brief \u4E92\u63DB\u306E\
    \u6700\u5C0F\u56DE\u6570\u3092\u6C42\u3081\u308B.\n    /// @return \n    int minimum_transposition()\
    \ const {\n        return perm.size() - cycle_division().size();\n    }\n\n  \
    \  /// @brief \u8EE2\u5012\u6570\u3092\u6C42\u3081\u308B.\n    /// @return \n\
    \    long long inversion() const {\n        long long ans = 0;\n        int n\
    \ = perm.size();\n        vector<int> bit(n + 1, 0);\n        for (int i = 0;\
    \ i < n; ++i) {\n            int s = 0;\n            for (int x = perm[i] + 1;\
    \ x > 0; x -= x & -x) s += bit[x];\n            ans += i - s;\n            for\
    \ (int x = perm[i] + 1; x <= n; x += x & -x) bit[x]++;\n        }\n        return\
    \ ans;\n    }\n\n    /// @brief \u7F6E\u63DB\u306E\u7B26\u53F7\uFF08\u5076\u7F6E\
    \u63DB\u306A\u3089 1\u3001\u5947\u7F6E\u63DB\u306A\u3089 -1\uFF09\u3092\u8FD4\u3059\
    .\n    int sign() const {\n        return (minimum_transposition() & 1) ? -1 :\
    \ 1;\n    }\n\n    constexpr Permutation operator*(const Permutation &rhs) const\
    \ {\n        int n = perm.size();\n        vector<int> res(n);\n        for (int\
    \ i = 0; i < n; ++i) {\n            res[i] = perm[rhs.perm[i]];\n        }\n \
    \       return Permutation(res);\n    }\n\n    constexpr Permutation& operator*=(const\
    \ Permutation &rhs) {\n        *this = *this * rhs;\n        return *this;\n \
    \   }\n\n    /// @brief \u9006\u7F6E\u63DB\u3092\u6C42\u3081\u308B.\n    /// @return\
    \ \n    constexpr Permutation inverse() const {\n        return Permutation(ind);\n\
    \    }\n\n    /// @brief i \u756A\u76EE\u306E\u8981\u7D20\u3092\u53D6\u5F97\u3059\
    \u308B.\n    constexpr int operator[](int i) const {\n        return perm[i];\n\
    \    }\n};\n\nlong long permutation_inversion(const Permutation &P, const Permutation\
    \ &Q) {\n    return (P.inverse() * Q).inversion();\n}\n\ntemplate<typename T>\n\
    optional<long long> list_inversion(const vector<T> &A, const vector<T> &B) {\n\
    \    assert(A.size() == B.size());\n\n    int n = A.size();\n    map<T, vector<int>>\
    \ dic;\n\n    for (int i = 0; i < n; i++) dic[A[i]].emplace_back(i);\n\n    for\
    \ (auto& [ignore, lis]: dic) reverse(lis.begin(), lis.end());\n\n    vector<int>\
    \ p(n);\n    for (int i = 0; i < n; i++) {\n        if (dic[B[i]].empty()) return\
    \ nullopt;\n\n        p[i] = dic[B[i]].back();\n        dic[B[i]].pop_back();\n\
    \    }\n\n    return Permutation(p).inversion();\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Algebra/Permutation.hpp\n\
    \n#include\"../template/template.hpp\"\n\nclass Permutation {\n    private:\n\
    \    vector<int> perm, ind;\n\n    public:\n    constexpr Permutation(const int\
    \ n) {\n        perm.resize(n);\n        ind.resize(n);\n        iota(perm.begin(),\
    \ perm.end(), 0);\n        iota(ind.begin(), ind.end(), 0);\n    }\n\n    constexpr\
    \ Permutation(const vector<int> &vec) : perm(vec) {\n        ind.resize(perm.size());\n\
    \        for (int i = 0; i < perm.size(); ++i) {\n            ind[perm[i]] = i;\n\
    \        }\n    }\n\n    /// @brief n \u8981\u7D20\u306E\u6052\u7B49\u7F6E\u63DB\
    \u3092\u751F\u6210\u3059\u308B.\n    static constexpr Permutation identity(int\
    \ n) {\n        return Permutation(n);\n    }\n\n    /// @brief i \u756A\u76EE\
    \u3068 j \u756A\u76EE\u3092\u4EA4\u63DB\u3059\u308B.\n    ///\n    /// \u203B\
    \ i \u3068 j \u3092\u4EA4\u63DB\u3067\u306F\u306A\u3044.\n    constexpr void swap(int\
    \ i, int j) {\n        int u = perm[i];\n        int v = perm[j];\n        std::swap(perm[i],\
    \ perm[j]);\n        std::swap(ind[u], ind[v]);\n    }\n\n    /// @brief u \u3068\
    \ v \u3092\u4EA4\u63DB\n    ///\n    /// \u203B u \u756A\u76EE\u3068 v \u756A\u76EE\
    \u3092\u4EA4\u63DB\u3067\u306F\u306A\u3044.\n    constexpr void transposition(int\
    \ u, int v) {\n        swap(ind[u], ind[v]);\n    }\n\n    /// @brief \u7F6E\u63DB\
    \u3092\u5FAA\u74B0\u7F6E\u63DB\u306E\u7A4D\u306B\u5206\u89E3\u3059\u308B.\n  \
    \  /// @return \n    vector<vector<int>> cycle_division() const {\n        vector<vector<int>>\
    \ cycles;\n        vector<bool> used(perm.size(), false);\n        for (int i\
    \ = 0; i < (int)perm.size(); ++i) {\n            if (used[i]) continue;\n    \
    \        vector<int> cycle;\n            int cur = i;\n            while (!used[cur])\
    \ {\n                used[cur] = true;\n                cycle.push_back(cur);\n\
    \                cur = perm[cur];\n            }\n            cycles.push_back(cycle);\n\
    \        }\n        return cycles;\n    }\n\n    /// @brief \u4E92\u63DB\u306E\
    \u6700\u5C0F\u56DE\u6570\u3092\u6C42\u3081\u308B.\n    /// @return \n    int minimum_transposition()\
    \ const {\n        return perm.size() - cycle_division().size();\n    }\n\n  \
    \  /// @brief \u8EE2\u5012\u6570\u3092\u6C42\u3081\u308B.\n    /// @return \n\
    \    long long inversion() const {\n        long long ans = 0;\n        int n\
    \ = perm.size();\n        vector<int> bit(n + 1, 0);\n        for (int i = 0;\
    \ i < n; ++i) {\n            int s = 0;\n            for (int x = perm[i] + 1;\
    \ x > 0; x -= x & -x) s += bit[x];\n            ans += i - s;\n            for\
    \ (int x = perm[i] + 1; x <= n; x += x & -x) bit[x]++;\n        }\n        return\
    \ ans;\n    }\n\n    /// @brief \u7F6E\u63DB\u306E\u7B26\u53F7\uFF08\u5076\u7F6E\
    \u63DB\u306A\u3089 1\u3001\u5947\u7F6E\u63DB\u306A\u3089 -1\uFF09\u3092\u8FD4\u3059\
    .\n    int sign() const {\n        return (minimum_transposition() & 1) ? -1 :\
    \ 1;\n    }\n\n    constexpr Permutation operator*(const Permutation &rhs) const\
    \ {\n        int n = perm.size();\n        vector<int> res(n);\n        for (int\
    \ i = 0; i < n; ++i) {\n            res[i] = perm[rhs.perm[i]];\n        }\n \
    \       return Permutation(res);\n    }\n\n    constexpr Permutation& operator*=(const\
    \ Permutation &rhs) {\n        *this = *this * rhs;\n        return *this;\n \
    \   }\n\n    /// @brief \u9006\u7F6E\u63DB\u3092\u6C42\u3081\u308B.\n    /// @return\
    \ \n    constexpr Permutation inverse() const {\n        return Permutation(ind);\n\
    \    }\n\n    /// @brief i \u756A\u76EE\u306E\u8981\u7D20\u3092\u53D6\u5F97\u3059\
    \u308B.\n    constexpr int operator[](int i) const {\n        return perm[i];\n\
    \    }\n};\n\nlong long permutation_inversion(const Permutation &P, const Permutation\
    \ &Q) {\n    return (P.inverse() * Q).inversion();\n}\n\ntemplate<typename T>\n\
    optional<long long> list_inversion(const vector<T> &A, const vector<T> &B) {\n\
    \    assert(A.size() == B.size());\n\n    int n = A.size();\n    map<T, vector<int>>\
    \ dic;\n\n    for (int i = 0; i < n; i++) dic[A[i]].emplace_back(i);\n\n    for\
    \ (auto& [ignore, lis]: dic) reverse(lis.begin(), lis.end());\n\n    vector<int>\
    \ p(n);\n    for (int i = 0; i < n; i++) {\n        if (dic[B[i]].empty()) return\
    \ nullopt;\n\n        p[i] = dic[B[i]].back();\n        dic[B[i]].pop_back();\n\
    \    }\n\n    return Permutation(p).inversion();\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Algebra/Permutation.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/original/Permutation.test.cpp
documentation_of: Algebra/Permutation.hpp
layout: document
title: "\u7F6E\u63DB"
---

## Outline

$n$ 次の置換を扱うクラス `Permutation` と, 2 つの列の間の交換回数を求める関数を提供する. 次の操作ができる.

* 合成, 逆置換, 位置または値の交換.
* 巡回置換分解, 互換の積で表すときの最小個数, 符号.
* 転倒数 (隣接互換の積で表すときの最小個数).
* 隣り合う項の交換によって, 一方の列を他方の列にするときの最小回数.

巡回置換分解は, 各元の行き先を順にたどることで $O(n)$ で求める. 最小個数と符号は, サイクル数から定まる (定理 14, 系 18). 転倒数は Binary Indexed Tree を用いて $O(n \log n)$ で求め, 2 つの列の間の最小回数は転倒数の計算に帰着する (定理 24, 定理 26).

## Theory

### 対称群の定義

<div class="definition" markdown="1">

定義 1
---

$X$ を集合とする. $X$ から $X$ への全単射全体の集合を $\mathfrak{S}_X$ と書く.

$\mathfrak{S}_X$ の元を置換という.

</div>

<div class="theorem" markdown="1">

定理 2
---

$X$ を集合とする. $\mathfrak{S}_X$ は合成を演算として群をなす.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma, \tau \in \mathfrak{S}_X$ の積は $\sigma \tau := \sigma \circ \tau$ である.

**演算が閉じていること.** 全単射の合成は全単射であるから, $\sigma \circ \tau \in \mathfrak{S}_X$ である.

**結合律.** 置換は写像であるが, 写像の合成について結合律が成り立つので, 置換に対しても成り立つ.

**単位元の存在.** 恒等写像 $\mathrm{id} \colon X \to X$ は全単射であり, 任意の $\sigma \in \mathfrak{S}_X$ に対して $\sigma \circ \mathrm{id} = \mathrm{id} \circ \sigma = \sigma$ である.

**逆元の存在.** $\sigma \in \mathfrak{S}_X$ は全単射であるから, 逆写像 $\sigma^{-1}$ が存在する. $\sigma^{-1}$ も全単射であり, $\sigma \circ \sigma^{-1} = \sigma^{-1} \circ \sigma = \mathrm{id}$ である.

以上より, $\mathfrak{S}_X$ は合成を演算として群をなす.

</div>

<div class="definition" markdown="1">

定義 3
---

$n$ を非負の整数とする. このとき,

$$ \mathfrak{S}_n := \mathfrak{S}_{\lbrace 1, 2, \dots, n \rbrace} $$

として, $n$ 次対称群という.

</div>

<div class="remark" markdown="1">

注意 4
---

C++ の添字は 0 から始まるため, このライブラリの API では, $i \mapsto i - 1$ によって $\lbrace 1, 2, \dots, n \rbrace$ と $\lbrace 0, 1, \dots, n - 1 \rbrace$ を対応させ, $\mathfrak{S}_n$ を集合 $\lbrace 0, 1, \dots, n - 1 \rbrace$ の置換全体と同一視する. 以下の Theory では, $\lbrace 1, 2, \dots, n \rbrace$ を用いる.

</div>

<div class="remark" markdown="1">

注意 5
---

$\sigma \in \mathfrak{S}_n$ に対して,

$$ \sigma = \begin{pmatrix}
1 & 2 & \cdots & n \\
\sigma(1) & \sigma(2) & \cdots & \sigma(n)
\end{pmatrix} $$

と書くことがある.

</div>

### 巡回置換への分解

<div class="definition" markdown="1">

定義 6
---

$n$ を非負の整数, $m$ を $1 \leq m \leq n$ を満たす整数とし, $j_1, j_2, \dots, j_m$ を相異なる $1$ 以上 $n$ 以下の整数とする. このとき, 置換 $\sigma \in \mathfrak{S}_n$ を $1 \leq i \leq n$ に対して次で定める.

$$ \sigma(i) = \begin{cases}
    j_2 & (i = j_1) \\
    j_3 & (i = j_2) \\
    \vdots \\
    j_m & (i = j_{m-1}) \\
    j_1 & (i = j_m) \\
    i & (i \neq j_1, j_2, \dots, j_m)
\end{cases} $$

この $\sigma$ を長さ $m$ の巡回置換といい,

$$ \sigma = (j_1, j_2, \dots, j_m) $$

と書く. なお, $m = 1$ のときは $\sigma(j_1) = j_1$ と定めるため, $\sigma$ は恒等置換である.

特に, 長さ $2$ の巡回置換を互換という.

</div>

<div class="definition" markdown="1">

定義 7
---

$\sigma \in \mathfrak{S}_X$ に対して, $\sigma$ の台 $\operatorname{supp} \sigma$ を

$$ \operatorname{supp} \sigma := \lbrace x \in X \mid \sigma(x) \neq x \rbrace $$

で定義する.

また, $\sigma, \tau \in \mathfrak{S}_X$ に対して, $\operatorname{supp} \sigma \cap \operatorname{supp} \tau = \emptyset$ であるとき, $\sigma, \tau$ は互いに素であるという.

</div>

ここでは, $1$ 以上 $n$ 以下の相異なる整数の列 $c_1, c_2, \dots, c_r$ であって, どの $2$ つも共通の元を持たないものを考え, 列 $c_k$ が定める巡回置換を $\gamma_k$ と書く. このとき, $\operatorname{supp} \gamma_k$ は $c_k$ に現れる整数全体に含まれるので, $\gamma_1, \gamma_2, \dots, \gamma_r$ はどの $2$ つも互いに素である.

<div class="lemma" markdown="1">

補題 8
---

$p(1), p(2), \dots, p(r)$ を $1, 2, \dots, r$ の任意の並べ替えとし, $\pi := \gamma_{p(1)} \gamma_{p(2)} \cdots \gamma_{p(r)}$ とする. このとき, $1 \leq i \leq n$ に対して次が成り立つ.

* $i$ が列 $c_k$ に現れるならば, $\pi(i) = \gamma_k(i)$ である.
* $i$ がどの列にも現れないならば, $\pi(i) = i$ である.

特に, 積 $\gamma_1 \gamma_2 \cdots \gamma_r$ の値は, 因子の順序によらない.

</div>

<div class="proof" markdown="1">

証明
---

$i$ が列 $c_k$ に現れるとする. 列はどの $2$ つも共通の元を持たないので, $l \neq k$ ならば, $\gamma_l$ は $i$ と, $c_k$ に現れる整数 $\gamma_k(i)$ のいずれも動かさない. したがって, $i$ に $\pi$ の因子を右から順に適用すると, $\gamma_k$ より右の因子は $i$ を動かさず, $\gamma_k$ が $i$ を $\gamma_k(i)$ に移し, $\gamma_k$ より左の因子は $\gamma_k(i)$ を動かさない. よって, $\pi(i) = \gamma_k(i)$ である.

$i$ がどの列にも現れないならば, すべての因子が $i$ を動かさないので, $\pi(i) = i$ である.

以上の値は $p$ に依存しないので, 積の値は因子の順序によらない.

</div>

<div class="theorem" markdown="1">

定理 9
---

任意の $\sigma \in \mathfrak{S}_n$ に対して, 次の $2$ つを満たす列 $c_1, c_2, \dots, c_r$ が存在する.

* $1$ 以上 $n$ 以下の各整数は, $c_1, c_2, \dots, c_r$ のうちのちょうど $1$ つの列に現れる.
* $\sigma = \gamma_1 \gamma_2 \cdots \gamma_r$ である.

さらに, このような列の組は, 列を並べる順序と, 各列の巡回シフトを除いて一意である. ここで, 列 $(j_1, j_2, \dots, j_m)$ の巡回シフトとは, $(j_t, \dots, j_m, j_1, \dots, j_{t-1}) ~ (1 \leq t \leq m)$ の形の列である.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma$ を $t$ 回合成した置換を $\sigma^t$ と書く ($\sigma^0 = \mathrm{id}$).

**存在性.** $1 \leq a \leq n$ とする. $\sigma^0(a), \sigma^1(a), \sigma^2(a), \dots$ は有限集合の元の無限列であるから, $\sigma^s(a) = \sigma^t(a)$ となる $0 \leq s < t$ が存在する. $\sigma$ は単射であるから, $\sigma^{t-s}(a) = a$ である. そこで, $\sigma^m(a) = a$ を満たす最小の正の整数を $m$ とすると, $m$ の最小性と $\sigma$ の単射性より, $a, \sigma(a), \dots, \sigma^{m-1}(a)$ は相異なる.

$O(a) := \lbrace \sigma^t(a) \mid t \geq 0 \rbrace$ とおくと, $O(a) = \lbrace a, \sigma(a), \dots, \sigma^{m-1}(a) \rbrace$ である. $b \in O(a)$ ならば, $b = \sigma^s(a) ~ (0 \leq s < m)$ と書けるので, $O(b) \subset O(a)$ である. また, $a = \sigma^{m-s}(b)$ より $a \in O(b)$ であるから, $O(a) \subset O(b)$ である. よって, $O(b) = O(a)$ である. したがって, 相異なる $O(a)$ どうしは共通の元を持たず, $\lbrace 1, 2, \dots, n \rbrace$ はこれらに分割される.

分割された各集合から元 $a$ を $1$ つずつ選び, 列 $(a, \sigma(a), \dots, \sigma^{m-1}(a))$ を並べたものを $c_1, c_2, \dots, c_r$ とする. これは $1$ つ目の条件を満たす. また, $i$ が列 $c_k$ に現れるならば, $\gamma_k$ の定義と $\sigma^m(a) = a$ より $\gamma_k(i) = \sigma(i)$ であるから, 補題 8 より $(\gamma_1 \gamma_2 \cdots \gamma_r)(i) = \sigma(i)$ である. よって, $2$ つ目の条件も満たす.

**一意性.** 列 $c_1, c_2, \dots, c_r$ が $2$ つの条件を満たすとし, $c_k = (j_1, j_2, \dots, j_m)$ とする. 補題 8 より, $c_k$ に現れる $i$ に対して $\sigma(i) = \gamma_k(i)$ である. よって,

$$ \sigma(j_1) = j_2, ~ \sigma(j_2) = j_3, ~ \dots, ~ \sigma(j_{m-1}) = j_m, ~ \sigma(j_m) = j_1 $$

である. したがって, $c_k$ に現れる整数全体は $O(j_1)$ であり, $c_k$ は $(j_1, \sigma(j_1), \dots, \sigma^{m-1}(j_1))$ に等しい. ゆえに, 現れる整数の集合の組は $\sigma$ から定まる分割に一致し, 各列は先頭の元の選び方, すなわち巡回シフトを除いて定まる.

</div>

<div class="definition" markdown="1">

定義 10
---

定理 9 の列が定める巡回置換の積 $\sigma = \gamma_1 \gamma_2 \cdots \gamma_r$ を $\sigma$ の巡回置換分解といい, 列の個数 $r$ を $\sigma$ のサイクル数という. 定理 9 の一意性より, サイクル数は $\sigma$ のみから定まる.

</div>

### 互換の積への分解

<div class="lemma" markdown="1">

補題 11
---

長さ $m$ の巡回置換 $(j_1, j_2, \dots, j_m)$ は, 次のように $(m - 1)$ 個の互換の積で表される.

$$ (j_1, j_2, \dots, j_m) = (j_1, j_m) (j_1, j_{m-1}) \cdots (j_1, j_2) $$

ただし, $m = 1$ のとき, 右辺は $0$ 個の積であり, 恒等置換である.

</div>

<div class="proof" markdown="1">

証明
---

右辺を $\pi$ とおく. 合成は右の因子から順に適用するので, $\pi$ は $(j_1, j_2), (j_1, j_3), \dots, (j_1, j_m)$ の順に適用する置換である. $m = 1$ のときは両辺ともに恒等置換であるから, $m \geq 2$ とする.

* $i = j_1$ のとき. $(j_1, j_2)$ が $j_1$ を $j_2$ に移し, 以降の互換は $j_2$ を動かさない. よって, $\pi(j_1) = j_2$ である.
* $i = j_t ~ (2 \leq t \leq m - 1)$ のとき. $(j_1, j_t)$ より前の互換は $j_t$ を動かさず, $(j_1, j_t)$ が $j_t$ を $j_1$ に移し, 次の $(j_1, j_{t+1})$ が $j_1$ を $j_{t+1}$ に移し, 以降の互換は $j_{t+1}$ を動かさない. よって, $\pi(j_t) = j_{t+1}$ である.
* $i = j_m$ のとき. $(j_1, j_m)$ より前の互換は $j_m$ を動かさず, 最後の $(j_1, j_m)$ が $j_m$ を $j_1$ に移す. よって, $\pi(j_m) = j_1$ である.
* $i$ が $j_1, j_2, \dots, j_m$ のいずれでもないとき. すべての互換が $i$ を動かさないので, $\pi(i) = i$ である.

以上より, $\pi = (j_1, j_2, \dots, j_m)$ である.

</div>

<div class="theorem" markdown="1">

定理 12
---

$\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とする. このとき, $\sigma$ は $(n - r)$ 個の互換の積で表される. 特に, 任意の置換は互換の積で表される.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma$ の巡回置換分解を $\sigma = \gamma_1 \gamma_2 \cdots \gamma_r$ とし, $\gamma_k$ の長さを $m_k$ とする. 補題 11 より, 各 $\gamma_k$ は $m_k - 1$ 個の互換の積で表される. これらを順に並べると, $\sigma$ は互換の積で表される. 定理 9 より, $1$ 以上 $n$ 以下の各整数はちょうど $1$ つの列に現れるので, $m_1 + m_2 + \dots + m_r = n$ である. よって, 用いる互換の個数は

$$ \sum_{k = 1}^{r} (m_k - 1) = n - r $$

である.

</div>

<div class="lemma" markdown="1">

補題 13
---

$\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とし, $(a, b)$ を互換とする. このとき, $\sigma (a, b)$ のサイクル数は次のようになる.

* $a, b$ が $\sigma$ の巡回置換分解の同じ列に現れるならば, $r + 1$ である.
* $a, b$ が異なる列に現れるならば, $r - 1$ である.

</div>

<div class="proof" markdown="1">

証明
---

補題 8 より, 巡回置換分解の因子は自由に並べ替えられるので, $a$ や $b$ が現れる列の巡回置換を右端に置く. また, 定理 9 より, 各列は巡回シフトしてよい.

**同じ列に現れる場合.** その列を $(j_1, j_2, \dots, j_m)$ とし, $a = j_1$, $b = j_t ~ (2 \leq t \leq m)$ とする. 右の因子から順に適用して各元の行き先を調べると,

$$ (j_1, j_2, \dots, j_m) (j_1, j_t) = (j_1, j_{t+1}, \dots, j_m) (j_2, j_3, \dots, j_t) $$

である. ただし, $t = m$ のとき, 右辺の $1$ つ目の因子は $(j_1)$ である. 右辺の $2$ つの列は共通の元を持たず, 現れる整数全体は元の列と一致する. したがって, この $2$ つの列と残りの列は $\sigma (a, b)$ に対して定理 9 の条件を満たすので, サイクル数は $r + 1$ である.

**異なる列に現れる場合.** それらの列を $(j_1, j_2, \dots, j_m)$, $(k_1, k_2, \dots, k_l)$ とし, $a = j_1$, $b = k_1$ とする. 同様に各元の行き先を調べると,

$$ (j_1, j_2, \dots, j_m) (k_1, k_2, \dots, k_l) (j_1, k_1) = (j_1, k_2, \dots, k_l, k_1, j_2, \dots, j_m) $$

である. 右辺の列に現れる整数全体は, 元の $2$ つの列に現れる整数全体と一致する. したがって, この列と残りの列は $\sigma (a, b)$ に対して定理 9 の条件を満たすので, サイクル数は $r - 1$ である.

</div>

<div class="theorem" markdown="1">

定理 14
---

$\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とする. このとき, $\sigma$ を互換の積で表すときの互換の個数の最小値は $n - r$ である.

</div>

<div class="proof" markdown="1">

証明
---

定理 12 より, $\sigma$ は $n - r$ 個の互換の積で表される.

次に, $\sigma = \tau_1 \tau_2 \cdots \tau_s$ と $s$ 個の互換の積で表されたとする. $\sigma$ は恒等置換に右から $\tau_1, \tau_2, \dots, \tau_s$ を順に掛けたものである. 恒等置換のサイクル数は $n$ であり, 補題 13 より, 互換を $1$ つ掛けるごとにサイクル数は高々 $1$ しか減らない. よって, $r \geq n - s$, すなわち $s \geq n - r$ である.

以上より, 最小値は $n - r$ である.

</div>

### 符号

<div class="corollary" markdown="1">

系 15
---

$\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とし, $\sigma$ が $s$ 個の互換の積で表されたとする. このとき, $s$ と $(n-r)$ の偶奇は一致する.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma$ は恒等置換に右から $s$ 個の互換を順に掛けたものである. 恒等置換のサイクル数は $n$ であり, 補題 13 より, 互換を $1$ つ掛けるごとにサイクル数は $1$ だけ増減するので, サイクル数の偶奇は反転する. よって, $r \equiv n - s \pmod{2}$, すなわち $s \equiv n - r \pmod{2}$ である.

</div>

<div class="corollary" markdown="1">

系 16
---

任意の $\sigma \in \mathfrak{S}_n$ に対して, $\sigma$ を互換の積で表すと, その積における項の個数の偶奇は積に依存しない.

</div>

<div class="proof" markdown="1">

証明
---

$\sigma$ のサイクル数を $r$ とすると, 系 15 より, $\sigma$ を表す互換の積の項の個数の偶奇は, $n - r$ の偶奇に一致する. 定理 9 より $r$ は $\sigma$ のみから定まるので, この偶奇は積に依存しない.

</div>

<div class="definition" markdown="1">

定義 17
---

$\sigma \in \mathfrak{S}_n$ が $s$ 個の互換の積で表されるとき,

$$ \operatorname{sgn} \sigma := (-1)^s $$

を $\sigma$ の符号という. 定理 12 より $\sigma$ は互換の積で表され, 系 16 より値は表し方によらない.

$\operatorname{sgn} \sigma = 1$ である置換を偶置換, $\operatorname{sgn} \sigma = -1$ である置換を奇置換という.

</div>

<div class="corollary" markdown="1">

系 18
---

$n$ 次の置換の符号について, 次が成り立つ.

* $\sigma \in \mathfrak{S}_n$ のサイクル数を $r$ とすると, $\operatorname{sgn} \sigma = (-1)^{n - r}$ である.
* $\sigma, \tau \in \mathfrak{S}_n$ に対して, $\operatorname{sgn} (\sigma \tau) = (\operatorname{sgn} \sigma) (\operatorname{sgn} \tau)$ である.
* $\sigma \in \mathfrak{S}_n$ に対して, $\operatorname{sgn} (\sigma^{-1}) = \operatorname{sgn} \sigma$ である.
* 長さ $m$ の巡回置換の符号は $(-1)^{m - 1}$ である.

</div>

<div class="proof" markdown="1">

証明
---

$1$ つ目は, 定理 12 より $\sigma$ が $(n - r)$ 個の互換の積で表されることから従う.

$2$ つ目を示す. $\sigma$, $\tau$ がそれぞれ $s$ 個, $t$ 個の互換の積で表されるとすると, $\sigma \tau$ は $(s + t)$ 個の互換の積で表される. よって, $\operatorname{sgn} (\sigma \tau) = (-1)^{s + t} = (\operatorname{sgn} \sigma) (\operatorname{sgn} \tau)$ である.

$3$ つ目を示す. $\sigma = \tau_1 \tau_2 \cdots \tau_s$ と互換の積で表すと, 互換の逆置換はそれ自身であるから, $\sigma^{-1} = \tau_s \cdots \tau_2 \tau_1$ である. 互換の個数が等しいので, 符号も等しい.

$4$ つ目は, 補題 11 より, 長さ $m$ の巡回置換が $m - 1$ 個の互換の積で表されることから従う.

</div>

### 転倒数

<div class="definition" markdown="1">

定義 19
---

$X$ を有限な全順序集合とする.

$\sigma \in \mathfrak{S}_X$ について, $x, y \in X$ で $x < y$ かつ $\sigma(x) > \sigma(y)$ を満たす組 $(x, y)$ を $\sigma$ の転倒といい, 転倒の個数

$$ \operatorname{inv} \sigma := \lvert \lbrace (x, y) \mid x, y \in X, x < y, ~ \sigma(x) > \sigma(y) \rbrace \rvert $$

を $\sigma$ の転倒数という.

</div>

<div class="definition" markdown="1">

定義 20
---

$1 \leq k \leq n - 1$ に対して, 互換 $(k, k + 1)$ を隣接互換という.

</div>

<div class="lemma" markdown="1">

補題 21
---

$\sigma \in \mathfrak{S}_n$ とし, $1 \leq k \leq n - 1$ とする. このとき,

$$ \operatorname{inv} (\sigma (k, k + 1)) = \begin{cases}
    \operatorname{inv} \sigma + 1 & (\sigma(k) < \sigma(k + 1)) \\
    \operatorname{inv} \sigma - 1 & (\sigma(k) > \sigma(k + 1))
\end{cases} $$

である.

</div>

<div class="proof" markdown="1">

証明
---

$\pi := \sigma (k, k + 1)$ とおくと, $\pi(k) = \sigma(k + 1)$, $\pi(k + 1) = \sigma(k)$ であり, $i \neq k, k + 1$ ならば $\pi(i) = \sigma(i)$ である. 組 $(i, j) ~ (i < j)$ を場合分けして, $\sigma$ と $\pi$ の転倒の個数を比べる.

* $i, j$ がいずれも $k, k + 1$ でない組は, 転倒であるかどうかが変わらない.
* $i < k$ に対する $2$ つの組 $(i, k)$, $(i, k + 1)$ は, $\sigma$ と $\pi$ で互いに入れ替わるので, この中の転倒の個数は変わらない.
* $j > k + 1$ に対する $2$ つの組 $(k, j)$, $(k + 1, j)$ も同様に, この中の転倒の個数は変わらない.
* 組 $(k, k + 1)$ は, 転倒であるかどうかが反転する.

したがって, 転倒数は, $\sigma(k) < \sigma(k + 1)$ ならば $1$ 増え, $\sigma(k) > \sigma(k + 1)$ ならば $1$ 減る.

</div>

<div class="theorem" markdown="1">

定理 22
---

任意の $\sigma \in \mathfrak{S}_n$ は隣接互換の積で表される. また, $\sigma$ を隣接互換の積で表すときの隣接互換の個数の最小値は $\operatorname{inv} \sigma$ である.

</div>

<div class="proof" markdown="1">

証明
---

**$\operatorname{inv} \sigma$ 個の隣接互換の積で表せること**

$\operatorname{inv} \sigma$ に関する帰納法で示す.

* $\operatorname{inv} \sigma = 0$ のとき, $\sigma(1) < \sigma(2) < \dots < \sigma(n)$ であるので, $\sigma = \mathrm{id}$ でとなる. よって, $0$ 個の積で表される
* $\operatorname{inv} \sigma > 0$ のとき, $\sigma \neq \mathrm{id}$ であるから, $\sigma(k) > \sigma(k + 1)$ となる $k$ が存在する. $\pi := \sigma (k, k + 1)$ とおくと, 補題 21 より $\operatorname{inv} \pi = \operatorname{inv} \sigma - 1$ である. 帰納法の仮定より, $\pi$ は $\operatorname{inv} \sigma - 1$ 個の隣接互換の積で表される. $\sigma = \pi (k, k + 1)$ であるから, $\sigma$ は $\operatorname{inv} \sigma$ 個の隣接互換の積で表される.

**$\operatorname{inv} \sigma$ 個以上が必要なこと**

$\sigma$ が $s$ 個の隣接互換の積で表されたとする. $\sigma$ は恒等置換にこれらを右から順に掛けたものである. 恒等置換の転倒数は $0$ であり, 補題 21 より, 隣接互換を $1$ つ掛けるごとに転倒数は高々 $1$ しか増えない. よって, $\operatorname{inv} \sigma \leq s$ でなくてはならない.

</div>

<div class="corollary" markdown="1">

系 23
---

任意の $\sigma \in \mathfrak{S}_n$ に対して, $\operatorname{sgn} \sigma = (-1)^{\operatorname{inv} \sigma}$ である.

</div>

<div class="proof" markdown="1">

証明
---

定理 22 より, $\sigma$ は $\operatorname{inv} \sigma$ 個の隣接互換の積で表される. 隣接互換は互換であるから, 定義 17 より従う.

</div>

### 2 つの列の間の転倒数

置換 $\sigma \in \mathfrak{S}_n$ を列 $(\sigma(1), \sigma(2), \dots, \sigma(n))$ とみなす. 隣接互換 $(k, k + 1)$ を右から掛けた $\sigma (k, k + 1)$ は, この列の $k$ 番目と $k + 1$ 番目 (隣り合う位置) を交換した列である. 一方, 左から掛けた $(k, k + 1) \sigma$ は, この列の値 $k$ と $k + 1$ (隣り合う値) を交換した列である.

<div class="theorem" markdown="1">

定理 24
---

$\sigma, \rho \in \mathfrak{S}_n$ とする.

* 隣り合う値の交換を繰り返して $\sigma$ を $\rho$ にするときの交換回数の最小値は, $\operatorname{inv} (\rho \sigma^{-1})$ である.
* 隣り合う位置の交換を繰り返して $\sigma$ を $\rho$ にするときの交換回数の最小値は, $\operatorname{inv} (\sigma^{-1} \rho)$ である.

</div>

<div class="proof" markdown="1">

証明
---

隣り合う値を $s$ 回交換して $\sigma$ が $\rho$ になることは, 隣接互換 $\tau_1, \tau_2, \dots, \tau_s$ を用いて $\rho = \tau_s \cdots \tau_2 \tau_1 \sigma$, すなわち $\rho \sigma^{-1} = \tau_s \cdots \tau_2 \tau_1$ と書けることと同値である. 隣り合う位置の場合は, $\rho = \sigma \tau_1 \tau_2 \cdots \tau_s$, すなわち $\sigma^{-1} \rho = \tau_1 \tau_2 \cdots \tau_s$ と書けることと同値である. よって, いずれも定理 22 より従う.

</div>

次に, 同じ値を複数含んでもよい長さ $n$ の列 $A = (A_1, A_2, \dots, A_n)$, $B = (B_1, B_2, \dots, B_n)$ について, 隣り合う位置の交換を考える. $\rho \in \mathfrak{S}_n$ に対して, 列 $A \rho$ を次で定める.

$$ A \rho := (A_{\rho(1)}, A_{\rho(2)}, \dots, A_{\rho(n)}) $$

<div class="lemma" markdown="1">

補題 25
---

$\rho \in \mathfrak{S}_n$ と $1 \leq i < j \leq n$ が $\rho(i) > \rho(j)$ を満たすならば, $\operatorname{inv} (\rho (i, j)) < \operatorname{inv} \rho$ である.

</div>

<div class="proof" markdown="1">

証明
---

$a := \rho(i)$, $b := \rho(j)$ とおく. $\rho (i, j)$ は, $\rho$ の $i$ 番目と $j$ 番目の値を交換した列である.

* 組 $(i, j)$ は, 転倒でなくなる.
* $i < k < j$ に対する $2$ つの組 $(i, k)$, $(k, j)$ について, $v := \rho(k)$ とおく. 交換前に転倒である条件はそれぞれ $a > v$, $v > b$ であり, 交換後はそれぞれ $b > v$, $v > a$ である. $a > b$ より, $b > v$ ならば $a > v$ であり, $v > a$ ならば $v > b$ であるから, 転倒の個数は増えない.
* $k < i$ に対する $2$ つの組 $(k, i)$, $(k, j)$ は交換の前後で互いに入れ替わり, $k > j$ に対する $2$ つの組 $(i, k)$, $(j, k)$ も同様である. $i, j$ を含まない組は変化しない. よって, これらの組の転倒の個数は変わらない.

したがって, 転倒数は少なくとも $1$ 減る.

</div>

<div class="theorem" markdown="1">

定理 26
---

隣り合う位置の交換を繰り返して $A$ を $B$ にできることは, どの値も $A$ と $B$ に同じ回数現れることと同値である. このとき, 交換回数の最小値は $\operatorname{inv} \pi$ である. ここで, $\pi \in \mathfrak{S}_n$ は, 各値 $x$ と各 $t$ に対して, $B$ で $t$ 番目に $x$ が現れる位置を, $A$ で $t$ 番目に $x$ が現れる位置に移す置換である.

</div>

<div class="proof" markdown="1">

証明
---

交換で各値の現れる回数は変わらないので, $A$ を $B$ にできるならば, どの値も同じ回数現れる. 逆に, どの値も同じ回数現れるならば, $\pi$ が定まり, $A \pi = B$ である. 定理 22 より $\pi$ は隣接互換の積で表されるので, $A$ を $B$ にできる.

隣接互換の積 $\rho = \tau_1 \tau_2 \cdots \tau_s$ の順に位置を交換すると, $A$ は $A \rho$ になる. よって, 定理 22 より, 求める最小値は, $A \rho = B$ を満たす $\rho$ 全体における $\operatorname{inv} \rho$ の最小値である.

そのような $\rho$ のうち転倒数が最小のものをとる. $i < j$ かつ $B_i = B_j$ かつ $\rho(i) > \rho(j)$ となる $i, j$ が存在すると仮定すると, $A \rho (i, j) = B$ であり, 補題 25 より $\rho (i, j)$ の転倒数は $\rho$ より小さいので, 矛盾する. よって, $\rho$ は同じ値の位置の順序を保つので, $\rho = \pi$ である.

</div>

<div class="remark" markdown="1">

注意 27
---

隣り合う値の交換と隣り合う位置の交換では, 最小回数が一般に異なる. 例えば, 列 $(1, 3, 2)$ を $(2, 3, 1)$ にするとき, 値の交換は $1$ 回, 位置の交換は $3$ 回が最小である.

</div>

## Contents

以下, 長さ $n$ の `Permutation` を $P$ とする. $P$ は, 集合 $\lbrace 0, 1, \dots, n - 1 \rbrace$ の置換であって, $i$ を $P[i]$ に移すものを表す. この節では, 置換はすべてこの集合上の置換とし, Theory の定義と定理は注意 4 の同一視によって適用する. 引数と戻り値の添字や値は, すべて $0$ 以上 $n$ 未満である.

### Constructor

```cpp
Permutation(const int n)
Permutation(const vector<int> &vec)
```

* $1$ つ目は, 長さ $n$ の恒等置換を生成する.
* $2$ つ目は, $P[i] = \mathrm{vec}[i]$ である置換を生成する.
* **制約**
  * $n \geq 0$.
  * `vec` は, $0$ 以上 `vec.size()` 未満の整数をちょうど $1$ つずつ含む. この条件は検査しない. 範囲外の値を含む場合の動作は未定義であり, 値が重複する場合は置換にならない.
* **計算量**
  * $O(n)$.

### identity

```cpp
static Permutation identity(int n)
```

* 長さ $n$ の恒等置換を返す.
* **制約**
  * $n \geq 0$.
* **計算量**
  * $O(n)$.

### operator[]

```cpp
int operator[](int i) const
```

* $P[i]$ を返す.
* **制約**
  * $0 \leq i < n$.
* **計算量**
  * $O(1)$.

### swap

```cpp
void swap(int i, int j)
```

* $i$ 番目と $j$ 番目の値を交換する (隣り合っていなくてもよい). 値 $i$ と値 $j$ の交換ではない.
* $i \neq j$ のとき, $P$ を $P \circ (i, j)$ に置き換えることにあたる.
* **制約**
  * $0 \leq i, j < n$.
* **計算量**
  * $O(1)$.

### transposition

```cpp
void transposition(int u, int v)
```

* 値 $u$ と値 $v$ を交換する. $u$ 番目と $v$ 番目の交換ではない.
* $u \neq v$ のとき, $P$ を $(u, v) \circ P$ に置き換えることにあたる.
* **制約**
  * $0 \leq u, v < n$.
* **計算量**
  * $O(1)$.

### operator\*

```cpp
Permutation operator*(const Permutation &rhs) const
```

* 合成 $P \circ \mathrm{rhs}$ を返す. すなわち, 戻り値の $i$ 番目は $P[\mathrm{rhs}[i]]$ であり, `rhs` が先に適用される.
* **制約**
  * `rhs` の長さは $n$ である. この条件は検査しない.
* **計算量**
  * $O(n)$.

### operator\*=

```cpp
Permutation& operator*=(const Permutation &rhs)
```

* $P$ を $P \circ \mathrm{rhs}$ に置き換える.
* **制約**
  * `rhs` の長さは $n$ である. この条件は検査しない.
* **計算量**
  * $O(n)$.

### inverse

```cpp
Permutation inverse() const
```

* $P$ の逆置換を返す.
* **計算量**
  * $O(n)$.

### cycle_division

```cpp
vector<vector<int>> cycle_division() const
```

* $P$ の巡回置換分解 (定義 10) の列を返す. 長さ $1$ の列 (固定点) も含む.
* 各列は, その列の最小の値から始まる. また, 列は最小の値の昇順に並ぶ.
* **計算量**
  * $O(n)$.

### minimum_transposition

```cpp
int minimum_transposition() const
```

* $P$ を互換の積で表すときの互換の個数の最小値を返す. 定理 14 より, この値はサイクル数を $r$ として $n - r$ である.
* **計算量**
  * $O(n)$.

### sign

```cpp
int sign() const
```

* $P$ の符号 (定義 17) を返す. 偶置換ならば $1$, 奇置換ならば $-1$ である.
* **計算量**
  * $O(n)$.

### inversion

```cpp
long long inversion() const
```

* $P$ の転倒数 (定義 19) を返す. これは, $P$ を隣接互換の積で表すときの隣接互換の個数の最小値でもある (定理 22).
* **計算量**
  * Binary Indexed Tree を用いて, $O(n \log n)$.

### permutation_inversion

```cpp
long long permutation_inversion(const Permutation &P, const Permutation &Q)
```

* 列 $(P[0], P[1], \dots, P[n - 1])$ の隣り合う項の交換を繰り返して, 列 $(Q[0], Q[1], \dots, Q[n - 1])$ にするときの交換回数の最小値を返す. 定理 24 より, この値は $P^{-1} Q$ の転倒数である.
* **制約**
  * $P$ と $Q$ の長さは等しい. この条件は検査しない.
* **計算量**
  * 長さを $n$ として, $O(n \log n)$.

### list_inversion

```cpp
template<typename T>
optional<long long> list_inversion(const vector<T> &A, const vector<T> &B)
```

* 隣り合う **位置** の交換を繰り返して列 $A$ を列 $B$ にするときの交換回数の最小値を返す (定理 26). $A$ と $B$ は同じ値を複数含んでもよい.
* $A$ を $B$ にできない (現れる回数が異なる値がある) 場合は, `nullopt` を返す.
* **制約**
  * $A$ と $B$ の長さは等しい. 異なる場合は `assert` に失敗する.
  * `T` は `map` のキーにできる型 (`<` で順序が定まる型) である.
* **計算量**
  * 長さを $n$ として, $O(n \log n)$ (値の比較 $1$ 回を $O(1)$ とする).

## History

|日付|内容|
|:---:|:---:|
|2026/12/06| `permutation_inversion` が隣り合う値の交換回数を返していた誤りを修正 |
|2026/01/25| Permutation クラスの実装 |
