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
    path: verify/original/Stern_Brocot_Tree.test.cpp
    title: verify/original/Stern_Brocot_Tree.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/number_theory/Rational_Approximation.test.cpp
    title: verify/yosupo_library_checker/number_theory/Rational_Approximation.test.cpp
  - icon: ':x:'
    path: verify/yosupo_library_checker/number_theory/Stern-Brocot_Tree.test.cpp
    title: verify/yosupo_library_checker/number_theory/Stern-Brocot_Tree.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':question:'
  attributes:
    document_title: "SB \u6728\u306B\u304A\u3051\u308B 1/1 \u304B\u3089 a/b \u3078\
      \u306E\u30D1\u30B9\u3092\u6C42\u3081\u308B."
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Stern_Brocot_Tree.hpp
  bundledCode: "#line 2 \"Math/Stern_Brocot_Tree.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Stern_Brocot_Tree.hpp\n\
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
    \    }\n};\n#line 6 \"Math/Stern_Brocot_Tree.hpp\"\n\nstruct Stern_Brocot_Tree\
    \ {\n    using Fraction = pair<ll, ll>;\n    template<typename Direction>\n  \
    \  using Path = vector<pair<Direction, ll>>;\n\n    /// @brief SB \u6728\u306B\
    \u304A\u3051\u308B 1/1 \u304B\u3089 a/b \u3078\u306E\u30D1\u30B9\u3092\u6C42\u3081\
    \u308B.\n    /// @tparam Direction \u5411\u304D\u3092\u8868\u3059\u5024\u3092\u683C\
    \u7D0D\u3059\u308B\u30AF\u30E9\u30B9\n    /// @param a \u5206\u5B50 (a > 0)\n\
    \    /// @param b \u5206\u6BCD (b > 0)\n    /// @param left \u5DE6 (0/1 \u3078\
    \u306E\u5411\u304D) \u3092\u8868\u3059\u5024\n    /// @param right \u53F3 (1/0\
    \ \u3078\u306E\u5411\u304D) \u3092\u8868\u3059\u5024\n    /// @return pair<Direction,\
    \ ll> \u578B\u306E (d, k) \u304B\u3089\u306A\u308B\u30EA\u30B9\u30C8. (d, k) \u306F\
    \ d \u306E\u5411\u304D\u3078 k \u56DE\u9023\u7D9A\u3067\u9032\u3080\u3053\u3068\
    \u3092\u8868\u3059.\n    template<typename Direction>\n    static Path<Direction>\
    \ encode(ll a, ll b, const Direction left, const Direction right) {\n        assert(a\
    \ > 0 && b > 0);\n\n        Path<Direction> path;\n        ll q, r;\n        tie\
    \ (q, r) = divmod(a, b);\n        if (q > 0) { path.emplace_back(right, q); }\n\
    \n        a = b;\n        b = r;\n        bool parity = true;\n        until (b\
    \ == 0) {\n            tie (q, r) = divmod(a, b);\n            Direction direction\
    \ = parity ? left : right;\n            path.emplace_back(direction, q);\n\n \
    \           tie (a, b) = make_tuple(b, r);\n            parity = !parity;\n  \
    \      }\n\n        if (path.back().second > 1) {\n            path.back().second--;\n\
    \        } else {\n            path.pop_back();\n        }\n\n        return path;\n\
    \    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\u308B 1/1 \u304B\u3089 code\
    \ \u306B\u6CBF\u3063\u3066, \u5230\u9054\u306E\u53EF\u80FD\u6027\u304C\u3042\u308B\
    \u6709\u7406\u6570\u306E\u96C6\u5408\u306F\u6709\u7406\u6570\u958B\u533A\u9593\
    \u306B\u306A\u308B. \u3053\u306E\u6709\u7406\u6570\u958B\u533A\u9593\u306E\u4E0B\
    \u9650\u3068\u4E0A\u9650\u3092\u6C42\u3081\u308B.\n    /// @param code pair<Direction,\
    \ ll> \u578B\u306E (d, k) \u304B\u3089\u306A\u308B\u30EA\u30B9\u30C8. (d, k) \u306F\
    \ d \u306E\u5411\u304D\u3078 k \u56DE\u9023\u7D9A\u3067\u9032\u3080\u3053\u3068\
    \u3092\u8868\u3059.\n    /// @param left \u5DE6 (0/1 \u3078\u306E\u5411\u304D\
    ) \u3092\u8868\u3059\u5024\n    /// @param right \u53F3 (1/0 \u3078\u306E\u5411\
    \u304D) \u3092\u8868\u3059\u5024\n    /// @return `pair<Fraction, Fraction>` {{\u4E0B\
    \u9650\u5206\u5B50, \u4E0B\u9650\u5206\u6BCD}, {\u4E0A\u9650\u5206\u5B50, \u4E0A\
    \u9650\u5206\u6BCD}}\n    template<typename Direction>\n    static constexpr pair<Fraction,\
    \ Fraction> decode_interval(const Path<Direction> &code, const Direction left,\
    \ const Direction right) {\n        ll p = 0, q = 1, r = 1, s = 0;\n        for\
    \ (auto &&[direction, k]: code) {\n            if (direction == left) {\n    \
    \            r += k * p;\n                s += k * q;\n            } else {\n\
    \                p += k * r;\n                q += k * s;\n            }\n   \
    \     }\n\n        return {{p, q}, {r, s}};\n    }\n\n    /// @brief SB \u6728\
    \u306B\u304A\u3051\u308B 1/1 \u304B\u3089\u79FB\u52D5\u3057\u305F\u969B\u306E\u6709\
    \u7406\u6570\u3092\u6C42\u3081\u308B.\n    /// @tparam Direction code \u306B\u304A\
    \u3051\u308B\u5411\u304D\u3092\u683C\u7D0D\u3059\u308B\u30AF\u30E9\u30B9\n   \
    \ /// @param code pair<Direction, ll> \u578B\u306E (d, k) \u304B\u3089\u306A\u308B\
    \u30EA\u30B9\u30C8. (d, k) \u306F d \u306E\u5411\u304D\u3078 k \u56DE\u9023\u7D9A\
    \u3067\u9032\u3080\u3053\u3068\u3092\u8868\u3059.\n    /// @param left \u5DE6\
    \ (0/1 \u3078\u306E\u5411\u304D) \u3092\u8868\u3059\u5024\n    /// @param right\
    \ \u53F3 (1/0 \u3078\u306E\u5411\u304D) \u3092\u8868\u3059\u5024\n    template<typename\
    \ Direction>\n    static constexpr Fraction decode(const Path<Direction> &code,\
    \ const Direction left, const Direction right) {\n        auto &&[x, y] = decode_interval(code,\
    \ left, right);\n        auto &&[p, q] = x;\n        auto &&[r, s] = y;\n    \
    \    return { p + r, q + s };\n    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\
    \u308B a/b \u3068 c/d \u306E\u6700\u5C0F\u5171\u901A\u7956\u5148\u3092\u6C42\u3081\
    \u308B\n    /// @param a \u6709\u7406\u6570 1 \u306E\u5206\u5B50\n    /// @param\
    \ b \u6709\u7406\u6570 1 \u306E\u5206\u6BCD\n    /// @param c \u6709\u7406\u6570\
    \ 2 \u306E\u5206\u5B50\n    /// @param d \u6709\u7406\u6570 2 \u306E\u5206\u6BCD\
    \n    /// @return {\u5206\u5B50, \u5206\u6BCD} \u306E\u5F62\u306E pair<ll, ll>\n\
    \    static Fraction lowest_common_ancestor(const ll a, const ll b, const ll c,\
    \ const ll d) {\n        if (a == b || c == d) {\n            return {1, 1};\n\
    \        }\n\n        Path<bool> code_1 = encode(a, b, true, false);\n       \
    \ Path<bool> code_2 = encode(c, d, true, false);\n\n        unless (code_1.front().first\
    \ == code_2.front().first) { return {1, 1}; }\n\n        Path<bool> lca_code;\n\
    \        for (size_t i = 0; i < min(code_1.size(), code_2.size()); i++) {\n  \
    \          bool t; ll k, l;\n            tie (t, k) = code_1[i];\n           \
    \ tie (ignore, l) = code_2[i];\n\n            lca_code.emplace_back(t, min(k,\
    \ l));\n            unless (k == l) { break; }\n        }\n\n        return decode(lca_code,\
    \ true, false);\n    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\u308B\u6709\
    \u7406\u6570 a/b \u306E\u6DF1\u3055\n    /// @param a \u5206\u5B50\n    /// @param\
    \ b \u5206\u6BCD\n    static ll depth(const ll a, const ll b) {\n        ll res\
    \ = 0;\n        for (auto &&[ignore, k]: encode(a, b, true, false)) { res += k;\
    \ }\n\n        return res;\n    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\
    \u308B\u6709\u7406\u6570 a/b \u3068 c/d \u306E\u8DDD\u96E2 (2 \u9802\u70B9\u3092\
    \u7D50\u3076\u30D1\u30B9\u306E\u8FBA\u306E\u6570) \u3092\u6C42\u3081\u308B.\n\
    \    /// @param a \u6709\u7406\u6570 1 \u306E\u5206\u5B50 (a > 0)\n    /// @param\
    \ b \u6709\u7406\u6570 1 \u306E\u5206\u6BCD (b > 0)\n    /// @param c \u6709\u7406\
    \u6570 2 \u306E\u5206\u5B50 (c > 0)\n    /// @param d \u6709\u7406\u6570 2 \u306E\
    \u5206\u6BCD (d > 0)\n    static ll distance(const ll a, const ll b, const ll\
    \ c, const ll d) {\n        auto [p, q] = lowest_common_ancestor(a, b, c, d);\n\
    \        return depth(a, b) + depth(c, d) - 2 * depth(p, q);\n    }\n\n    ///\
    \ @brief SB \u6728\u306B\u304A\u3051\u308B\u6709\u7406\u6570 a/b \u306E\u7956\u5148\
    \u3067\u6DF1\u3055\u304C k \u3067\u3042\u308B\u6709\u7406\u6570\u3092\u6C42\u3081\
    \u308B.\n    /// @param a \u57FA\u6E96\u3068\u306A\u308B\u6709\u7406\u6570\u306E\
    \u5206\u5B50\n    /// @param b \u57FA\u6E96\u3068\u306A\u308B\u6709\u7406\u6570\
    \u306E\u5206\u6BCD\n    /// @param k \u6C42\u3081\u308B\u6709\u7406\u6570\u306E\
    \u6DF1\u3055\n    /// @param default_value \u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306E\u8FD4\u308A\u5024\n    /// @return {\u5206\u5B50, \u5206\u6BCD} \u306E\
    \u5F62\u306E pair<ll, ll>\n    static Fraction ancestor(const ll a, const ll b,\
    \ ll k, const Fraction default_value = {-1, -1}) {\n        if (k < 0) { return\
    \ default_value; }\n        if (k == 0) { return {1, 1}; }\n\n        Path<bool>\
    \ code;\n        for (auto &&[direction, l]: encode(a, b, true, false)) {\n  \
    \          l = min(k, l);\n            code.emplace_back(direction, l);\n    \
    \        k -= l;\n            if (k == 0) { return decode(code, true, false);\
    \ }\n        }\n\n        return default_value;\n    }\n\n    /// @brief SB \u6728\
    \u306B\u304A\u3051\u308B\u6709\u7406\u6570 a/b \u306E\u89AA\u3092\u6C42\u3081\u308B\
    .\n    /// @param a \u5206\u5B50 (a > 0)\n    /// @param b \u5206\u6BCD (b > 0)\n\
    \    /// @param default_value \u5B58\u5728\u3057\u306A\u3044\u5834\u5408 (a/b\
    \ \u304C\u6839 1/1 \u306E\u5834\u5408) \u306E\u8FD4\u308A\u5024\n    /// @return\
    \ {\u5206\u5B50, \u5206\u6BCD} \u306E\u5F62\u306E pair<ll, ll>\n    static Fraction\
    \ parent(const ll a, const ll b, const Fraction default_value = {-1, -1}) {\n\
    \        return ancestor(a, b, depth(a, b) - 1, default_value);\n    }\n\n   \
    \ /// @brief SB \u6728\u306B\u304A\u3051\u308B\u6709\u7406\u6570 a/b \u306E\u5DE6\
    \u53F3\u306E\u5B50\u3092\u6C42\u3081\u308B.\n    /// @param a \u5206\u5B50 (a\
    \ > 0)\n    /// @param b \u5206\u6BCD (b > 0)\n    /// @return {{\u5DE6\u306E\u5B50\
    \u306E\u5206\u5B50, \u5DE6\u306E\u5B50\u306E\u5206\u6BCD}, {\u53F3\u306E\u5B50\
    \u306E\u5206\u5B50, \u53F3\u306E\u5B50\u306E\u5206\u6BCD}}\n    static pair<Fraction,\
    \ Fraction> children(const ll a, const ll b) {\n        auto [lower, upper] =\
    \ range(a, b);\n        auto [p, q] = lower;\n        auto [r, s] = upper;\n\n\
    \        // a/b \u306E\u65E2\u7D04\u5206\u6570\u306B\u3088\u308B\u8868\u793A\u306F\
    \ (p + r) / (q + s) \u3067\u3042\u308B.\n        return {{2 * p + r, 2 * q + s},\
    \ {p + 2 * r, q + 2 * s}};\n    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\
    \u308B\u6709\u7406\u6570 a/b \u306E\u5B50\u5B6B\u306E\u96C6\u5408\u306F\u3042\u308B\
    \u6709\u7406\u6570\u958B\u533A\u9593\u306B\u306A\u308B. \u3053\u306E\u6709\u7406\
    \u6570\u958B\u533A\u9593\u306E\u4E0B\u9650\u3068\u4E0A\u9650\u3092\u6C42\u3081\
    \u308B.\n    /// @param a \u5206\u5B50\n    /// @param b \u5206\u6BCD\n    ///\
    \ @return pair<pair<ll, ll>, pair<ll, ll>> \u306E\u5F62\u306E\u30DA\u30A2. \u305D\
    \u308C\u305E\u308C {{\u4E0B\u9650\u5206\u5B50, \u4E0B\u9650\u5206\u6BCD}, {\u4E0A\
    \u9650\u5206\u5B50, \u4E0A\u9650\u5206\u6BCD}}\n    static pair<Fraction, Fraction>\
    \ range(const ll a, const ll b) {\n        auto code = encode(a, b, true, false);\n\
    \        return decode_interval(code, true, false);\n    }\n\n    /// @brief SB\
    \ \u6728\u306B\u304A\u3044\u3066, \u6709\u7406\u6570 a/b \u304C\u6709\u7406\u6570\
    \ c/d \u306E\u7956\u5148 (\u81EA\u8EAB\u3092\u542B\u3080) \u304B\u3069\u3046\u304B\
    \u3092\u5224\u5B9A\u3059\u308B.\n    /// @param a \u7956\u5148\u5074\u306E\u6709\
    \u7406\u6570\u306E\u5206\u5B50 (a > 0)\n    /// @param b \u7956\u5148\u5074\u306E\
    \u6709\u7406\u6570\u306E\u5206\u6BCD (b > 0)\n    /// @param c \u5B50\u5B6B\u5074\
    \u306E\u6709\u7406\u6570\u306E\u5206\u5B50 (c > 0)\n    /// @param d \u5B50\u5B6B\
    \u5074\u306E\u6709\u7406\u6570\u306E\u5206\u6BCD (d > 0)\n    static bool is_ancestor(const\
    \ ll a, const ll b, const ll c, const ll d) {\n        assert(c > 0 && d > 0);\n\
    \n        auto [lower, upper] = range(a, b);\n        return is_less(lower, {c,\
    \ d}) && is_less({c, d}, upper);\n    }\n\n    /// @brief a/b < x < c/d \u3092\
    \u6E80\u305F\u3059\u6709\u7406\u6570 x \u306E\u3046\u3061, \u5206\u5B50\u3068\u5206\
    \u6BCD\u304C\u3068\u3082\u306B\u6700\u5C0F\u3067\u3042\u308B\u3082\u306E\u3092\
    \u6C42\u3081\u308B.\n    /// @param a \u4E0B\u9650\u306E\u5206\u5B50 (a >= 0)\n\
    \    /// @param b \u4E0B\u9650\u306E\u5206\u6BCD (b > 0)\n    /// @param c \u4E0A\
    \u9650\u306E\u5206\u5B50 (c > 0)\n    /// @param d \u4E0A\u9650\u306E\u5206\u6BCD\
    \ (d >= 0, d = 0 \u306E\u3068\u304D\u306F\u4E0A\u9650\u306A\u3057\u3092\u610F\u5473\
    \u3059\u308B)\n    /// @return {\u5206\u5B50, \u5206\u6BCD} \u306E\u5F62\u306E\
    \ pair<ll, ll>\n    static Fraction simplest_between(const ll a, const ll b, const\
    \ ll c, const ll d) {\n        assert(a >= 0 && b > 0 && c > 0 && d >= 0);\n \
    \       assert(is_less({a, b}, {c, d}));\n\n        const ll n = div_floor(a,\
    \ b);\n\n        // n + 1 < c / d ?\n        if (d == 0 || n + 1 < div_ceil(c,\
    \ d)) { return {n + 1, 1}; }\n\n        // x = n + 1 / y \u3068\u3059\u308B\u3068\
    , d / (c - n d) < y < b / (a - n b) \u3067\u3042\u308B.\n        auto [r, s] =\
    \ simplest_between(d, c - n * d, b, a - n * b);\n        return {s + n * r, r};\n\
    \    }\n\n    /// @brief \u5358\u8ABF\u5897\u52A0\u306A cond \u306B\u304A\u3044\
    \u3066, cond(x) = T \u3068\u306A\u308B\u6700\u5C0F\u306E x \u3092\u631F\u3080\u5206\
    \u5B50\u3068\u5206\u6BCD\u304C N \u4EE5\u4E0B\u306E\u6709\u7406\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @param N \u5206\u5B50\u3068\u5206\u6BCD\u306E\u4E0A\u9650\
    \n    /// @param cond 2 \u5909\u6570\u95A2\u6570\u3067, cond(a, b) \u306F cond(a\
    \ / b) \u3092\u610F\u5473\u3059\u308B. x \u306E\u5897\u52A0\u306B\u4F34\u3063\u3066\
    \ F \u304B\u3089 T \u3078\u9AD8\u3005 1 \u56DE\u3060\u3051\u5909\u5316\u3059\u308B\
    \u3053\u3068.\n    /// @return {{\u4E0B\u9650\u5206\u5B50, \u4E0B\u9650\u5206\u6BCD\
    }, {\u4E0A\u9650\u5206\u5B50, \u4E0A\u9650\u5206\u6BCD}}. \u4E0B\u9650\u306F cond(x)\
    \ = F \u3068\u306A\u308B\u6700\u5927\u306E x (\u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306F 0/1), \u4E0A\u9650\u306F cond(x) = T \u3068\u306A\u308B\u6700\u5C0F\
    \u306E x (\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F 1/0).\n    static pair<Fraction,\
    \ Fraction> binary_search_range_increase(const ll N, const function<bool(ll, ll)>\
    \ &cond) {\n        // x + d * y <= N ?\n        auto is_valid = [&N](const ll\
    \ x, const ll y, const ll d) -> bool {\n            if (y == 0) { return x <=\
    \ N; }\n\n            return d <= div_floor(N - x, y);\n        };\n\n       \
    \ auto right_search = [&N, &cond, &is_valid](const ll p, const ll q, const ll\
    \ r, const ll s) -> ll {\n            ll lower = 0, upper = div_ceil(N + 1 - p,\
    \ r);\n            while (upper - lower > 1) {\n                ll d = midpoint(lower,\
    \ upper);\n                if (is_valid(p, r, d) && is_valid(q, s, d) && !cond(p\
    \ + d * r, q + d * s)) {\n                    lower = d;\n                } else\
    \ {\n                    upper = d;\n                }\n            }\n\n    \
    \        return lower;\n        };\n\n        auto left_search = [&N, &cond, &is_valid](const\
    \ ll p, const ll q, const ll r, const ll s) -> ll {\n            ll lower = 0,\
    \ upper = div_ceil(N + 1 - s, q);\n            while (upper - lower > 1) {\n \
    \               ll d = midpoint(lower, upper);\n                if (is_valid(r,\
    \ p, d) && is_valid(s, q, d) && cond(r + d * p, s + d * q)) {\n              \
    \      lower = d;\n                } else {\n                    upper = d;\n\
    \                }\n            }\n\n            return lower;\n        };\n\n\
    \        ll p = 0, q = 1, r = 1, s = 0;\n        while (p + r <= N && q + s <=\
    \ N) {\n            ll d;\n            d = right_search(p, q, r, s);\n       \
    \     p += d * r; q += d * s;\n\n            d = left_search(p, q, r, s);\n  \
    \          r += d * p; s += d * q;\n        }\n\n        return {{p, q}, {r, s}};\n\
    \    }\n\n    private:\n    // x < y \u304B\u3069\u3046\u304B\u3092\u5224\u5B9A\
    \u3059\u308B (1/0 \u306F\u7121\u9650\u5927\u3068\u307F\u306A\u3059).\n    static\
    \ bool is_less(const Fraction &x, const Fraction &y) {\n        return static_cast<__int128_t>(x.first)\
    \ * y.second < static_cast<__int128_t>(y.first) * x.second;\n    }\n};\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Stern_Brocot_Tree.hpp\n\
    \n#include\"../template/template.hpp\"\n\nstruct Stern_Brocot_Tree {\n    using\
    \ Fraction = pair<ll, ll>;\n    template<typename Direction>\n    using Path =\
    \ vector<pair<Direction, ll>>;\n\n    /// @brief SB \u6728\u306B\u304A\u3051\u308B\
    \ 1/1 \u304B\u3089 a/b \u3078\u306E\u30D1\u30B9\u3092\u6C42\u3081\u308B.\n   \
    \ /// @tparam Direction \u5411\u304D\u3092\u8868\u3059\u5024\u3092\u683C\u7D0D\
    \u3059\u308B\u30AF\u30E9\u30B9\n    /// @param a \u5206\u5B50 (a > 0)\n    ///\
    \ @param b \u5206\u6BCD (b > 0)\n    /// @param left \u5DE6 (0/1 \u3078\u306E\u5411\
    \u304D) \u3092\u8868\u3059\u5024\n    /// @param right \u53F3 (1/0 \u3078\u306E\
    \u5411\u304D) \u3092\u8868\u3059\u5024\n    /// @return pair<Direction, ll> \u578B\
    \u306E (d, k) \u304B\u3089\u306A\u308B\u30EA\u30B9\u30C8. (d, k) \u306F d \u306E\
    \u5411\u304D\u3078 k \u56DE\u9023\u7D9A\u3067\u9032\u3080\u3053\u3068\u3092\u8868\
    \u3059.\n    template<typename Direction>\n    static Path<Direction> encode(ll\
    \ a, ll b, const Direction left, const Direction right) {\n        assert(a >\
    \ 0 && b > 0);\n\n        Path<Direction> path;\n        ll q, r;\n        tie\
    \ (q, r) = divmod(a, b);\n        if (q > 0) { path.emplace_back(right, q); }\n\
    \n        a = b;\n        b = r;\n        bool parity = true;\n        until (b\
    \ == 0) {\n            tie (q, r) = divmod(a, b);\n            Direction direction\
    \ = parity ? left : right;\n            path.emplace_back(direction, q);\n\n \
    \           tie (a, b) = make_tuple(b, r);\n            parity = !parity;\n  \
    \      }\n\n        if (path.back().second > 1) {\n            path.back().second--;\n\
    \        } else {\n            path.pop_back();\n        }\n\n        return path;\n\
    \    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\u308B 1/1 \u304B\u3089 code\
    \ \u306B\u6CBF\u3063\u3066, \u5230\u9054\u306E\u53EF\u80FD\u6027\u304C\u3042\u308B\
    \u6709\u7406\u6570\u306E\u96C6\u5408\u306F\u6709\u7406\u6570\u958B\u533A\u9593\
    \u306B\u306A\u308B. \u3053\u306E\u6709\u7406\u6570\u958B\u533A\u9593\u306E\u4E0B\
    \u9650\u3068\u4E0A\u9650\u3092\u6C42\u3081\u308B.\n    /// @param code pair<Direction,\
    \ ll> \u578B\u306E (d, k) \u304B\u3089\u306A\u308B\u30EA\u30B9\u30C8. (d, k) \u306F\
    \ d \u306E\u5411\u304D\u3078 k \u56DE\u9023\u7D9A\u3067\u9032\u3080\u3053\u3068\
    \u3092\u8868\u3059.\n    /// @param left \u5DE6 (0/1 \u3078\u306E\u5411\u304D\
    ) \u3092\u8868\u3059\u5024\n    /// @param right \u53F3 (1/0 \u3078\u306E\u5411\
    \u304D) \u3092\u8868\u3059\u5024\n    /// @return `pair<Fraction, Fraction>` {{\u4E0B\
    \u9650\u5206\u5B50, \u4E0B\u9650\u5206\u6BCD}, {\u4E0A\u9650\u5206\u5B50, \u4E0A\
    \u9650\u5206\u6BCD}}\n    template<typename Direction>\n    static constexpr pair<Fraction,\
    \ Fraction> decode_interval(const Path<Direction> &code, const Direction left,\
    \ const Direction right) {\n        ll p = 0, q = 1, r = 1, s = 0;\n        for\
    \ (auto &&[direction, k]: code) {\n            if (direction == left) {\n    \
    \            r += k * p;\n                s += k * q;\n            } else {\n\
    \                p += k * r;\n                q += k * s;\n            }\n   \
    \     }\n\n        return {{p, q}, {r, s}};\n    }\n\n    /// @brief SB \u6728\
    \u306B\u304A\u3051\u308B 1/1 \u304B\u3089\u79FB\u52D5\u3057\u305F\u969B\u306E\u6709\
    \u7406\u6570\u3092\u6C42\u3081\u308B.\n    /// @tparam Direction code \u306B\u304A\
    \u3051\u308B\u5411\u304D\u3092\u683C\u7D0D\u3059\u308B\u30AF\u30E9\u30B9\n   \
    \ /// @param code pair<Direction, ll> \u578B\u306E (d, k) \u304B\u3089\u306A\u308B\
    \u30EA\u30B9\u30C8. (d, k) \u306F d \u306E\u5411\u304D\u3078 k \u56DE\u9023\u7D9A\
    \u3067\u9032\u3080\u3053\u3068\u3092\u8868\u3059.\n    /// @param left \u5DE6\
    \ (0/1 \u3078\u306E\u5411\u304D) \u3092\u8868\u3059\u5024\n    /// @param right\
    \ \u53F3 (1/0 \u3078\u306E\u5411\u304D) \u3092\u8868\u3059\u5024\n    template<typename\
    \ Direction>\n    static constexpr Fraction decode(const Path<Direction> &code,\
    \ const Direction left, const Direction right) {\n        auto &&[x, y] = decode_interval(code,\
    \ left, right);\n        auto &&[p, q] = x;\n        auto &&[r, s] = y;\n    \
    \    return { p + r, q + s };\n    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\
    \u308B a/b \u3068 c/d \u306E\u6700\u5C0F\u5171\u901A\u7956\u5148\u3092\u6C42\u3081\
    \u308B\n    /// @param a \u6709\u7406\u6570 1 \u306E\u5206\u5B50\n    /// @param\
    \ b \u6709\u7406\u6570 1 \u306E\u5206\u6BCD\n    /// @param c \u6709\u7406\u6570\
    \ 2 \u306E\u5206\u5B50\n    /// @param d \u6709\u7406\u6570 2 \u306E\u5206\u6BCD\
    \n    /// @return {\u5206\u5B50, \u5206\u6BCD} \u306E\u5F62\u306E pair<ll, ll>\n\
    \    static Fraction lowest_common_ancestor(const ll a, const ll b, const ll c,\
    \ const ll d) {\n        if (a == b || c == d) {\n            return {1, 1};\n\
    \        }\n\n        Path<bool> code_1 = encode(a, b, true, false);\n       \
    \ Path<bool> code_2 = encode(c, d, true, false);\n\n        unless (code_1.front().first\
    \ == code_2.front().first) { return {1, 1}; }\n\n        Path<bool> lca_code;\n\
    \        for (size_t i = 0; i < min(code_1.size(), code_2.size()); i++) {\n  \
    \          bool t; ll k, l;\n            tie (t, k) = code_1[i];\n           \
    \ tie (ignore, l) = code_2[i];\n\n            lca_code.emplace_back(t, min(k,\
    \ l));\n            unless (k == l) { break; }\n        }\n\n        return decode(lca_code,\
    \ true, false);\n    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\u308B\u6709\
    \u7406\u6570 a/b \u306E\u6DF1\u3055\n    /// @param a \u5206\u5B50\n    /// @param\
    \ b \u5206\u6BCD\n    static ll depth(const ll a, const ll b) {\n        ll res\
    \ = 0;\n        for (auto &&[ignore, k]: encode(a, b, true, false)) { res += k;\
    \ }\n\n        return res;\n    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\
    \u308B\u6709\u7406\u6570 a/b \u3068 c/d \u306E\u8DDD\u96E2 (2 \u9802\u70B9\u3092\
    \u7D50\u3076\u30D1\u30B9\u306E\u8FBA\u306E\u6570) \u3092\u6C42\u3081\u308B.\n\
    \    /// @param a \u6709\u7406\u6570 1 \u306E\u5206\u5B50 (a > 0)\n    /// @param\
    \ b \u6709\u7406\u6570 1 \u306E\u5206\u6BCD (b > 0)\n    /// @param c \u6709\u7406\
    \u6570 2 \u306E\u5206\u5B50 (c > 0)\n    /// @param d \u6709\u7406\u6570 2 \u306E\
    \u5206\u6BCD (d > 0)\n    static ll distance(const ll a, const ll b, const ll\
    \ c, const ll d) {\n        auto [p, q] = lowest_common_ancestor(a, b, c, d);\n\
    \        return depth(a, b) + depth(c, d) - 2 * depth(p, q);\n    }\n\n    ///\
    \ @brief SB \u6728\u306B\u304A\u3051\u308B\u6709\u7406\u6570 a/b \u306E\u7956\u5148\
    \u3067\u6DF1\u3055\u304C k \u3067\u3042\u308B\u6709\u7406\u6570\u3092\u6C42\u3081\
    \u308B.\n    /// @param a \u57FA\u6E96\u3068\u306A\u308B\u6709\u7406\u6570\u306E\
    \u5206\u5B50\n    /// @param b \u57FA\u6E96\u3068\u306A\u308B\u6709\u7406\u6570\
    \u306E\u5206\u6BCD\n    /// @param k \u6C42\u3081\u308B\u6709\u7406\u6570\u306E\
    \u6DF1\u3055\n    /// @param default_value \u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306E\u8FD4\u308A\u5024\n    /// @return {\u5206\u5B50, \u5206\u6BCD} \u306E\
    \u5F62\u306E pair<ll, ll>\n    static Fraction ancestor(const ll a, const ll b,\
    \ ll k, const Fraction default_value = {-1, -1}) {\n        if (k < 0) { return\
    \ default_value; }\n        if (k == 0) { return {1, 1}; }\n\n        Path<bool>\
    \ code;\n        for (auto &&[direction, l]: encode(a, b, true, false)) {\n  \
    \          l = min(k, l);\n            code.emplace_back(direction, l);\n    \
    \        k -= l;\n            if (k == 0) { return decode(code, true, false);\
    \ }\n        }\n\n        return default_value;\n    }\n\n    /// @brief SB \u6728\
    \u306B\u304A\u3051\u308B\u6709\u7406\u6570 a/b \u306E\u89AA\u3092\u6C42\u3081\u308B\
    .\n    /// @param a \u5206\u5B50 (a > 0)\n    /// @param b \u5206\u6BCD (b > 0)\n\
    \    /// @param default_value \u5B58\u5728\u3057\u306A\u3044\u5834\u5408 (a/b\
    \ \u304C\u6839 1/1 \u306E\u5834\u5408) \u306E\u8FD4\u308A\u5024\n    /// @return\
    \ {\u5206\u5B50, \u5206\u6BCD} \u306E\u5F62\u306E pair<ll, ll>\n    static Fraction\
    \ parent(const ll a, const ll b, const Fraction default_value = {-1, -1}) {\n\
    \        return ancestor(a, b, depth(a, b) - 1, default_value);\n    }\n\n   \
    \ /// @brief SB \u6728\u306B\u304A\u3051\u308B\u6709\u7406\u6570 a/b \u306E\u5DE6\
    \u53F3\u306E\u5B50\u3092\u6C42\u3081\u308B.\n    /// @param a \u5206\u5B50 (a\
    \ > 0)\n    /// @param b \u5206\u6BCD (b > 0)\n    /// @return {{\u5DE6\u306E\u5B50\
    \u306E\u5206\u5B50, \u5DE6\u306E\u5B50\u306E\u5206\u6BCD}, {\u53F3\u306E\u5B50\
    \u306E\u5206\u5B50, \u53F3\u306E\u5B50\u306E\u5206\u6BCD}}\n    static pair<Fraction,\
    \ Fraction> children(const ll a, const ll b) {\n        auto [lower, upper] =\
    \ range(a, b);\n        auto [p, q] = lower;\n        auto [r, s] = upper;\n\n\
    \        // a/b \u306E\u65E2\u7D04\u5206\u6570\u306B\u3088\u308B\u8868\u793A\u306F\
    \ (p + r) / (q + s) \u3067\u3042\u308B.\n        return {{2 * p + r, 2 * q + s},\
    \ {p + 2 * r, q + 2 * s}};\n    }\n\n    /// @brief SB \u6728\u306B\u304A\u3051\
    \u308B\u6709\u7406\u6570 a/b \u306E\u5B50\u5B6B\u306E\u96C6\u5408\u306F\u3042\u308B\
    \u6709\u7406\u6570\u958B\u533A\u9593\u306B\u306A\u308B. \u3053\u306E\u6709\u7406\
    \u6570\u958B\u533A\u9593\u306E\u4E0B\u9650\u3068\u4E0A\u9650\u3092\u6C42\u3081\
    \u308B.\n    /// @param a \u5206\u5B50\n    /// @param b \u5206\u6BCD\n    ///\
    \ @return pair<pair<ll, ll>, pair<ll, ll>> \u306E\u5F62\u306E\u30DA\u30A2. \u305D\
    \u308C\u305E\u308C {{\u4E0B\u9650\u5206\u5B50, \u4E0B\u9650\u5206\u6BCD}, {\u4E0A\
    \u9650\u5206\u5B50, \u4E0A\u9650\u5206\u6BCD}}\n    static pair<Fraction, Fraction>\
    \ range(const ll a, const ll b) {\n        auto code = encode(a, b, true, false);\n\
    \        return decode_interval(code, true, false);\n    }\n\n    /// @brief SB\
    \ \u6728\u306B\u304A\u3044\u3066, \u6709\u7406\u6570 a/b \u304C\u6709\u7406\u6570\
    \ c/d \u306E\u7956\u5148 (\u81EA\u8EAB\u3092\u542B\u3080) \u304B\u3069\u3046\u304B\
    \u3092\u5224\u5B9A\u3059\u308B.\n    /// @param a \u7956\u5148\u5074\u306E\u6709\
    \u7406\u6570\u306E\u5206\u5B50 (a > 0)\n    /// @param b \u7956\u5148\u5074\u306E\
    \u6709\u7406\u6570\u306E\u5206\u6BCD (b > 0)\n    /// @param c \u5B50\u5B6B\u5074\
    \u306E\u6709\u7406\u6570\u306E\u5206\u5B50 (c > 0)\n    /// @param d \u5B50\u5B6B\
    \u5074\u306E\u6709\u7406\u6570\u306E\u5206\u6BCD (d > 0)\n    static bool is_ancestor(const\
    \ ll a, const ll b, const ll c, const ll d) {\n        assert(c > 0 && d > 0);\n\
    \n        auto [lower, upper] = range(a, b);\n        return is_less(lower, {c,\
    \ d}) && is_less({c, d}, upper);\n    }\n\n    /// @brief a/b < x < c/d \u3092\
    \u6E80\u305F\u3059\u6709\u7406\u6570 x \u306E\u3046\u3061, \u5206\u5B50\u3068\u5206\
    \u6BCD\u304C\u3068\u3082\u306B\u6700\u5C0F\u3067\u3042\u308B\u3082\u306E\u3092\
    \u6C42\u3081\u308B.\n    /// @param a \u4E0B\u9650\u306E\u5206\u5B50 (a >= 0)\n\
    \    /// @param b \u4E0B\u9650\u306E\u5206\u6BCD (b > 0)\n    /// @param c \u4E0A\
    \u9650\u306E\u5206\u5B50 (c > 0)\n    /// @param d \u4E0A\u9650\u306E\u5206\u6BCD\
    \ (d >= 0, d = 0 \u306E\u3068\u304D\u306F\u4E0A\u9650\u306A\u3057\u3092\u610F\u5473\
    \u3059\u308B)\n    /// @return {\u5206\u5B50, \u5206\u6BCD} \u306E\u5F62\u306E\
    \ pair<ll, ll>\n    static Fraction simplest_between(const ll a, const ll b, const\
    \ ll c, const ll d) {\n        assert(a >= 0 && b > 0 && c > 0 && d >= 0);\n \
    \       assert(is_less({a, b}, {c, d}));\n\n        const ll n = div_floor(a,\
    \ b);\n\n        // n + 1 < c / d ?\n        if (d == 0 || n + 1 < div_ceil(c,\
    \ d)) { return {n + 1, 1}; }\n\n        // x = n + 1 / y \u3068\u3059\u308B\u3068\
    , d / (c - n d) < y < b / (a - n b) \u3067\u3042\u308B.\n        auto [r, s] =\
    \ simplest_between(d, c - n * d, b, a - n * b);\n        return {s + n * r, r};\n\
    \    }\n\n    /// @brief \u5358\u8ABF\u5897\u52A0\u306A cond \u306B\u304A\u3044\
    \u3066, cond(x) = T \u3068\u306A\u308B\u6700\u5C0F\u306E x \u3092\u631F\u3080\u5206\
    \u5B50\u3068\u5206\u6BCD\u304C N \u4EE5\u4E0B\u306E\u6709\u7406\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @param N \u5206\u5B50\u3068\u5206\u6BCD\u306E\u4E0A\u9650\
    \n    /// @param cond 2 \u5909\u6570\u95A2\u6570\u3067, cond(a, b) \u306F cond(a\
    \ / b) \u3092\u610F\u5473\u3059\u308B. x \u306E\u5897\u52A0\u306B\u4F34\u3063\u3066\
    \ F \u304B\u3089 T \u3078\u9AD8\u3005 1 \u56DE\u3060\u3051\u5909\u5316\u3059\u308B\
    \u3053\u3068.\n    /// @return {{\u4E0B\u9650\u5206\u5B50, \u4E0B\u9650\u5206\u6BCD\
    }, {\u4E0A\u9650\u5206\u5B50, \u4E0A\u9650\u5206\u6BCD}}. \u4E0B\u9650\u306F cond(x)\
    \ = F \u3068\u306A\u308B\u6700\u5927\u306E x (\u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306F 0/1), \u4E0A\u9650\u306F cond(x) = T \u3068\u306A\u308B\u6700\u5C0F\
    \u306E x (\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F 1/0).\n    static pair<Fraction,\
    \ Fraction> binary_search_range_increase(const ll N, const function<bool(ll, ll)>\
    \ &cond) {\n        // x + d * y <= N ?\n        auto is_valid = [&N](const ll\
    \ x, const ll y, const ll d) -> bool {\n            if (y == 0) { return x <=\
    \ N; }\n\n            return d <= div_floor(N - x, y);\n        };\n\n       \
    \ auto right_search = [&N, &cond, &is_valid](const ll p, const ll q, const ll\
    \ r, const ll s) -> ll {\n            ll lower = 0, upper = div_ceil(N + 1 - p,\
    \ r);\n            while (upper - lower > 1) {\n                ll d = midpoint(lower,\
    \ upper);\n                if (is_valid(p, r, d) && is_valid(q, s, d) && !cond(p\
    \ + d * r, q + d * s)) {\n                    lower = d;\n                } else\
    \ {\n                    upper = d;\n                }\n            }\n\n    \
    \        return lower;\n        };\n\n        auto left_search = [&N, &cond, &is_valid](const\
    \ ll p, const ll q, const ll r, const ll s) -> ll {\n            ll lower = 0,\
    \ upper = div_ceil(N + 1 - s, q);\n            while (upper - lower > 1) {\n \
    \               ll d = midpoint(lower, upper);\n                if (is_valid(r,\
    \ p, d) && is_valid(s, q, d) && cond(r + d * p, s + d * q)) {\n              \
    \      lower = d;\n                } else {\n                    upper = d;\n\
    \                }\n            }\n\n            return lower;\n        };\n\n\
    \        ll p = 0, q = 1, r = 1, s = 0;\n        while (p + r <= N && q + s <=\
    \ N) {\n            ll d;\n            d = right_search(p, q, r, s);\n       \
    \     p += d * r; q += d * s;\n\n            d = left_search(p, q, r, s);\n  \
    \          r += d * p; s += d * q;\n        }\n\n        return {{p, q}, {r, s}};\n\
    \    }\n\n    private:\n    // x < y \u304B\u3069\u3046\u304B\u3092\u5224\u5B9A\
    \u3059\u308B (1/0 \u306F\u7121\u9650\u5927\u3068\u307F\u306A\u3059).\n    static\
    \ bool is_less(const Fraction &x, const Fraction &y) {\n        return static_cast<__int128_t>(x.first)\
    \ * y.second < static_cast<__int128_t>(y.first) * x.second;\n    }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Math/Stern_Brocot_Tree.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_SOME_WA
  verifiedWith:
  - verify/yosupo_library_checker/number_theory/Stern-Brocot_Tree.test.cpp
  - verify/yosupo_library_checker/number_theory/Rational_Approximation.test.cpp
  - verify/original/Stern_Brocot_Tree.test.cpp
