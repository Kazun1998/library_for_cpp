---
data:
  _extendedDependsOn:
  - icon: ':x:'
    path: Linear_Algebra/Find_Linear_Recurrence.hpp
    title: "\u7DDA\u5F62\u6F38\u5316\u5F0F\u306E\u767A\u898B"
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
  - icon: ':x:'
    path: verify/yosupo_library_checker/linear_algebra/Determinant_of_Sparse_Matrix.test.cpp
    title: verify/yosupo_library_checker/linear_algebra/Determinant_of_Sparse_Matrix.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    document_title: "\u758E\u884C\u5217\u306E\u884C\u5217\u5F0F\u3092\u8A08\u7B97\u3059\
      \u308B (Wiedemann\u6CD5)"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Determinant_of_Sparse_Matrix.hpp
  bundledCode: "#line 2 \"Linear_Algebra/Determinant_of_Sparse_Matrix.hpp\"\n\n//\
    \ Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Determinant_of_Sparse_Matrix.hpp\n\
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
    \    }\n};\n#line 2 \"Linear_Algebra/Find_Linear_Recurrence.hpp\"\n\n// Source:\
    \ https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Find_Linear_Recurrence.hpp\n\
    \n#line 6 \"Linear_Algebra/Find_Linear_Recurrence.hpp\"\n\n/**\n * @brief Berlekamp-Massey\u6CD5\
    \u306B\u3088\u308B\u6700\u77ED\u7DDA\u5F62\u6F38\u5316\u5F0F\u306E\u767A\u898B\
    \n * @details \n * \u4E0E\u3048\u3089\u308C\u305F\u6570\u5217 a \u306B\u5BFE\u3057\
    \u3066, a[i] = \\sum_{j=1}^d c[j-1] a[i-j] \u3092\u6E80\u305F\u3059\u6700\u5C0F\
    \u306E d \u3068\u4FC2\u6570\u5217 c \u3092\u6C42\u3081\u308B.\n * \u623B\u308A\
    \u5024\u306F [c[0], c[1], ..., c[d-1]].\n * \n * @tparam F \u4F53\u306E\u8981\u7D20\
    \u306E\u578B\uFF08\u52A0\u6E1B\u4E57\u9664\u304C\u5B9A\u7FA9\u3055\u308C\u3066\
    \u304A\u308A\u3001F(0), F(1), .inverse() \u7B49\u3092\u6301\u3064\u3053\u3068\uFF09\
    \n * @param a \u6570\u5217\n * @return vector<F> \u6F38\u5316\u5F0F\u306E\u4FC2\
    \u6570\u30EA\u30B9\u30C8\n * @note \u8A08\u7B97\u91CF: O(n^2) (n \u306F a \u306E\
    \u8981\u7D20\u6570)\n */\ntemplate <typename F>\nvector<F> Find_Linear_Recurrence(const\
    \ vector<F>& a) {\n    int n = int(a.size());\n    vector<F> c = {F(1)}; // \u73FE\
    \u5728\u306E\u7279\u6027\u591A\u9805\u5F0F\n    {\n        vector<F> b = {F(1)};\
    \ // \u66F4\u65B0\u7528\uFF08\u904E\u53BB\u306E\u5931\u6557\u3057\u305F\uFF09\u591A\
    \u9805\u5F0F\n        int l = 0, m = 0;     // l: \u73FE\u5728\u306E\u6F38\u5316\
    \u5F0F\u306E\u9577\u3055, m: \u524D\u56DE\u306E\u66F4\u65B0\u304B\u3089\u306E\u30B9\
    \u30C6\u30C3\u30D7\u6570\n        F p(1);               // p: \u524D\u56DE\u306E\
    \u4E0D\u4E00\u81F4 (discrepancy)\n        for (int i = 0; i < n; ++i) {\n    \
    \        m++;\n            F d = a[i]; // d: \u73FE\u5728\u306E\u4E0D\u4E00\u81F4\
    \n\n            for (int j = 1; j <= l; ++j) d += c[j] * a[i - j];\n\n       \
    \     if (d == F(0)) continue;\n\n            vector<F> t = c; // \u6B21\u6570\
    \u66F4\u65B0\u7528\u306B\u73FE\u5728\u306E c \u3092\u4FDD\u5B58\n            F\
    \ q = d / p;     // \u4FEE\u6B63\u4FC2\u6570\n            if (c.size() < b.size()\
    \ + m) c.resize(b.size() + m, F(0));\n\n            for (int j = 0; j < int(b.size());\
    \ ++j) c[j + m] -= q * b[j];\n\n            unless (2 * l <= i) continue;\n\n\
    \            b = std::move(t);\n            l = i + 1 - l;\n            m = 0;\n\
    \            p = d;\n        }\n    }\n\n    vector<F> res;\n    res.reserve(c.size()\
    \ - 1);\n    for (int i = 1; i < int(c.size()); ++i) {\n        res.push_back(-c[i]);\n\
    \    }\n    return res;\n}\n#line 7 \"Linear_Algebra/Determinant_of_Sparse_Matrix.hpp\"\
    \n\n/**\n * @brief \u758E\u884C\u5217\u306E\u884C\u5217\u5F0F\u3092\u8A08\u7B97\
    \u3059\u308B (Wiedemann\u6CD5) \n * @tparam F \u4F53\u306E\u8981\u7D20\u306E\u578B\
    \ (modint\u7B49)\n * @param N \u884C\u5217\u306E\u30B5\u30A4\u30BA\n * @param\
    \ elements \u884C\u5217\u306E\u975E\u30BC\u30ED\u8981\u7D20 (row, col, value)\
    \ \u306E\u30EA\u30B9\u30C8\n * @return F \u884C\u5217\u5F0F\u306E\u7D50\u679C\u3002\
    \u884C\u5217\u304C\u975E\u6B63\u5247\u3067\u3042\u308B\u53EF\u80FD\u6027\u304C\
    \u9AD8\u3044\u5834\u5408\u306F 0 \u3092\u8FD4\u3059\n * @note \u8A08\u7B97\u91CF\
    : \u975E\u96F6\u8981\u7D20\u306E\u6570\u3092 K \u3068\u3057\u3066, O(N * (K +\
    \ N))\n */\ntemplate<typename F>\nF Determinant_of_Sparse_Matrix(const int N,\
    \ const vector<tuple<int, int, F>> &elements) {\n    static mt19937 engine(chrono::steady_clock::now().time_since_epoch().count());\n\
    \n    // \u30E9\u30F3\u30C0\u30E0\u306A\u30D9\u30AF\u30C8\u30EB\u3092\u751F\u6210\
    \u3059\u308B\n    auto random_vector = [&N, &engine]() -> vector<F> {\n      \
    \  vector<F> res(N);\n        for (int i = 0; i < N; ++i) res[i] = F(engine());\n\
    \n        return res;\n    };\n\n    // \u5404\u6210\u5206\u304C\u975E\u30BC\u30ED\
    \u3067\u3042\u308B\u30E9\u30F3\u30C0\u30E0\u306A\u5BFE\u89D2\u884C\u5217 D \u3068\
    \u305D\u306E\u884C\u5217\u5F0F det(D) \u3092\u751F\u6210\u3059\u308B\n    auto\
    \ random_diagonal_matrix = [&N, &engine]() -> pair<vector<F>, F> {\n        vector<F>\
    \ D(N);\n\n        F det_D = 1;\n        for (int i = 0; i < N; ++i) {\n     \
    \       do { D[i] = F(engine()); } while (D[i] == F(0));\n            det_D *=\
    \ D[i];\n        }\n\n        return { D, det_D };\n    };\n    \n\n    // \u30D9\
    \u30AF\u30C8\u30EB\u306E\u5185\u7A4D\u3092\u8A08\u7B97\u3059\u308B\n    auto inner\
    \ = [&N](const vector<F> &u, const vector<F> &v) -> F {\n        F y = 0;\n  \
    \      for (int i = 0; i < N; ++i) y += u[i] * v[i];\n        return y;\n    };\n\
    \n    vector<F> u = random_vector();\n    vector<F> v = random_vector();\n   \
    \ auto [D, det_D] = random_diagonal_matrix();\n\n    vector<F> y(2 * N);\n\n \
    \   // \u6570\u5217 y_k = u^T (DA)^k v \u3092\u751F\u6210 (k = 0 ... 2N-1)\n \
    \   y[0] = inner(u, v);\n    for (int k = 1; k < 2 * N; ++k) {\n        vector<F>\
    \ w(N, 0);\n        for (auto [i, j, a]: elements) {\n            w[i] += a *\
    \ v[j];\n        }\n        for (int i = 0; i < N; ++i) w[i] *= D[i]; // D \u3092\
    \u9069\u7528\n\n        v = std::move(w);\n        y[k] = inner(u, v);\n    }\n\
    \n    // Berlekamp-Massey \u6CD5\u306B\u3088\u308A\u6700\u77ED\u7DDA\u5F62\u6F38\
    \u5316\u5F0F\u3092\u6C42\u3081\u308B\n    vector<F> c = Find_Linear_Recurrence(y);\n\
    \n    // \u6700\u5C0F\u591A\u9805\u5F0F\u306E\u6B21\u6570\u304C N \u672A\u6E80\
    \u3067\u3042\u308C\u3070\u3001\u884C\u5217\u306F\u7279\u7570\uFF08\u884C\u5217\
    \u5F0F 0\uFF09\u3068\u307F\u306A\u3059\n    unless(c.size() == N) return F(0);\n\
    \n    // \u6700\u5C0F\u591A\u9805\u5F0F\u306E\u5B9A\u6570\u9805\u304B\u3089 det(DA)\
    \ \u3092\u5C0E\u51FA\n    F det_DA = is_odd(N) ? c[N - 1] : -c[N - 1];\n    return\
    \ det_DA / det_D;\n}\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Determinant_of_Sparse_Matrix.hpp\n\
    \n#include \"../template/template.hpp\"\n#include \"Find_Linear_Recurrence.hpp\"\
    \n\n/**\n * @brief \u758E\u884C\u5217\u306E\u884C\u5217\u5F0F\u3092\u8A08\u7B97\
    \u3059\u308B (Wiedemann\u6CD5) \n * @tparam F \u4F53\u306E\u8981\u7D20\u306E\u578B\
    \ (modint\u7B49)\n * @param N \u884C\u5217\u306E\u30B5\u30A4\u30BA\n * @param\
    \ elements \u884C\u5217\u306E\u975E\u30BC\u30ED\u8981\u7D20 (row, col, value)\
    \ \u306E\u30EA\u30B9\u30C8\n * @return F \u884C\u5217\u5F0F\u306E\u7D50\u679C\u3002\
    \u884C\u5217\u304C\u975E\u6B63\u5247\u3067\u3042\u308B\u53EF\u80FD\u6027\u304C\
    \u9AD8\u3044\u5834\u5408\u306F 0 \u3092\u8FD4\u3059\n * @note \u8A08\u7B97\u91CF\
    : \u975E\u96F6\u8981\u7D20\u306E\u6570\u3092 K \u3068\u3057\u3066, O(N * (K +\
    \ N))\n */\ntemplate<typename F>\nF Determinant_of_Sparse_Matrix(const int N,\
    \ const vector<tuple<int, int, F>> &elements) {\n    static mt19937 engine(chrono::steady_clock::now().time_since_epoch().count());\n\
    \n    // \u30E9\u30F3\u30C0\u30E0\u306A\u30D9\u30AF\u30C8\u30EB\u3092\u751F\u6210\
    \u3059\u308B\n    auto random_vector = [&N, &engine]() -> vector<F> {\n      \
    \  vector<F> res(N);\n        for (int i = 0; i < N; ++i) res[i] = F(engine());\n\
    \n        return res;\n    };\n\n    // \u5404\u6210\u5206\u304C\u975E\u30BC\u30ED\
    \u3067\u3042\u308B\u30E9\u30F3\u30C0\u30E0\u306A\u5BFE\u89D2\u884C\u5217 D \u3068\
    \u305D\u306E\u884C\u5217\u5F0F det(D) \u3092\u751F\u6210\u3059\u308B\n    auto\
    \ random_diagonal_matrix = [&N, &engine]() -> pair<vector<F>, F> {\n        vector<F>\
    \ D(N);\n\n        F det_D = 1;\n        for (int i = 0; i < N; ++i) {\n     \
    \       do { D[i] = F(engine()); } while (D[i] == F(0));\n            det_D *=\
    \ D[i];\n        }\n\n        return { D, det_D };\n    };\n    \n\n    // \u30D9\
    \u30AF\u30C8\u30EB\u306E\u5185\u7A4D\u3092\u8A08\u7B97\u3059\u308B\n    auto inner\
    \ = [&N](const vector<F> &u, const vector<F> &v) -> F {\n        F y = 0;\n  \
    \      for (int i = 0; i < N; ++i) y += u[i] * v[i];\n        return y;\n    };\n\
    \n    vector<F> u = random_vector();\n    vector<F> v = random_vector();\n   \
    \ auto [D, det_D] = random_diagonal_matrix();\n\n    vector<F> y(2 * N);\n\n \
    \   // \u6570\u5217 y_k = u^T (DA)^k v \u3092\u751F\u6210 (k = 0 ... 2N-1)\n \
    \   y[0] = inner(u, v);\n    for (int k = 1; k < 2 * N; ++k) {\n        vector<F>\
    \ w(N, 0);\n        for (auto [i, j, a]: elements) {\n            w[i] += a *\
    \ v[j];\n        }\n        for (int i = 0; i < N; ++i) w[i] *= D[i]; // D \u3092\
    \u9069\u7528\n\n        v = std::move(w);\n        y[k] = inner(u, v);\n    }\n\
    \n    // Berlekamp-Massey \u6CD5\u306B\u3088\u308A\u6700\u77ED\u7DDA\u5F62\u6F38\
    \u5316\u5F0F\u3092\u6C42\u3081\u308B\n    vector<F> c = Find_Linear_Recurrence(y);\n\
    \n    // \u6700\u5C0F\u591A\u9805\u5F0F\u306E\u6B21\u6570\u304C N \u672A\u6E80\
    \u3067\u3042\u308C\u3070\u3001\u884C\u5217\u306F\u7279\u7570\uFF08\u884C\u5217\
    \u5F0F 0\uFF09\u3068\u307F\u306A\u3059\n    unless(c.size() == N) return F(0);\n\
    \n    // \u6700\u5C0F\u591A\u9805\u5F0F\u306E\u5B9A\u6570\u9805\u304B\u3089 det(DA)\
    \ \u3092\u5C0E\u51FA\n    F det_DA = is_odd(N) ? c[N - 1] : -c[N - 1];\n    return\
    \ det_DA / det_D;\n}\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Linear_Algebra/Find_Linear_Recurrence.hpp
  isVerificationFile: false
  path: Linear_Algebra/Determinant_of_Sparse_Matrix.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - verify/yosupo_library_checker/linear_algebra/Determinant_of_Sparse_Matrix.test.cpp
