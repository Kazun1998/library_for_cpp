---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Algebra/modint.hpp
    title: Algebra/modint.hpp
  - icon: ':x:'
    path: Linear_Algebra/Find_Linear_Recurrence.hpp
    title: "\u7DDA\u5F62\u6F38\u5316\u5F0F\u306E\u767A\u898B"
  - icon: ':question:'
    path: Modulo_Polynomial/Fast_Power_Series.hpp
    title: "\u9AD8\u901F\u306A\u5F62\u5F0F\u7684\u30D9\u30AD\u7D1A\u6570"
  - icon: ':x:'
    path: Modulo_Polynomial/Fraction_Coefficient.hpp
    title: "\u5206\u6570\u5F0F\u306E\u4FC2\u6570"
  - icon: ':question:'
    path: Modulo_Polynomial/Modulo_Polynomial.hpp
    title: "\u5270\u4F59\u74B0\u3092\u4FC2\u6570\u4F53\u3068\u3059\u308B\u591A\u9805\
      \u5F0F\u74B0"
  - icon: ':x:'
    path: Modulo_Polynomial/Nth_Term_of_Linearly_Recurrent_Sequence.hpp
    title: "\u7DDA\u5F62\u6F38\u5316\u5F0F\u306E\u7B2C $N$ \u9805"
  - icon: ':question:'
    path: Modulo_Polynomial/Numeric_Theory_Translation.hpp
    title: "\u96E2\u6563\u30D5\u30FC\u30EA\u30A8\u5909\u63DB, \u6570\u8AD6\u5909\u63DB"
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
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    document_title: "\u6570\u5217\u306E\u63A5\u982D\u8F9E\u304B\u3089\u7B2C k \u9805\
      \u3092\u4E88\u6E2C\u3059\u308B"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Predict_Nth_Term.hpp
  bundledCode: "#line 2 \"Linear_Algebra/Predict_Nth_Term.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Predict_Nth_Term.hpp\n\
    \n#line 2 \"Linear_Algebra/Find_Linear_Recurrence.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Find_Linear_Recurrence.hpp\n\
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
    \    }\n};\n#line 6 \"Linear_Algebra/Find_Linear_Recurrence.hpp\"\n\n/**\n * @brief\
    \ Berlekamp-Massey\u6CD5\u306B\u3088\u308B\u6700\u77ED\u7DDA\u5F62\u6F38\u5316\
    \u5F0F\u306E\u767A\u898B\n * @details \n * \u4E0E\u3048\u3089\u308C\u305F\u6570\
    \u5217 a \u306B\u5BFE\u3057\u3066, a[i] = \\sum_{j=1}^d c[j-1] a[i-j] \u3092\u6E80\
    \u305F\u3059\u6700\u5C0F\u306E d \u3068\u4FC2\u6570\u5217 c \u3092\u6C42\u3081\
    \u308B.\n * \u623B\u308A\u5024\u306F [c[0], c[1], ..., c[d-1]].\n * \n * @tparam\
    \ F \u4F53\u306E\u8981\u7D20\u306E\u578B\uFF08\u52A0\u6E1B\u4E57\u9664\u304C\u5B9A\
    \u7FA9\u3055\u308C\u3066\u304A\u308A\u3001F(0), F(1), .inverse() \u7B49\u3092\u6301\
    \u3064\u3053\u3068\uFF09\n * @param a \u6570\u5217\n * @return vector<F> \u6F38\
    \u5316\u5F0F\u306E\u4FC2\u6570\u30EA\u30B9\u30C8\n * @note \u8A08\u7B97\u91CF\
    : O(n^2) (n \u306F a \u306E\u8981\u7D20\u6570)\n */\ntemplate <typename F>\nvector<F>\
    \ Find_Linear_Recurrence(const vector<F>& a) {\n    int n = int(a.size());\n \
    \   vector<F> c = {F(1)}; // \u73FE\u5728\u306E\u7279\u6027\u591A\u9805\u5F0F\n\
    \    {\n        vector<F> b = {F(1)}; // \u66F4\u65B0\u7528\uFF08\u904E\u53BB\u306E\
    \u5931\u6557\u3057\u305F\uFF09\u591A\u9805\u5F0F\n        int l = 0, m = 0;  \
    \   // l: \u73FE\u5728\u306E\u6F38\u5316\u5F0F\u306E\u9577\u3055, m: \u524D\u56DE\
    \u306E\u66F4\u65B0\u304B\u3089\u306E\u30B9\u30C6\u30C3\u30D7\u6570\n        F\
    \ p(1);               // p: \u524D\u56DE\u306E\u4E0D\u4E00\u81F4 (discrepancy)\n\
    \        for (int i = 0; i < n; ++i) {\n            m++;\n            F d = a[i];\
    \ // d: \u73FE\u5728\u306E\u4E0D\u4E00\u81F4\n\n            for (int j = 1; j\
    \ <= l; ++j) d += c[j] * a[i - j];\n\n            if (d == F(0)) continue;\n\n\
    \            vector<F> t = c; // \u6B21\u6570\u66F4\u65B0\u7528\u306B\u73FE\u5728\
    \u306E c \u3092\u4FDD\u5B58\n            F q = d / p;     // \u4FEE\u6B63\u4FC2\
    \u6570\n            if (c.size() < b.size() + m) c.resize(b.size() + m, F(0));\n\
    \n            for (int j = 0; j < int(b.size()); ++j) c[j + m] -= q * b[j];\n\n\
    \            unless (2 * l <= i) continue;\n\n            b = std::move(t);\n\
    \            l = i + 1 - l;\n            m = 0;\n            p = d;\n        }\n\
    \    }\n\n    vector<F> res;\n    res.reserve(c.size() - 1);\n    for (int i =\
    \ 1; i < int(c.size()); ++i) {\n        res.push_back(-c[i]);\n    }\n    return\
    \ res;\n}\n#line 2 \"Modulo_Polynomial/Nth_Term_of_Linearly_Recurrent_Sequence.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo_Polynomial/Nth_Term_of_Linearly_Recurrent_Sequence.hpp\n\
    \n#line 2 \"Algebra/modint.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Algebra/modint.hpp\n\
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
    \ binary_power(x, n, Mint(1));\n}\n#line 2 \"Modulo_Polynomial/Fast_Power_Series.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo_Polynomial/Fast_Power_Series.hpp\n\
    \n#line 2 \"Modulo_Polynomial/Modulo_Polynomial.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo_Polynomial/Modulo_Polynomial.hpp\n\
    \n#line 7 \"Modulo_Polynomial/Modulo_Polynomial.hpp\"\n\n/// @brief \u5270\u4F59\
    \u74B0\u3092\u4FC2\u6570\u3068\u3059\u308B\u591A\u9805\u5F0F (\u7CBE\u5EA6\u4ED8\
    \u304D) \u306E\u57FA\u5E95\u30AF\u30E9\u30B9. \u4FDD\u6301\u30FB\u7DDA\u5F62\u6F14\
    \u7B97\u30FB\u6DFB\u5B57\u30FB\u5165\u51FA\u529B\u3092\u62C5\u3046.\n/// @tparam\
    \ mint \u4FC2\u6570\u306E\u578B\n/// @tparam Derived CRTP \u306E\u6D3E\u751F\u30AF\
    \u30E9\u30B9. \u6F14\u7B97\u306E\u623B\u308A\u5024\u306E\u578B\u306B\u306A\u308B\
    . \u7A4D\u30FB\u9664\u7B97\u306F Derived \u5074\u3067\u5B9A\u7FA9\u3059\u308B\
    .\ntemplate<typename mint, typename Derived>\nclass Modulo_Polynomial {\n    public:\n\
    \    int precision = 0;\n\n    public:\n    vector<mint> poly;\n    Modulo_Polynomial(vector<mint>\
    \ _poly, int precision): precision(precision) {\n        if ((int) _poly.size()\
    \ > precision) { _poly.resize(precision); }\n        poly = _poly;\n    }\n\n\
    \    Modulo_Polynomial() = default;\n    Modulo_Polynomial(vector<mint> poly)\
    \ : Modulo_Polynomial(poly, poly.size()) {}\n    Modulo_Polynomial(int precision)\
    \ : Modulo_Polynomial({}, precision) {}\n\n    private:\n    Derived& self() {\
    \ return static_cast<Derived&>(*this); }\n    const Derived& self() const { return\
    \ static_cast<const Derived&>(*this); }\n\n    // \u6F14\u7B97\u5B50\u306E\u5B9A\
    \u7FA9\n    public:\n    // \u30DE\u30A4\u30CA\u30B9\u5143\n    Derived operator-()\
    \ const {\n        Derived res(self());\n        for (auto &a : res.poly) { a\
    \ = -a; }\n        return res;\n    }\n\n    // \u52A0\u6CD5 (\u7CBE\u5EA6\u306F\
    \u5C0F\u3055\u3044\u65B9\u306B\u5408\u308F\u305B\u308B)\n    Derived& operator+=(const\
    \ Derived &P) {\n        poly.resize(max(poly.size(), P.poly.size()));\n     \
    \   for (int i = 0; i < (int) P.poly.size(); i++) { poly[i] += P.poly[i]; }\n\
    \        precision = min(precision, P.precision);\n        weak_resize();\n  \
    \      reduce();\n        return self();\n    }\n\n    Derived& operator+=(const\
    \ mint &a) {\n        if (poly.empty()) { resize(1); }\n        unless (poly.empty())\
    \ { poly[0] += a; }\n        reduce();\n        return self();\n    }\n\n    friend\
    \ Derived operator+(const Derived &lhs, const Derived &rhs) { return Derived(lhs)\
    \ += rhs; }\n    Derived operator+(const mint &a) const { return Derived(self())\
    \ += a; }\n\n    // \u6E1B\u6CD5 (\u7CBE\u5EA6\u306F\u5C0F\u3055\u3044\u65B9\u306B\
    \u5408\u308F\u305B\u308B)\n    Derived& operator-=(const Derived &P) {\n     \
    \   poly.resize(max(poly.size(), P.poly.size()));\n        for (int i = 0; i <\
    \ (int) P.poly.size(); i++) { poly[i] -= P.poly[i]; }\n        precision = min(precision,\
    \ P.precision);\n        weak_resize();\n        reduce();\n        return self();\n\
    \    }\n\n    Derived& operator-=(const mint &a) {\n        if (poly.empty())\
    \ { resize(1); }\n        unless (poly.empty()) { poly[0] -= a; }\n        reduce();\n\
    \        return self();\n    }\n\n    friend Derived operator-(const Derived &lhs,\
    \ const Derived &rhs) { return Derived(lhs) -= rhs; }\n    Derived operator-(const\
    \ mint &a) const { return Derived(self()) -= a; }\n\n    // \u30B9\u30AB\u30E9\
    \u30FC\u500D\n    Derived& operator*=(const mint &a) {\n        for (int i = 0;\
    \ i < size(); i++) { poly[i] *= a; }\n        reduce();\n        return self();\n\
    \    }\n\n    Derived operator*(const mint &a) const { return Derived(self())\
    \ *= a; }\n    friend Derived operator*(const mint &a, const Derived &P) { return\
    \ Derived(P) *= a; }\n\n    // \u30B9\u30AB\u30E9\u30FC\u9664\u7B97\n    Derived&\
    \ operator/=(const mint &a) {\n        mint a_inv = a.inverse();\n        for\
    \ (int i = 0; i < size(); i++) { poly[i] *= a_inv; }\n        return self();\n\
    \    }\n\n    Derived operator/(const mint &a) const { return Derived(self())\
    \ /= a; }\n\n    // index\n    mint operator[] (int k) const { return (k < poly.size())\
    \ ? poly[k] : 0; }\n\n    // istream\n    friend istream &operator>>(istream &is,\
    \ Modulo_Polynomial &P) {\n        P.poly.resize(P.precision);\n        for (int\
    \ i = 0; i < (int)P.precision; i++) { is >> P.poly[i]; }\n        return (is);\n\
    \    }\n\n    // ostream\n    friend ostream &operator<<(ostream &os, const Modulo_Polynomial\
    \ &P){\n        for (int i = 0; i < (int)P.poly.size(); i++){\n            os\
    \ << (i ? \" \" : \"\") << P[i];\n        }\n        return os;\n    }\n\n   \
    \ // poly \u3067\u4FDD\u6301\u3057\u3066\u3044\u308B\u30D9\u30AF\u30C8\u30EB\u306E\
    \u9577\u3055\u3092 size \u306B\u3059\u308B.\n    // size = -1 \u306E\u3068\u304D\
    \u306F, size = precision \u306B\u5909\u63DB\u3055\u308C\u308B.\n    void resize(int\
    \ size = -1) {\n        if (size == -1) { size = this -> precision; }\n      \
    \  size = min(size, this -> precision);\n        poly.resize(size);\n    }\n\n\
    \    /// @brief poly \u306E\u30B5\u30A4\u30BA\u304C size \u3088\u308A\u5927\u304D\
    \u3044\u5834\u5408\u306E\u307F, size \u306B\u5207\u308A\u8A70\u3081\u308B.\n \
    \   /// @param size \u6307\u5B9A\u3059\u308B\u30B5\u30A4\u30BA. -1 \u306E\u5834\
    \u5408\u306F precision \u3092\u4F7F\u7528\u3059\u308B.\n    void weak_resize(int\
    \ size = -1) {\n        if (size == -1) { size = this->precision; }\n\n      \
    \  if (size >= this->poly.size()) return;\n\n        resize(size);\n    }\n\n\
    \    bool is_zero() const {\n        for (auto &a: poly) { unless(a.is_zero())\
    \ {return false;} }\n        return true;\n    }\n\n    // \u9AD8\u6B21\u306B\u9023\
    \u306A\u308B 0 \u3092\u524A\u9664\u3059\u308B\n    void reduce() {\n        while\
    \ (!poly.empty() && poly.back().is_zero()) { poly.pop_back(); }\n    }\n\n   \
    \ // \u4FDD\u6301\u3057\u3066\u3044\u308B\u591A\u9805\u5F0F\u306E\u4E57\u6CD5\u306E\
    \u9805\u306E\u9577\u3055\u3092\u6C42\u3081\u308B\n    int size() const { return\
    \ poly.size(); }\n\n    // \u6B21\u6570\u3092\u6C42\u3081\u308B (\u30BC\u30ED\u591A\
    \u9805\u5F0F\u306E\u6642\u306F -1)\n    int degree() const {\n        for (int\
    \ d = size() - 1; d >= 0; d--) {\n            unless(poly[d].is_zero()) { return\
    \ d; }\n        }\n        return -1;\n    }\n\n    // \u4F4D\u6570 (\u4FC2\u6570\
    \u304C\u975E\u30BC\u30ED\u3067\u3042\u308B\u6B21\u6570\u306E\u6700\u5C0F\u5024\
    )\n    int order() const {\n        for (int d = 0; d < size(); d++) {\n     \
    \       unless(poly[d].is_zero()) { return d; }\n        }\n        return -1;\n\
    \    }\n};\n#line 2 \"Modulo_Polynomial/Numeric_Theory_Translation.hpp\"\n\n//\
    \ Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo_Polynomial/Numeric_Theory_Translation.hpp\n\
    \n#line 7 \"Modulo_Polynomial/Numeric_Theory_Translation.hpp\"\n\ntemplate<typename\
    \ F>\nclass Numeric_Theory_Translation {\n    public:\n    F primitive;\n    vector<F>\
    \ root, iroot, rate2, irate2, rate3, irate3;\n\n    public:\n    Numeric_Theory_Translation()\
    \ {\n        primitive = primitive_root();\n        build_up();\n    }\n\n   \
    \ private:\n    F primitive_root(){\n        if (F::mod() == 2) { return F(1);\
    \ }\n        if (F::mod() == 998244353) { return F(3); }\n\n        vector<int>\
    \ fac;\n        int v = F::mod() - 1;\n\n        for (int q = 2; q * q <= v; q++){\n\
    \            int e = 0;\n            while (v % q == 0){\n                e++;\
    \ v /= q;\n            }\n\n            if (e > 0) { fac.emplace_back(q); }\n\
    \        }\n\n        if (v > 1) { fac.emplace_back(v); }\n\n        F g(2);\n\
    \        while (true) {\n            bool flag = true;\n            for (int q:\
    \ fac) {\n                if (pow(g, (F::mod() - 1) / q) == 1){\n            \
    \        flag = false;\n                    break;\n                }\n      \
    \      }\n            if (flag) { break; }\n            g += 1;\n        }\n \
    \       return g;\n    }\n\n    void build_up() {\n        int x = ~(F::mod()\
    \ - 1) & (F::mod() - 2);\n        int rank2 = bit_length(x);\n\n        root.resize(rank2\
    \ + 1); iroot.resize(rank2 + 1);\n        rate2.resize(max(0, rank2 - 1)); irate2.resize(max(0,\
    \ rank2 - 1));\n        rate3.resize(max(0, rank2 - 2)); irate3.resize(max(0,\
    \ rank2 - 2));\n\n        root.back() = pow(primitive, (F::mod() - 1) >> rank2);\n\
    \        iroot.back() = root.back().inverse();\n\n        for (int i = rank2 -\
    \ 1; i >= 0; i--){\n            root[i] = root[i + 1] * root[i + 1];\n       \
    \     iroot[i] = iroot[i + 1] * iroot[i + 1];\n        }\n\n        F prod(1),\
    \ iprod(1);\n        for (int i = 0; i < rank2 - 1; i++){\n            rate2[i]\
    \ = root[i + 2] * prod;\n            irate2[i] = iroot[i + 2] * prod;\n\n    \
    \        prod *= iroot[i + 2]; iprod *= root[i + 2];\n        }\n\n        prod\
    \ = 1; iprod = 1;\n        for (int i = 0; i < rank2 - 2; i++){\n            rate3[i]\
    \ = root[i + 3] * prod;\n            irate3[i] = iroot[i + 3] * iprod;\n\n   \
    \         prod *= iroot[i + 3]; iprod *= root[i + 3];\n        }\n    }\n\n  \
    \  public:\n    void ntt(vector<F> &A){\n        int N = A.size();\n        int\
    \ h = ceil_log2(N);\n\n        F I = root[2];\n        for (int l = 0; l < h;){\n\
    \            if (h - l == 1){\n                int p = 1 << (h - l - 1);\n   \
    \             F rot(1);\n                for (int s = 0; s < (1 << l); s++){\n\
    \                    int offset = s << (h - l);\n                    for(int i\
    \ = 0; i < p; i++){\n                        F x = A[i + offset], y = A[i + offset\
    \ + p] * rot;\n                        A[i + offset] = x + y;\n              \
    \          A[i + offset + p] = x - y;\n                    }\n\n             \
    \       unless (s + 1 == (1 << l)){ rot *= rate2[bit_length(~s & -(~s)) - 1];\
    \ }\n                }\n                l++;\n            } else {\n         \
    \       int p = 1 << (h - l - 2);\n                F rot(1);\n               \
    \ for (int s = 0; s < (1 << l); s++){\n                    F rot2 = rot * rot,\
    \ rot3 = rot2 * rot;\n                    int offset = s << (h - l);\n       \
    \             for (int i = 0; i < p; i++){\n                        F a0 = A[i\
    \ + offset];\n                        F a1 = A[i + offset + p] * rot;\n      \
    \                  F a2 = A[i + offset + 2 * p] * rot2;\n                    \
    \    F a3 = A[i + offset + 3 * p] * rot3;\n\n                        F alpha =\
    \ (a1 - a3) * I;\n\n                        A[i + offset]         = a0 + a2 +\
    \ a1 + a3;\n                        A[i + offset + p]     = a0 + a2 - a1 - a3;\n\
    \                        A[i + offset + 2 * p] = a0 - a2 + alpha;\n          \
    \              A[i + offset + 3 * p] = a0 - a2 - alpha;\n                    }\n\
    \n                    unless(s + 1 == 1 << l) { rot *= rate3[bit_length(~s & -(~s))\
    \ - 1]; }\n                }\n                l += 2;\n            }\n       \
    \ }\n    }\n\n    public:\n    void inverse_ntt(vector<F> &A){\n        int N\
    \ = A.size();\n        int h = ceil_log2(N);\n\n        F J = iroot[2];\n    \
    \    for (int l = h; l > 0;){\n            if (l == 1){\n                int p\
    \ = 1 << (h - l);\n                F irot(1);\n                for (int s = 0;\
    \ s < (1 << (l - 1)); s++){\n                    int offset = s << (h - l + 1);\n\
    \                    for(int i = 0; i < p; i++){\n                        F x\
    \ = A[i + offset], y = A[i + offset + p];\n                        A[i + offset]\
    \   = x + y;\n                        A[i + offset + p] = (x - y) * irot;\n  \
    \                  }\n\n                    unless (s+1 == 1 << (l - 1) ) { irot\
    \ *= irate2[bit_length(~s & -(~s)) -1]; }\n                }\n               \
    \ l--;\n            } else {\n                int p = 1 << (h - l);\n        \
    \        F irot(1);\n                for (int s=0; s<(1<<(l-2)); s++){\n     \
    \               F irot2 = irot * irot, irot3 = irot2  *irot;\n               \
    \     int offset=s<<(h-l+2);\n                    for (int i = 0; i < p; i++){\n\
    \                        F a0 = A[i + offset];\n                        F a1 =\
    \ A[i + offset + p];\n                        F a2 = A[i + offset + 2 * p];\n\
    \                        F a3 = A[i + offset + 3 * p];\n\n                   \
    \     F beta = (a2 - a3) * J;\n\n                        A[i + offset]       \
    \  = a0 + a2 + a1 + a3;\n                        A[i + offset + p]     = (a0 -\
    \ a1 + beta) * irot;\n                        A[i + offset + 2 * p] = (a0 + a1\
    \ - a2 - a3) * irot2;\n                        A[i + offset + 3 * p] = (a0 - a1\
    \ - beta) * irot3;\n                    }\n\n                    unless (s + 1\
    \ == 1 << (l - 2)) { irot *= irate3[bit_length(~s & -(~s)) - 1]; }\n         \
    \       }\n                l-=2;\n            }\n        }\n\n        F N_inv=F(N).inverse();\n\
    \        for (int i=0; i<N; i++) A[i]*=N_inv;\n    }\n\n    vector<F> convolution(vector<F>\
    \ A, vector<F> B){\n        if (A.empty() || B.empty()) return vector<F>{};\n\n\
    \        int M=A.size(), N=B.size(), L=M+N-1;\n        if (min(M,N)<64){\n   \
    \         vector<F> C(L);\n            for(int i=0; i<M; i++){\n             \
    \   for (int j=0; j<N; j++){\n                    C[i+j]+=A[i]*B[j];\n       \
    \         }\n            }\n            return C;\n        }\n\n        int h=bit_length(L);\n\
    \        int K=1<<h;\n\n        vector<F> X(K), Y(K);\n        copy(A.begin(),\
    \ A.end(), X.begin());\n        copy(B.begin(), B.end(), Y.begin());\n\n     \
    \   ntt(X); ntt(Y);\n        for (int i=0; i<K; i++) X[i]*=Y[i];\n\n        inverse_ntt(X);\
    \ X.resize(L);\n        return X;\n    }\n};\n#line 7 \"Modulo_Polynomial/Fast_Power_Series.hpp\"\
    \n\ntemplate<typename mint>\nclass Fast_Power_Series : public Modulo_Polynomial<mint,\
    \ Fast_Power_Series<mint>> {\n    using Base = Modulo_Polynomial<mint, Fast_Power_Series<mint>>;\n\
    \    protected:\n    static Numeric_Theory_Translation<mint> calculator;\n\n \
    \   public:\n    // \u5171\u6709\u306E\u6570\u8AD6\u5909\u63DB\u5668. ntt \u3092\
    \u76F4\u63A5\u4F7F\u3046\u51E6\u7406 (Bostan-Mori \u6CD5\u306A\u3069) \u304B\u3089\
    \u53C2\u7167\u3059\u308B.\n    static Numeric_Theory_Translation<mint>& translator()\
    \ { return calculator; }\n\n    // \u4FC2\u6570\u5217 A, B \u306E\u7573\u307F\u8FBC\
    \u307F (\u591A\u9805\u5F0F\u3068\u3057\u3066\u306E\u7A4D\u306E\u4FC2\u6570\u5217\
    ) \u3092\u6C42\u3081\u308B.\n    static vector<mint> convolution(const vector<mint>\
    \ &A, const vector<mint> &B) { return calculator.convolution(A, B); }\n\n    Fast_Power_Series(vector<mint>\
    \ _poly, int _precision) : Base(_poly, _precision) {}\n\n    Fast_Power_Series()\
    \ = default;\n    Fast_Power_Series(vector<mint> _poly) : Fast_Power_Series(_poly,\
    \ _poly.size()) {}\n    Fast_Power_Series(int _precision) : Fast_Power_Series({},\
    \ _precision) {}\n\n    // \u7DDA\u5F62\u6F14\u7B97 (\u52A0\u6E1B\u7B97, \u30B9\
    \u30AB\u30E9\u30FC\u500D\u30FB\u9664\u7B97) \u306F\u57FA\u5E95\u30AF\u30E9\u30B9\
    \u306E\u3082\u306E\u3092\u4F7F\u3046.\n    using Base::operator+=;\n    using\
    \ Base::operator-=;\n    using Base::operator*=;\n    using Base::operator/=;\n\
    \n    friend Fast_Power_Series operator*(const ll &a, const Fast_Power_Series\
    \ &P) { return mint(a) * P; }\n\n    // \u7A4D\n    Fast_Power_Series& operator*=(const\
    \ Fast_Power_Series &P) {\n        auto tmp = calculator.convolution(this->poly,\
    \ P.poly);\n\n        this->poly = tmp;\n        this->precision = min(this->precision,\
    \ P.precision);\n\n        this->weak_resize();\n        this->reduce();\n   \
    \     return *this;\n    }\n\n    friend Fast_Power_Series operator*(const Fast_Power_Series\
    \ &lhs, const Fast_Power_Series &rhs) { return Fast_Power_Series(lhs) *= rhs;\
    \ }\n\n    // \u591A\u9805\u5F0F\u3068\u3057\u3066\u306E\u7A4D. \u7CBE\u5EA6\u306F\
    \u7D50\u679C\u306E\u6B21\u6570\u306B\u5408\u308F\u305B\u3066\u81EA\u52D5\u62E1\
    \u5F35\u3055\u308C\u308B.\n    Fast_Power_Series mul_poly(const Fast_Power_Series\
    \ &P) const {\n        auto tmp = calculator.convolution(this->poly, P.poly);\n\
    \        return Fast_Power_Series(tmp, tmp.size());\n    }\n\n    // \u4FC2\u6570\
    \u5217 P (P[0] != 0) \u306E (mod X^d) \u306B\u304A\u3051\u308B\u9006\u5143\u306E\
    \u4FC2\u6570\u5217\u3092 Newton \u6CD5\u3067\u6C42\u3081\u308B.\n    static vector<mint>\
    \ inverse_vector(const vector<mint> &P, int d) {\n        int n = P.size();\n\
    \        assert(!P.empty() && !P[0].is_zero());\n\n        vector<mint> G{P[0].inverse()};\n\
    \        while ((int) G.size() < d) {\n            int m = G.size();\n       \
    \     vector<mint> A(P.begin(), P.begin() + min(n, 2 * m));\n            A.resize(2\
    \ * m);\n            vector<mint> B(G);\n            B.resize(2 * m);\n\n    \
    \        calculator.ntt(A); calculator.ntt(B);\n            for (int i = 0; i\
    \ < 2 * m; i++) { A[i] *= B[i]; }\n\n            calculator.inverse_ntt(A);\n\
    \            A.erase(A.begin(), A.begin() + m);\n            A.resize(2 * m);\n\
    \n            calculator.ntt(A);\n            for (int i = 0; i < 2 * m; i++)\
    \ { A[i] *= -B[i]; }\n\n            calculator.inverse_ntt(A);\n\n           \
    \ G.insert(G.end(), A.begin(), A.begin() + m);\n        }\n\n        G.resize(d);\n\
    \        return G;\n    }\n\n    // (mod X^d) \u306B\u304A\u3051\u308B\u9006\u5143\
    \u3092\u6C42\u3081\u308B\n    // d = -1 \u306E\u3068\u304D\u306F, d = precision\
    \ \u306B\u306A\u308B.\n    Fast_Power_Series inverse(int d = -1) const {\n   \
    \     vector<mint> p = inverse_vector(this->poly, (d == -1) ? this->precision\
    \ : min(d, this->precision));\n        return {p, this->precision};\n    }\n\n\
    \    // \u591A\u9805\u5F0F\u5217 A[0], A[1], ... \u306E\u7DCF\u7A4D\u306E\u4FC2\
    \u6570\u5217\u3092\u6C42\u3081\u308B.\n    static vector<mint> multiple_convolution(vector<vector<mint>>\
    \ A) {\n        if (A.empty()) { return {1}; }\n\n        deque<int> queue(A.size());\n\
    \        iota(queue.begin(), queue.end(), 0);\n\n        while (queue.size() >\
    \ 1) {\n            int i = queue.front(); queue.pop_front();\n            int\
    \ j = queue.front(); queue.pop_front();\n\n            A[i] = calculator.convolution(A[i],\
    \ A[j]);\n            queue.emplace_back(i);\n        }\n\n        return A[queue.back()];\n\
    \    }\n\n    // \u9664\u7B97\n    Fast_Power_Series& operator/=(const Fast_Power_Series\
    \ &P) {\n        vector<mint> inv = inverse_vector(P.poly, P.precision);\n   \
    \     this->poly = calculator.convolution(this->poly, inv);\n        this->precision\
    \ = min(this->precision, P.precision);\n        this->weak_resize();\n       \
    \ this->reduce();\n        return *this;\n    }\n\n    friend Fast_Power_Series\
    \ operator/(const Fast_Power_Series &lhs, const Fast_Power_Series &rhs) { return\
    \ Fast_Power_Series(lhs) /= rhs; }\n\n    // \u591A\u9805\u5F0F\u3068\u3057\u3066\
    \u306E\u9664\u7B97\n    Fast_Power_Series div(const Fast_Power_Series &B) {\n\
    \        this->reduce(); // B.reduce(); const \u306A\u306E\u3067\u5909\u66F4\u3057\
    \u306A\u3044\n\n        int n = this->poly.size(), m = B.poly.size();\n\n    \
    \    if (n < m) { return Fast_Power_Series({0}); }\n\n        vector<mint> a_rev(this->poly),\
    \ b_rev(B.poly);\n        reverse(a_rev.begin(), a_rev.end());\n        reverse(b_rev.begin(),\
    \ b_rev.end());\n\n        int k = n - m + 1;\n        if (a_rev.size() > k) {\
    \ a_rev.resize(k); }\n        if (b_rev.size() > k) { b_rev.resize(k); }\n   \
    \     vector<mint> c = calculator.convolution(a_rev, inverse_vector(b_rev, k));\n\
    \        c.resize(k);\n        reverse(c.begin(), c.end());\n        return Fast_Power_Series(c,\
    \ n);\n    }\n\n    Fast_Power_Series& operator%=(const Fast_Power_Series &B)\
    \ {\n        Fast_Power_Series Q = this->div(B);\n        vector<mint> product\
    \ = calculator.convolution(B.poly, Q.poly);\n        if (this->poly.size() < product.size())\
    \ { this->poly.resize(product.size()); }\n        for (int i = 0; i < product.size();\
    \ i++) { this->poly[i] -= product[i]; }\n        this->reduce();\n        return\
    \ *this;\n    }\n\n    friend Fast_Power_Series operator%(const Fast_Power_Series\
    \ &lhs, const Fast_Power_Series &rhs) { return Fast_Power_Series(lhs) %= rhs;\
    \ }\n\n    pair<Fast_Power_Series, Fast_Power_Series> divmod(const Fast_Power_Series\
    \ &B) {\n        Fast_Power_Series Q = this->div(B);\n        vector<mint> product\
    \ = calculator.convolution(B.poly, Q.poly);\n\n        Fast_Power_Series R(*this);\n\
    \        if (R.poly.size() < product.size()) { R.poly.resize(product.size());\
    \ }\n        for (int i = 0; i < product.size(); i++) { R.poly[i] -= product[i];\
    \ }\n        R.reduce();\n        return {Q, R};\n    }\n};\n\ntemplate<typename\
    \ mint>\nNumeric_Theory_Translation<mint> Fast_Power_Series<mint>::calculator\
    \ = Numeric_Theory_Translation<mint>();\n\ntemplate<typename mint>\npair<Fast_Power_Series<mint>,\
    \ Fast_Power_Series<mint>> divmod(Fast_Power_Series<mint> &A, const Fast_Power_Series<mint>\
    \ &B) {\n    return A.divmod(B);\n}\n#line 2 \"Modulo_Polynomial/Fraction_Coefficient.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo_Polynomial/Fraction_Coefficient.hpp\n\
    \n#line 7 \"Modulo_Polynomial/Fraction_Coefficient.hpp\"\n\ntemplate<typename\
    \ mint>\nmint Fraction_Coefficient(const Fast_Power_Series<mint> &P, const Fast_Power_Series<mint>\
    \ &Q, ll N) {\n    vector<mint> p(P.poly), q(Q.poly);\n\n    // Q(0) != 0 \u304B\
    \u3064 deg P < deg Q (= |q| - 1 \u3088\u308A\u5927\u304D\u304F\u306A\u3044) \u3067\
    \u3042\u308B\u3053\u3068.\n    assert(!q.empty() && !q[0].is_zero());\n    assert(p.size()\
    \ <= q.size());\n\n    int m = 1 << ceil_log2(q.size());\n\n    auto &calc = Fast_Power_Series<mint>::translator();\n\
    \n    p.resize(2 * m);\n    q.resize(2 * m);\n\n    while (N > 0) {\n        vector<mint>\
    \ r(2 * m);\n        for (int i = 0; i < 2 * m; i++) { r[i] = (i % 2 == 0) ? q[i]\
    \ : -q[i]; }\n\n        calc.ntt(p), calc.ntt(q), calc.ntt(r);\n        for (int\
    \ i = 0; i < 2 * m; i++) { p[i] *= r[i]; q[i] *= r[i]; }\n\n        calc.inverse_ntt(p);\
    \ calc.inverse_ntt(q);\n\n        if (N % 2 == 0) {\n            for (int i =\
    \ 0; i < m; i++) { p[i] = p[2 * i]; }\n        } else {\n            for (int\
    \ i = 0; i < m; i++) { p[i] = p[2 * i + 1]; }\n        }\n\n        for (int i\
    \ = 0; i < m; i++) { q[i] = q[2 * i]; }\n\n        for (int i = m; i < 2 * m;\
    \ i++) { p[i] = q[i] = 0; }\n\n        N /= 2;\n    }\n\n    return p[0] / q[0];\n\
    }\n#line 8 \"Modulo_Polynomial/Nth_Term_of_Linearly_Recurrent_Sequence.hpp\"\n\
    \n/**\n * @brief \u7DDA\u5F62\u56DE\u5E30\u6570\u5217\u306E\u751F\u6210\u95A2\u6570\
    \u306E\u5206\u5B50 $P$ \u3068\u5206\u6BCD $Q$ \u3092\u6C42\u3081\u308B\n * @details\
    \ \n * $a_i = c_0 a_{i-1} + c_1 a_{i-2} + \\dots + c_{d-1} a_{i-d}$ \u3067\u5B9A\
    \u7FA9\u3055\u308C\u308B\u6570\u5217\u306E\u6BCD\u95A2\u6570\u3092 $A(x) = \\\
    sum a_i x^i = P(x)/Q(x)$ \u3068\u3059\u308B\u3002\n * \u3053\u306E\u3068\u304D\
    \u3001$Q(x) = 1 - c_0 x - c_1 x^2 - \\dots - c_{d-1} x^d$\u3001\n * $P(x) = A(x)Q(x)\
    \ \\pmod{x^d}$ \u3068\u306A\u308B\u3002\n * \n * @tparam mint \u4F53\u306E\u8981\
    \u7D20\u306E\u578B\n * @param a \u521D\u9805\u306E\u30EA\u30B9\u30C8 [a_0, a_1,\
    \ ..., a_{d-1}]\n * @param c \u6F38\u5316\u5F0F\u306E\u4FC2\u6570 [c_0, c_1, ...,\
    \ c_{d-1}]\n * @return pair<Fast_Power_Series<mint>, Fast_Power_Series<mint>>\
    \ {\u5206\u5B50 P, \u5206\u6BCD Q}\n */\ntemplate<typename mint>\npair<Fast_Power_Series<mint>,\
    \ Fast_Power_Series<mint>> Generating_Function_of_Linearly_Recurrent_Sequence(const\
    \ vector<mint> &a, const vector<mint> &c) {\n    using FPS = Fast_Power_Series<mint>;\n\
    \    int d = c.size();\n    int k = a.size();\n    FPS A(a, max(d, k) + 1);\n\n\
    \    vector<mint> q(d + 1);\n    q[0] = 1;\n    for (int i = 0; i < d; i++) q[i\
    \ + 1] = -c[i];\n    FPS Q(q, d + 1);\n\n    FPS P = A * Q;\n    P.resize(d);\n\
    \n    return {P, Q};\n}\n\n/**\n * @brief \u7DDA\u5F62\u56DE\u5E30\u6570\u5217\
    \u306E\u7B2C n \u9805\u3092\u6C42\u3081\u308B\n * @details \n * $a_i = c_0 a_{i-1}\
    \ + c_1 a_{i-2} + \\dots + c_{d-1} a_{i-d}$ \u3067\u5B9A\u7FA9\u3055\u308C\u308B\
    \u7DDA\u5F62\u56DE\u5E30\u6570\u5217\u306E\u7B2C $n$ \u9805\u3092\u8A08\u7B97\u3059\
    \u308B\u3002\n * \u5185\u90E8\u3067 Bostan-Mori \u6CD5 (Fraction_Coefficient)\
    \ \u3092\u4F7F\u7528\u3057\u3066\u3044\u308B\u3002\n * \n * @tparam mint \u4F53\
    \u306E\u8981\u7D20\u306E\u578B (modint\u7B49)\n * @param a \u521D\u9805\u306E\u30EA\
    \u30B9\u30C8 [a_0, a_1, ..., a_{d-1}] (d \u306F\u6570\u5217\u306E\u6B21\u6570\
    )\n * @param c \u6F38\u5316\u5F0F\u306E\u4FC2\u6570 [c_0, c_1, ..., c_{d-1}]\n\
    \ * @param n \u6C42\u3081\u305F\u3044\u9805\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9 (0-indexed)\n * @param offset \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\u306B\
    \u5BFE\u3059\u308B\u30AA\u30D5\u30BB\u30C3\u30C8\u3002\u5B9F\u969B\u306E\u8A08\
    \u7B97\u3067\u306F n - offset \u756A\u76EE\u306E\u9805\u3092\u8FD4\u3059\u3002\
    \n * @return mint \u7B2C n \u9805\u306E\u5024\n * @note \u8A08\u7B97\u91CF: O(d\
    \ log d log n)\n */\ntemplate<typename mint>\nmint Nth_Term_of_Linearly_Recurrent_Sequence(const\
    \ vector<mint> &a, const vector<mint> &c, ll n, ll offset = 0) {\n    int k =\
    \ a.size();\n    n -= offset;\n\n    if (n < 0) { return 0; }\n    if (n < k)\
    \ { return a[n]; }\n\n    auto [P, Q] = Generating_Function_of_Linearly_Recurrent_Sequence(a,\
    \ c);\n\n    return Fraction_Coefficient(P, Q, n);\n}\n#line 7 \"Linear_Algebra/Predict_Nth_Term.hpp\"\
    \n\n/**\n * @brief \u6570\u5217\u306E\u63A5\u982D\u8F9E\u304B\u3089\u7B2C k \u9805\
    \u3092\u4E88\u6E2C\u3059\u308B\n * @details \n * \u4E0E\u3048\u3089\u308C\u305F\
    \u6570\u5217 a \u304B\u3089\u6700\u77ED\u7DDA\u5F62\u6F38\u5316\u5F0F\u3092\u63A8\
    \u5B9A\u3057\u3001\u7B2C k \u9805 (0-indexed) \u3092\u8A08\u7B97\u3059\u308B.\n\
    \ * \n * @tparam F \u4F53\u306E\u8981\u7D20\u306E\u578B\n * @param a \u6570\u5217\
    \u306E\u6700\u521D\u306E\u6570\u9805\n * @param k \u6C42\u3081\u305F\u3044\u9805\
    \u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n * @return F \u4E88\u6E2C\u3055\u308C\
    \u308B\u7B2C k \u9805\u306E\u5024\n * @note \u8A08\u7B97\u91CF: O(|a|^2 + d log\
    \ d log k) (d \u306F\u63A8\u5B9A\u3055\u308C\u305F\u6F38\u5316\u5F0F\u306E\u6B21\
    \u6570)\n */\ntemplate <typename F>\nF Predict_Nth_Term(const vector<F>& a, long\
    \ long k) {\n    if (k < (int)a.size()) return a[k];\n    \n    vector<F> c =\
    \ Find_Linear_Recurrence(a);\n    if (c.empty()) return F(0);\n\n    int d = int(c.size());\n\
    \    vector<F> initial_terms(a.begin(), a.begin() + min<int>(int(a.size()), d));\n\
    \    return Nth_Term_of_Linearly_Recurrent_Sequence<F>(initial_terms, c, k);\n\
    }\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Predict_Nth_Term.hpp\n\
    \n#include \"Find_Linear_Recurrence.hpp\"\n#include \"../Modulo_Polynomial/Nth_Term_of_Linearly_Recurrent_Sequence.hpp\"\
    \n\n/**\n * @brief \u6570\u5217\u306E\u63A5\u982D\u8F9E\u304B\u3089\u7B2C k \u9805\
    \u3092\u4E88\u6E2C\u3059\u308B\n * @details \n * \u4E0E\u3048\u3089\u308C\u305F\
    \u6570\u5217 a \u304B\u3089\u6700\u77ED\u7DDA\u5F62\u6F38\u5316\u5F0F\u3092\u63A8\
    \u5B9A\u3057\u3001\u7B2C k \u9805 (0-indexed) \u3092\u8A08\u7B97\u3059\u308B.\n\
    \ * \n * @tparam F \u4F53\u306E\u8981\u7D20\u306E\u578B\n * @param a \u6570\u5217\
    \u306E\u6700\u521D\u306E\u6570\u9805\n * @param k \u6C42\u3081\u305F\u3044\u9805\
    \u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n * @return F \u4E88\u6E2C\u3055\u308C\
    \u308B\u7B2C k \u9805\u306E\u5024\n * @note \u8A08\u7B97\u91CF: O(|a|^2 + d log\
    \ d log k) (d \u306F\u63A8\u5B9A\u3055\u308C\u305F\u6F38\u5316\u5F0F\u306E\u6B21\
    \u6570)\n */\ntemplate <typename F>\nF Predict_Nth_Term(const vector<F>& a, long\
    \ long k) {\n    if (k < (int)a.size()) return a[k];\n    \n    vector<F> c =\
    \ Find_Linear_Recurrence(a);\n    if (c.empty()) return F(0);\n\n    int d = int(c.size());\n\
    \    vector<F> initial_terms(a.begin(), a.begin() + min<int>(int(a.size()), d));\n\
    \    return Nth_Term_of_Linearly_Recurrent_Sequence<F>(initial_terms, c, k);\n\
    }\n"
  dependsOn:
  - Linear_Algebra/Find_Linear_Recurrence.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Modulo_Polynomial/Nth_Term_of_Linearly_Recurrent_Sequence.hpp
  - Algebra/modint.hpp
  - Modulo_Polynomial/Fast_Power_Series.hpp
  - Modulo_Polynomial/Modulo_Polynomial.hpp
  - Modulo_Polynomial/Numeric_Theory_Translation.hpp
  - Modulo_Polynomial/Fraction_Coefficient.hpp
  isVerificationFile: false
  path: Linear_Algebra/Predict_Nth_Term.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: Linear_Algebra/Predict_Nth_Term.hpp
layout: document
title: "\u7DDA\u5F62\u6F38\u5316\u5F0F\u306B\u304A\u3051\u308B\u7B2C $N$ \u9805\u306E\
  \u4E88\u6E2C"
---

## Outline

線形漸化式を満たすことが保証されている列 $(a_n)$ の先頭何項かから, 第 $k$ 項を求める.

## History 

|日付|内容|
|:---:|:---:|
|2026/04/19| Predict_Nth_Term の実装 |