documentation_of: Math/Stern_Brocot_Tree.hpp
layout: document
title: "Stern Brocot \u6728"
---

## Outline

Stern Brocot 木に関する計算を行うメソッドをまとめたクラス.

## Theory

<div class="definition" markdown="1">

定義 1
---

非負の有理数全体に $\infty$ を加えた集合を

$$ \widehat{\mathbb{Q}_{+0}} := \lbrace x \in \mathbb{Q} \mid x \geq 0 \rbrace \cup \lbrace \infty \rbrace $$

とする. この集合の元は常に, 分子と分母が非負である既約分数で表すことにする. 特に, $0 = \frac{0}{1}, \infty = \frac{1}{0}$ と表す.

</div>

<div class="definition" markdown="1">

定義 2
---

$\frac{a}{b} < \frac{c}{d}$ を満たす $\frac{a}{b}, \frac{c}{d} \in \widehat{\mathbb{Q}_{+0}}$ を端点とする開区間 $v = \left(\frac{a}{b}, \frac{c}{d} \right)$ に対して,

$$ \varphi(v) := \frac{a+c}{b+d} $$

を $v$ の **メジアン** という.

</div>

<div class="definition" markdown="1">

定義 3
---

$\widehat{\mathbb{Q}_{+0}}$ の開区間を頂点とする根付き木 $T = (V, E)$ を以下で定義する. この $T$ を **Stern Brocot 木** (SB 木) という.