documentation_of: Linear_Algebra/Determinant_of_Sparse_Matrix.hpp
layout: document
title: "\u758E\u884C\u5217\u306B\u304A\u3051\u308B\u884C\u5217\u5F0F"
---

## Outline

体 $F$ 上の疎行列 $A$ に対する行列式 $\det A$ を高速に求める.

## Theory

### 線形漸化式の存在
$A$ を次数 $N$ の行列とする. また, $\boldsymbol{u}, \boldsymbol{v} \in F^N$ とする.

このとき, 以下が従う.

<div class="theorem" markdown="1">

定理 1
---

$d_k := \left \langle \boldsymbol{u} \mid A^k \boldsymbol{v} \right \rangle$ としたとき, 列 $(d_k)$ は線形漸化式を持つ.

</div>

<div class="proof" markdown="1">

証明
---

Cayley-Hamilton の定理により, $c_0, c_1, \dots, c_{N-1} \in  F$ が存在して,

$$ A^N = c_{N-1} A^{N-1} + \dots + c_1 A + c_0 I_N $$

が成り立つ.

すると,

$$
\begin{align*}
    d_{N+k} 
    &= \left \langle \boldsymbol{u} \mid A^{N+k} \boldsymbol{v} \right \rangle \\
    &= \left \langle \boldsymbol{u} \mid A^k (c_{N-1} A^{N-1} + \dots + c_1 A + c_0 I_N) \boldsymbol{v} \right \rangle \\
    &= c_{N-1}  \left \langle \boldsymbol{u} \mid A^k \cdot A^{N-1} \boldsymbol{v} \right \rangle + \dots + c_1 \left \langle \boldsymbol{u} \mid A^k \cdot A \boldsymbol{v} \right \rangle + c_0 \left \langle \boldsymbol{u} \mid A^k \cdot I_N \boldsymbol{v} \right \rangle \\
    &= c_{N-1} \left \langle \boldsymbol{u} \mid A^{N+k-1} \boldsymbol{v} \right \rangle + \dots + c_1 \left \langle \boldsymbol{u}\mid A^{k+1} \boldsymbol{v} \right \rangle + c_0 \left \langle \boldsymbol{u} \mid A^k \boldsymbol{v} \right \rangle \\
    &= c_{N-1} d_{N+k-1} + \dots + c_1 d_{N+1} + c_0 d_N