* 根は $\left(\frac{0}{1}, \frac{1}{0} \right)$ である.
* 各頂点 $v = \left(\frac{a}{b}, \frac{c}{d} \right) \in V$ は, ちょうど $2$ つの子を持つ.
  * 左の子は $\left(\frac{a}{b}, \varphi(v) \right)$ である.
  * 右の子は $\left(\varphi(v), \frac{c}{d} \right)$ である.

また, 根から頂点 $v \in V$ までの辺の数を $v$ の **深さ** という.

</div>

例えば, 根のメジアンは $\frac{1}{1}$ であり, 根の左の子, 右の子のメジアンはそれぞれ $\frac{1}{2}, \frac{2}{1}$ である.

<div class="proposition" markdown="1">

命題 4
---

$\frac{a}{b} < \frac{c}{d}$ を満たす $\frac{a}{b}, \frac{c}{d} \in \widehat{\mathbb{Q}_{+0}}$ と Stern Brocot 木 $T = (V, E)$ に対して, 以下は同値である.

* (a) $\left(\frac{a}{b}, \frac{c}{d} \right) \in V$.
* (b) $bc-ad=1$.

</div>

<div class="proof" markdown="1">

証明
---

$\frac{x}{y}, \frac{z}{w} \in \widehat{\mathbb{Q}_{+0}}$ に対して, $\frac{x}{y} < \frac{z}{w}$ と $yz-xw>0$ は ($\infty = \frac{1}{0}$ の場合も含めて) 同値であることに注意する.