\end{align*}
$$

である. 故に, $(d_k)$ は $N$ 次の線形漸化式

$$ d_{N+k} = c_{N-1} d_{N+k-1} + \dots + c_1 d_{N+1} + c_0 d_N $$

を持つ.

</div>

### アルゴリズムの構築

$A$ の固有多項式 $\varphi_A(t) (:= \det(t I_N - A))$ について, $0 \leq k < N$ に対して,

$$ \left[t^k \right] \varphi_A = -c_k $$

が成り立つ. ここで,

$$ \left[t^0 \right] \varphi_A = \varphi_A(0) = \det(-A) = (-1)^N \det A $$

であるため,

$$ \det A = (-1)^{N+1} c_0 $$

が成り立つ.

故に, $(d_k)$ が満たす線形漸化式を求められれば良い.

### 乱択の利用

$\boldsymbol{u}, \boldsymbol{v}$ をランダムに選ぶことにする.

理論上は, $(d_k)$ が満たす $N$ 次の線形漸化式を求められれば良い.

これは [Find_Linear_Recurrence](Find_Linear_Recurrence.hpp) を使うことで, 最小の線形漸化式を求められる. しかし, 全ての場合で対応できるわけではない.

具体的には, $A$ において, 重複した固有値がある場合, 最小の線形漸化式が縮退して, $N$ 次の線形漸化式を得られない.