**(a) $\Rightarrow$ (b)**: 頂点の深さに関する帰納法で示す. 根 $\left(\frac{0}{1}, \frac{1}{0} \right)$ については, $1 \cdot 1 - 0 \cdot 0 = 1$ より成り立つ.

頂点 $v = \left(\frac{a}{b}, \frac{c}{d} \right)$ について $bc-ad=1$ が成り立つとする. このとき,

$$ \begin{align*}
b(a+c)-a(b+d) &= bc-ad = 1, \\
(b+d)c-(a+c)d &= bc-ad = 1
\end{align*} $$

である. 第 $1$ 式より $a+c$ と $b+d$ は互いに素なので, $\varphi(v)$ の既約分数による表示は $\frac{a+c}{b+d}$ である. よって, 第 $1$ 式, 第 $2$ 式はそれぞれ, $v$ の左の子, 右の子について (b) が成り立つことを意味する.

**(b) $\Rightarrow$ (a)**: $S := a+b+c+d$ に関する帰納法で示す. $a, b$ の少なくとも一方, $c, d$ の少なくとも一方は正なので, $S \geq 2$ である.

$S=2$ のとき, $\frac{a}{b}, \frac{c}{d}$ はいずれも $\frac{0}{1}, \frac{1}{0}$ のどちらかである. $\frac{a}{b} < \frac{c}{d}$ より, $\left(\frac{a}{b}, \frac{c}{d} \right)$ は根であり, $V$ に属する.

$S \geq 3$ とし, $S$ がより小さい場合には成り立つとする. まず, 次の (1), (2) の少なくとも一方が成り立つことを示す.

* (1) $a \leq c$ かつ $b \leq d$.
* (2) $a \geq c$ かつ $b \geq d$.

どちらも成り立たないとすると, 「$a > c$ かつ $b < d$」または「$a < c$ かつ $b > d$」である.

* $a > c$ かつ $b < d$ のとき, $bc \leq (d-1)(a-1) < ad$ となり, $bc-ad=1$ に矛盾する.
* $a < c$ かつ $b > d$ のとき, $1 = bc-ad \geq (d+1)(a+1)-ad = a+d+1$ より, $a=d=0$ である. このとき $bc=1$ より $b=c=1$ となるので, $S=2$ となり矛盾する.

(1) が成り立つとき, $c' := c-a, d' := d-b$ とする. $c', d'$ は非負であり,

$$ bc'-ad' = bc-ad = 1 $$

である. よって, $c', d'$ は互いに素であり, $\frac{a}{b} < \frac{c'}{d'}$ である. $a+b \geq 1$ より $a+b+c'+d' < S$ なので, 帰納法の仮定から $v' := \left(\frac{a}{b}, \frac{c'}{d'} \right) \in V$ である. $\varphi(v') = \frac{a+c'}{b+d'} = \frac{c}{d}$ なので, $\left(\frac{a}{b}, \frac{c}{d} \right)$ は $v'$ の左の子であり, $V$ に属する.