そのため, $A$ にあるランダムな行列 $B$ をかけて, $B$ の固有値が相異なることを期待する.

$BA$ に関する行列式を上記のアルゴリズムによって得た後,

$$ \det A = \dfrac{\det BA}{\det B} $$

によって, $\det A$ を求められる. ただし $\det B \neq 0$ である必要がある.

このアルゴリズムを使うために, $B$ として, 対角行列 $D$を使うことにする.

$$ D := \operatorname{diag}(\lambda_1, \dots \lambda_N) $$

とすると,

$$ \det D = \lambda_1 \dots \lambda_N $$

になるため,

$$ \det A = \dfrac{\det DA}{\det D} $$

となる. また, $D$ は対角行列なので, $A$ における非零要素の個数と, $DA$ における非零要素の個数は一致する.

### 計算量について

$A$ の非零要素の個数を $K$ とする. 各 $\boldsymbol{x} \in F^N$ に対して, $A \boldsymbol{x}$ は非零要素のみに着目することで, $O(K)$ 時間で求められる.

ここで, $(d_k)$ は, $N$ 次の線形漸化式を持つため, `Find_Linear_Recurrence` で線形漸化式を見つけるためには, $2N$ 個の項が必要である.

よって, 必要な計算とその計算量は

* $\boldsymbol{u}, \boldsymbol{v}, D$ をランダムに決定する: $O(N)$ 時間.
* $\boldsymbol{v}, DA\boldsymbol{v}, (DA)^2 \boldsymbol{v}, \dots, (DA)^{2N-1} \boldsymbol{v}$ を求める.
  * 各 $(DA)^k \boldsymbol{v}$ の計算に $O(K + N)$ 時間かかるため, 全体で $O(NK + N^2)$ 時間.
* 各 $k$ について $d_k = \langle \boldsymbol{u} \mid (DA)^k \boldsymbol{v} \rangle$ を求める: 各 $k$ に対して $O(N)$ 時間で, 合計 $O(N^2)$ 時間.
* $(d_0, d_1, \dots, d_{2N-1})$ から線形漸化式を求める: $O(N^2)$ 時間.

そのため, 全体の計算量は $O(N (N + K))$ 時間になる.

## Contents

```cpp
template<typename F>
F Determinant_of_Sparse_Matrix(const int N, const vector<tuple<int, int, F>> &elements)
```

* $N$ 次の疎行列における行列式を求める.
* **入力**
  * $N$: 行列の次数
  * $\textrm{elements}$: 整数 $i, j$ と $F$ の元 $a \in F$ からなるトリプル $(i, j, a)$ のリスト. $(i, j, a)$ は $(i, j)$ 成分が $a$ であることを示す. そして, 残りは全て $0$.
* **計算量**: 非零要素の個数. つまり, $\textrm{elements}$ の長さを $K$ として, $O(N (N + K))$ 時間.

## History 

|日付|内容|
|:---:|:---:|
|2026/04/26| Determinant_of_Sparse_Matrix の実装 |