(2) が成り立つとき, $a' := a-c, b' := b-d$ とする. (1) の場合と同様に, $b'c-a'd = bc-ad = 1$ と帰納法の仮定から $v' := \left(\frac{a'}{b'}, \frac{c}{d} \right) \in V$ である. $\varphi(v') = \frac{a'+c}{b'+d} = \frac{a}{b}$ なので, $\left(\frac{a}{b}, \frac{c}{d} \right)$ は $v'$ の右の子であり, $V$ に属する.

</div>

<div class="proposition" markdown="1">

命題 5
---

Stern Brocot 木 $T = (V, E)$ と任意の正の有理数 $x$ に対して, $\varphi(v) = x$ となる $v \in V$ がただ一つ存在する.

</div>

<div class="proof" markdown="1">

証明
---

頂点 $v = \left(\frac{a}{b}, \frac{c}{d} \right) \in V$ に対して, 命題 4 より $bc-ad=1$ なので, $\varphi(v)$ は $\frac{a}{b} < \varphi(v) < \frac{c}{d}$ を満たす. よって, $v$ の左の子と右の子は, いずれも $v$ に含まれる開区間であり, 互いに交わらず, どちらも $\varphi(v)$ を含まない.

**存在**: $x$ を既約分数で $x = \frac{p}{q}$ と表す. $x$ は正の有理数なので, 根に含まれる. 根から始めて, $x$ を含む頂点 $v$ が $\varphi(v) \neq x$ である限り, $v$ の子のうち $x$ を含む方へ進むことを繰り返す. $x \in v, x \neq \varphi(v)$ ならば, $x$ は $v$ の子のちょうど一方に含まれるので, この操作は矛盾なく定まる. この操作が有限回で終わることを示せばよい.

操作の途中の頂点を $v = \left(\frac{a}{b}, \frac{c}{d} \right)$ とする. $\frac{a}{b} < \frac{p}{q} < \frac{c}{d}$ より, 整数 $s := cq-dp, t := bp-aq$ はいずれも $1$ 以上である. これを $p, q$ についての連立方程式とみて解くと, $bc-ad=1$ より,

$$ \begin{align*}
p &= as+ct, \\
q &= bs+dt
\end{align*} $$

となる. よって,

$$ p+q = (a+b)s+(c+d)t \geq a+b+c+d $$

である. 一方, 子に進むと, 両端の分子と分母の総和 $a+b+c+d$ は, $c+d$ または $a+b$ だけ増える. これらは $1$ 以上なので, 総和は $1$ 回の操作で $1$ 以上増える. 総和は $p+q$ 以下なので, 操作は有限回で終わり, そのときの頂点 $v$ は $\varphi(v) = x$ を満たす.

**一意性**: 相異なる $2$ 頂点 $u, v \in V$ が $\varphi(u) = \varphi(v) = x$ を満たすとする. $\varphi(u) \in u, \varphi(v) \in v$ より, $u, v$ はともに $x$ を含む.

* $u, v$ の一方が他方の祖先であるとき, $v$ が $u$ の祖先であるとしてよい. $u$ は $v$ のある子に含まれるので, その子は $x = \varphi(v)$ を含む. これは, $v$ の子が $\varphi(v)$ を含まないことに矛盾する.
* $u, v$ のどちらも他方の祖先でないとき, $u, v$ の最小共通祖先を $w$ とすると, $u, v$ は $w$ の相異なる子にそれぞれ含まれる. $w$ の $2$ つの子は交わらないので, $u, v$ がともに $x$ を含むことに矛盾する.

以上から, $\varphi(v) = x$ となる $v \in V$ はただ一つ存在する.

</div>

次の命題によって, 開区間に含まれる最も単純な有理数を再帰的に求めることができる.

<div class="proposition" markdown="1">

命題 6
---

$\alpha < \beta$ を満たす $\alpha, \beta \in \widehat{\mathbb{Q}_{+0}}$ に対して, ある有理数 $x_0 \in (\alpha, \beta)$ がただ一つ存在して, 既約分数で $x_0 = \frac{p_0}{q_0}$ と表すと, 任意の有理数 $\frac{p}{q} \in (\alpha, \beta)$ ($p, q$ は正の整数) に対して $p \geq p_0$ かつ $q \geq q_0$ となる.

さらに, $n := \lfloor \alpha \rfloor$ とすると, 以下が成り立つ.

* (1) $n+1 < \beta$ のとき, $x_0 = n+1$ である.
* (2) $n+1 \geq \beta$ のとき, 開区間 $\left(\frac{1}{\beta-n}, \frac{1}{\alpha-n} \right)$ に対する $x_0$ を $y_0$ とすると, $x_0 = n + \frac{1}{y_0}$ である. ただし, $\alpha = n$ のときは $\frac{1}{\alpha-n} = \infty$ とする.

</div>

<div class="proof" markdown="1">

証明
---

条件を満たす $x_0$ が $2$ つあれば, 互いに分子, 分母が他方以下になるので, 両者は一致する. よって, 一意性が成り立つ. 以下では, 存在と (1), (2) を示す.

$n+1 < \beta$ のとき, $\alpha < n+1$ より $n+1 \in (\alpha, \beta)$ である. 任意の有理数 $\frac{p}{q} \in (\alpha, \beta)$ に対して, $\frac{p}{q} > \alpha \geq n$ より $p > nq \geq n$ なので, $p \geq n+1$ かつ $q \geq 1$ である. よって, $x_0 = \frac{n+1}{1}$ は条件を満たす.

$n+1 \geq \beta$ のとき, $x \in (\alpha, \beta)$ は $0 < x-n < 1$ を満たすので, $y := \frac{1}{x-n}$ とすると, $x \in (\alpha, \beta)$ と $y \in \left(\frac{1}{\beta-n}, \frac{1}{\alpha-n} \right)$ は同値である. この $y$ の開区間に対する $y_0$ が存在するとし, 既約分数で $y_0 = \frac{r_0}{s_0}$ と表す. $x = \frac{p}{q} \in (\alpha, \beta)$ に対応する $y$ は $\frac{q}{p-nq}$ なので, $q \geq r_0$ かつ $p-nq \geq s_0$ である. よって, $p \geq s_0+nq \geq s_0+nr_0$ である. 一方, $n + \frac{1}{y_0} = \frac{s_0+nr_0}{r_0} \in (\alpha, \beta)$ であり, $r_0, s_0$ は互いに素なので, これは既約分数である. 従って, $x_0 = n + \frac{1}{y_0}$ は条件を満たす.

最後に, (2) による開区間の置き換えが有限回で終わることを示す. $\alpha = \frac{a}{b}, \beta = \frac{c}{d}$ とすると, 置き換えた後の開区間は $\left(\frac{d}{c-nd}, \frac{b}{a-nb} \right)$ である. 端点の分子と分母の総和は $n(b+d)$ だけ減る. また, $0 < \beta-n \leq 1$ より, 置き換えた後の下限は $1$ 以上なので, $2$ 回目以降の置き換えでは $n \geq 1$ である. $b \geq 1$ なので, 総和は $2$ 回目以降の置き換えのたびに $1$ 以上減る. 総和は非負なので, 置き換えは有限回で終わる.

</div>

## Contents

以降の説明では, $T = (V, E)$ を Stern Brocot 木とする. 命題 5 より, $v \in V$ と $\varphi(v) \in \mathbb{Q}_{+}$ が一対一に対応するため, これを同一視することがある.

以下の型エイリアスを定義する.
```cpp
using Fraction = pair<ll, ll>;

template<typename Direction>
using Path = vector<pair<Direction, ll>>;
```

特に, `Fraction` については, `first` が分子, `second` が分母を表す.

### encode

```cpp
template<typename Direction>
Path<Direction> encode(ll a, ll b, const Direction left, const Direction right)
```

* $T$ における根 $\frac{1}{1}$ から頂点 $\frac{a}{b}$ への行き方を求める.
* **制約**
  * $a > 0, b > 0$ (満たさないときは `assert` に失敗する)
* **返り値** : 以下の要件を満たす各要素が `pair<Direction, ll>` であるリスト.
  * リストの中の要素 $(d, k)$ について, $d = $`left` ならば, $k$ 回連続で左の子に進むことを, $d=$`right` ならば, $k$ 回連続で右の子に進むことを表す.
* **計算量** : $O(\log(a + b))$ 時間.

### decode_interval

```cpp
template<typename Direction>
pair<Fraction, Fraction> decode_interval(const Path<Direction> &code, const Direction left, const Direction right)
```

* $T$ において, `code` の順番で辿った時に到達する $\widehat{\mathbb{Q}_{+0}}$ 上の開区間の端点を求める.
* **引数**
  * `code`: 以下の要件を満たす各要素が `pair<Direction, ll>` であるリスト.
    * リストの中の要素 $(d, k)$ について, $d = $`left` ならば, $k$ 回連続で左の子に進むことを, $d=$`right` ならば, $k$ 回連続で右の子に進むことを表す.
* **返り値**
  * 第 $1$ 要素が開区間の下限, 第 $2$ 要素が開区間の上限になる.
* **計算量** : `code` の長さを $m$ として, $O(m)$ 時間.

### decode

```cpp
template<typename Direction>
Fraction decode(const Path<Direction> &code, const Direction left, const Direction right)
```

* $T$ において, `code` の順番で辿った時に到達する正の有理数を求める.
* **引数**
  * `code`: 以下の要件を満たす各要素が `pair<Direction, ll>` であるリスト.
    * リストの中の要素 $(d, k)$ について, $d = $`left` ならば, $k$ 回連続で左の子に進むことを, $d=$`right` ならば, $k$ 回連続で右の子に進むことを表す.
* **計算量** : `code` の長さを $m$ として, $O(m)$ 時間.

### lowest_common_ancestor

```cpp
Fraction lowest_common_ancestor(const ll a, const ll b, const ll c, const ll d)
```

* $T$ における $\frac{a}{b}$ と $\frac{c}{d}$ の最小共通祖先を求める.
* **制約**
  * $a > 0, b > 0, c > 0, d > 0$
* **計算量** : $O(\log(a+b+c+d))$ 時間.

### depth

```cpp
ll depth(const ll a, const ll b)
```

* $T$ における $\frac{a}{b}$ の深さを求める.
* **制約**
  * $a > 0, b > 0$
* **計算量** : $O(\log(a+b))$ 時間.

### distance

```cpp
ll distance(const ll a, const ll b, const ll c, const ll d)
```

* $T$ における $\frac{a}{b}$ と $\frac{c}{d}$ の距離 ($2$ 頂点を結ぶパスの辺の数) を求める.
* **制約**
  * $a > 0, b > 0, c > 0, d > 0$
* **計算量** : $O(\log(a+b+c+d))$ 時間.

### ancestor

```cpp
Fraction ancestor(const ll a, const ll b, ll k, const Fraction default_value = {-1, -1})
```

* $T$ における $\frac{a}{b}$ の祖先のうち, 深さがちょうど $k$ であるものを求める. ただし, 存在しない時の返り値は `default_value` とする.
* **制約**
  * $a > 0, b > 0$
* **計算量** : $O(\log(a+b))$ 時間.

### parent

```cpp
Fraction parent(const ll a, const ll b, const Fraction default_value = {-1, -1})
```

* $T$ における $\frac{a}{b}$ の親を求める. ただし, $\frac{a}{b}$ が根 $\frac{1}{1}$ であるときの返り値は `default_value` とする.
* **制約**
  * $a > 0, b > 0$
* **計算量** : $O(\log(a+b))$ 時間.

### children

```cpp
pair<Fraction, Fraction> children(const ll a, const ll b)
```

* $T$ における $\frac{a}{b}$ の左右の子を求める.
* **制約**
  * $a > 0, b > 0$
* **返り値**
  * 第 $1$ 要素が左の子, 第 $2$ 要素が右の子になる.
* **計算量** : $O(\log(a+b))$ 時間.

### range

```cpp
pair<Fraction, Fraction> range(const ll a, const ll b)
```

* $\varphi(v) = \frac{a}{b}$ となる $v \in V$ の下限と上限を求める. $v$ は, $\frac{a}{b}$ の子孫 ($\frac{a}{b}$ 自身を含む) 全体を含む最小の開区間である.
* **制約**
  * $a > 0, b > 0$
* **返り値**
  * 第 $1$ 要素が開区間の下限, 第 $2$ 要素が開区間の上限になる.
* **計算量** : $O(\log(a+b))$ 時間.

### is_ancestor

```cpp
bool is_ancestor(const ll a, const ll b, const ll c, const ll d)
```

* $T$ において, $\frac{a}{b}$ が $\frac{c}{d}$ の祖先であるかどうかを判定する. ただし, 自分自身も祖先とみなす.
* **制約**
  * $a > 0, b > 0, c > 0, d > 0$
* **計算量** : $O(\log(a+b))$ 時間.

### simplest_between

```cpp
Fraction simplest_between(const ll a, const ll b, const ll c, const ll d)
```

* $\frac{a}{b} < x < \frac{c}{d}$ を満たす有理数 $x$ のうち, 分子と分母がともに最小であるもの (命題 6 の $x_0$) を求める.
* $d = 0$ のときは, 上限がないことを意味する.
* **制約** (満たさないときは `assert` に失敗する)
  * $a \geq 0, b > 0, c > 0, d \geq 0$
  * $\frac{a}{b} < \frac{c}{d}$
* **計算量** : $O(\log(a+b+c+d))$ 時間.

### binary_search_range_increase

```cpp
pair<Fraction, Fraction> binary_search_range_increase(const ll N, const function<bool(ll, ll)> &cond)
```

* 単調増加な条件 $\textrm{cond}$ において, $\textrm{cond}(x) = \mathbb{T}$ となる最小の $x$ を挟む分子と分母が $N$ 以下の有理数を求める.
* **引数**
  * $N$: 分子と分母の上限.
  * $\textrm{cond}$: $\mathbb{Q}_+$ 上の単調増加な関数. つまり, $x$ の増加に伴って $\mathbb{F}$ から $\mathbb{T}$ へ高々 $1$ 回だけ変化する. ただし, 実装上は $2$ 変数関数とし, $\textrm{cond}(a, b) = \textrm{cond}(a/b)$ を意味する.
* **返り値**
  * $Q_N$ を分子と分母が共に $N$ 以下である正の有理数全体の集合とする.
  * 第 $1$ 要素は $\max \lbrace x \in Q_N \mid \lnot \textrm{cond}(x) \rbrace$ である. ただし, この集合が空のときは $\frac{0}{1}$ である.
  * 第 $2$ 要素は $\min \lbrace y \in Q_N \mid \textrm{cond}(y) \rbrace$ である. ただし, この集合が空のときは $\frac{1}{0}$ である.
* **計算量** : $\textrm{cond}$ の呼び出し $O(\log^2 N)$ 回.
