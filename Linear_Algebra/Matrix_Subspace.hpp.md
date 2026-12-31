---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: Linear_Algebra/Field_Matrix.hpp
    title: "\u4F53\u4E0A\u306E\u884C\u5217"
  - icon: ':x:'
    path: Linear_Algebra/Field_Vector.hpp
    title: "\u6570\u30D9\u30AF\u30C8\u30EB"
  - icon: ':x:'
    path: Linear_Algebra/Field_Vector_Space.hpp
    title: "\u30D9\u30AF\u30C8\u30EB\u7A7A\u9593"
  - icon: ':x:'
    path: Linear_Algebra/Matrix_Vectors.hpp
    title: Linear_Algebra/Matrix_Vectors.hpp
  - icon: ':x:'
    path: Linear_Algebra/Reduction.hpp
    title: Linear_Algebra/Reduction.hpp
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
    path: verify/yosupo_library_checker/linear_algebra/System_of_Linear_Equations.test.cpp
    title: verify/yosupo_library_checker/linear_algebra/System_of_Linear_Equations.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    document_title: "\u884C\u5217 A \u306E\u884C\u7A7A\u9593 (Row Space) \u3092\u6C42\
      \u3081\u308B"
    links:
    - https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Matrix_Subspace.hpp
  bundledCode: "#line 2 \"Linear_Algebra/Matrix_Subspace.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Matrix_Subspace.hpp\n\
    \n#line 2 \"Linear_Algebra/Matrix_Vectors.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Matrix_Vectors.hpp\n\
    \n#line 2 \"Linear_Algebra/Field_Vector_Space.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Field_Vector_Space.hpp\n\
    \n#line 2 \"Linear_Algebra/Field_Vector.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Field_Vector.hpp\n\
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
    \    }\n};\n#line 2 \"Linear_Algebra/Field_Matrix.hpp\"\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Field_Matrix.hpp\n\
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
    \ += block_h;\n    }\n    return res;\n}\n#line 7 \"Linear_Algebra/Field_Vector.hpp\"\
    \n\n/**\n * @brief \u4F53 F \u4E0A\u306E\u30D9\u30AF\u30C8\u30EB\u7A7A\u9593\u306E\
    \u5143\uFF08\u30D9\u30AF\u30C8\u30EB\uFF09\u3092\u8868\u3059\u30AF\u30E9\u30B9\
    \n * @tparam F \u4F53\u306E\u8981\u7D20\u306E\u578B\uFF08\u52A0\u6E1B\u4E57\u9664\
    \u304C\u5B9A\u7FA9\u3055\u308C\u3066\u304A\u308A\u3001F(0), F(1), .inverse() \u7B49\
    \u3092\u6301\u3064\u3053\u3068\uFF09\n */\ntemplate<typename F>\nclass Field_Vector\
    \ {\n    private:\n    vector<F> vec; ///< \u30D9\u30AF\u30C8\u30EB\u306E\u6210\
    \u5206\u3092\u683C\u7D0D\u3059\u308B\u52D5\u7684\u914D\u5217\n\n    public:\n\
    \    /** @brief \u30C7\u30D5\u30A9\u30EB\u30C8\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\
    \u30BF */\n    Field_Vector() = default;\n    /** @brief std::vector \u304B\u3089\
    \u306E\u5909\u63DB\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF */\n    Field_Vector(const\
    \ vector<F> &_vec): vec(_vec) {};\n    /** @brief \u6B21\u5143 n \u306E\u96F6\u30D9\
    \u30AF\u30C8\u30EB\u3092\u751F\u6210\u3059\u308B\u30B3\u30F3\u30B9\u30C8\u30E9\
    \u30AF\u30BF */\n    Field_Vector(const int n): vec(vector<F>(n, F(0))) {};\n\
    \    /** @brief \u521D\u671F\u5316\u30EA\u30B9\u30C8\u304B\u3089\u306E\u30B3\u30F3\
    \u30B9\u30C8\u30E9\u30AF\u30BF */\n    Field_Vector(initializer_list<F> init)\
    \ : vec(init) {}\n\n    /**\n     * @brief \u30D9\u30AF\u30C8\u30EB\u306E\u6B21\
    \u5143\uFF08\u8981\u7D20\u6570\uFF09\u3092\u53D6\u5F97\u3059\u308B\n     * @return\
    \ int \u6B21\u5143\n     */\n    inline int dimension () const { return vec.size();\
    \ }\n    /** @brief dimension() \u306E\u30A8\u30A4\u30EA\u30A2\u30B9 */\n    inline\
    \ int size() const { return vec.size(); }\n\n    /** @name \u30A4\u30C6\u30EC\u30FC\
    \u30BF */\n    ///@{\n    inline typename vector<F>::iterator begin() { return\
    \ vec.begin(); }\n    inline typename vector<F>::iterator end() { return vec.end();\
    \ }\n    inline typename vector<F>::const_iterator begin() const { return vec.begin();\
    \ }\n    inline typename vector<F>::const_iterator end() const { return vec.end();\
    \ }\n    ///@}\n\n    /**\n     * @brief \u7B2C i \u6210\u5206\u3078\u306E\u30A2\
    \u30AF\u30BB\u30B9\n     * @param i \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n   \
    \  * @return const F& \u6210\u5206\n     */\n    inline const F &operator[](int\
    \ i) const { return vec[i]; }\n    /**\n     * @brief \u7B2C i \u6210\u5206\u3078\
    \u306E\u53C2\u7167\n     * @param i \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n   \
    \  * @return F& \u6210\u5206\u3078\u306E\u53C2\u7167\n     */\n    inline F &operator[](int\
    \ i) { return vec[i]; }\n\n    /** @name \u6BD4\u8F03\u6F14\u7B97\u5B50 */\n \
    \   ///@{\n    bool operator==(const Field_Vector &w) const { return vec == w.vec;\
    \ }\n    bool operator!=(const Field_Vector &w) const { return !((*this) == w);\
    \ }\n    ///@}\n\n    /**\n     * @brief \u9006\u5143\uFF08\u5404\u6210\u5206\u3092\
    \ -1 \u500D\u3057\u305F\u30D9\u30AF\u30C8\u30EB\uFF09\u3092\u6C42\u3081\u308B\n\
    \     * @return Field_Vector \u9006\u5143\n     */\n    Field_Vector operator-()\
    \ const {\n        Field_Vector v(dimension ());\n        for (int i = 0; i <\
    \ dimension (); i++){\n            v[i] = -(*this)[i];\n        }\n        return\
    \ v;\n    }\n\n    /** @name \u7B97\u8853\u6F14\u7B97\u5B50 */\n    ///@{\n  \
    \  /**\n     * @brief \u30D9\u30AF\u30C8\u30EB\u52A0\u6CD5\uFF08\u7834\u58CA\u7684\
    \uFF09\n     * @param w \u52A0\u3048\u308B\u30D9\u30AF\u30C8\u30EB\n     * @return\
    \ Field_Vector& \u81EA\u8EAB\u306E\u53C2\u7167\n     */\n    Field_Vector& operator+=(const\
    \ Field_Vector &w) {\n        assert (dimension () == w.dimension ());\n     \
    \   for (int i = 0; i < dimension (); i++){ (*this)[i] += w[i]; }\n        return\
    \ *this;\n    }\n    /**\n     * @brief \u30D9\u30AF\u30C8\u30EB\u52A0\u6CD5\n\
    \     * @param w \u52A0\u3048\u308B\u30D9\u30AF\u30C8\u30EB\n     * @return Field_Vector\
    \ \u548C\n     */\n    Field_Vector operator+(const Field_Vector &w) const { return\
    \ Field_Vector(*this) += w; }\n\n    /**\n     * @brief \u30D9\u30AF\u30C8\u30EB\
    \u6E1B\u6CD5\uFF08\u7834\u58CA\u7684\uFF09\n     * @param w \u5F15\u304F\u30D9\
    \u30AF\u30C8\u30EB\n     * @return Field_Vector& \u81EA\u8EAB\u306E\u53C2\u7167\
    \n     */\n    Field_Vector& operator-=(const Field_Vector &w) {\n        assert\
    \ (dimension () == w.dimension ());\n        for (int i = 0; i < dimension ();\
    \ i++){ (*this)[i] -= w[i]; }\n        return *this;\n    }\n    /**\n     * @brief\
    \ \u30D9\u30AF\u30C8\u30EB\u6E1B\u6CD5\n     * @param w \u5F15\u304F\u30D9\u30AF\
    \u30C8\u30EB\n     * @return Field_Vector \u5DEE\n     */\n    Field_Vector operator-(const\
    \ Field_Vector &w) const { return Field_Vector(*this) -= w; }\n    ///@}\n\n \
    \   /** @name \u30B9\u30AB\u30E9\u30FC\u6F14\u7B97 */\n    ///@{\n    /**\n  \
    \   * @brief \u30B9\u30AB\u30E9\u30FC\u500D\uFF08\u7834\u58CA\u7684\uFF09\n  \
    \   * @param a \u500D\u7387\n     * @return Field_Vector& \u81EA\u8EAB\u306E\u53C2\
    \u7167\n     */\n    Field_Vector& operator*=(const F& a) {\n        for (int\
    \ i = 0; i < dimension (); i++){ (*this)[i] *= a; }\n        return *this;\n \
    \   }\n    /**\n     * @brief \u30B9\u30AB\u30E9\u30FC\u500D\n     * @param a\
    \ \u500D\u7387\n     * @return Field_Vector \u30B9\u30AB\u30E9\u30FC\u500D\u5F8C\
    \u306E\u30D9\u30AF\u30C8\u30EB\n     */\n    Field_Vector operator*(const F &a)\
    \ const { return Field_Vector(*this) *= a; }\n\n    /**\n     * @brief \u30B9\u30AB\
    \u30E9\u30FC\u306B\u3088\u308B\u9664\u7B97\uFF08\u7834\u58CA\u7684\uFF09\n   \
    \  * @param a \u9664\u6570\n     * @return Field_Vector& \u81EA\u8EAB\u306E\u53C2\
    \u7167\n     */\n    Field_Vector& operator/=(const F& a) {\n        const F a_inv\
    \ = a.inverse(); // inverse()\u306E\u7D50\u679C\u3092const\u3067\u4FDD\u6301\n\
    \        for (int i = 0; i < dimension (); i++){ (*this)[i] *= a_inv; }\n    \
    \    return *this;\n    }\n    /**\n     * @brief \u30B9\u30AB\u30E9\u30FC\u306B\
    \u3088\u308B\u9664\u7B97\n     * @param a \u9664\u6570\n     * @return Field_Vector\
    \ \u9664\u7B97\u5F8C\u306E\u30D9\u30AF\u30C8\u30EB\n     */\n    Field_Vector\
    \ operator/(const F &a) const { return Field_Vector(*this) /= a; }\n    ///@}\n\
    \n    /**\n     * @brief \u5168\u3066\u306E\u6210\u5206\u304C 0 \u304B\u3069\u3046\
    \u304B\u3092\u5224\u5B9A\u3059\u308B\n     * @return true \u96F6\u30D9\u30AF\u30C8\
    \u30EB\u306E\u3068\u304D\n     * @return false \u305D\u308C\u4EE5\u5916\u306E\u3068\
    \u304D\n     */\n    bool is_zero() const {\n        for (int i = 0; i < dimension\
    \ (); i++) {\n            if ((*this)[i] != F(0)) { return false; }\n        }\n\
    \        return true;\n    }\n\n    /**\n     * @brief \u5165\u529B\u30B9\u30C8\
    \u30EA\u30FC\u30E0\u304B\u3089\u306E\u8AAD\u307F\u8FBC\u307F\n     */\n    friend\
    \ istream &operator>>(istream &is, Field_Vector &v) {\n        for (int i = 0;\
    \ i < v.dimension (); i++) { is >> v[i]; }\n        return is;\n    }\n\n    /**\n\
    \     * @brief \u51FA\u529B\u30B9\u30C8\u30EA\u30FC\u30E0\u3078\u306E\u66F8\u304D\
    \u51FA\u3057\n     * @details \u6210\u5206\u3092\u7A7A\u767D\u533A\u5207\u308A\
    \u3067\u51FA\u529B\u3059\u308B\n     */\n    friend ostream &operator<<(ostream\
    \ &os, const Field_Vector &v) {\n        for (int i = 0; i < v.dimension (); i++)\
    \ {\n            os << (i ? \" \": \"\") << v[i];\n        }\n        return os;\n\
    \    }\n\n    /**\n     * @brief \u5185\u7A4D\u3092\u8A08\u7B97\u3059\u308B\n\
    \     * @param w \u76F8\u624B\u306E\u30D9\u30AF\u30C8\u30EB\n     * @return F\
    \ \u5185\u7A4D\u306E\u7D50\u679C\n     */\n    F inner(const Field_Vector<F> &w)\
    \ const {\n        assert(dimension() == w.dimension());\n\n        F res = F(0);\n\
    \        for (int i = 0; i < dimension (); i++) { res += (*this)[i] * w[i]; }\n\
    \        return res;\n    }\n\n    /**\n     * @brief \u5358\u4F4D\u30D9\u30AF\
    \u30C8\u30EB\u3092\u751F\u6210\u3059\u308B\n     * @param n \u6B21\u5143\n   \
    \  * @param i 1 \u306B\u3059\u308B\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n     *\
    \ @return Field_Vector \u7B2C i \u6210\u5206\u304C 1 \u3067\u3001\u4ED6\u304C\
    \ 0 \u306E\u30D9\u30AF\u30C8\u30EB\n     */\n    static Field_Vector Unit(int\
    \ n, int i) {\n        Field_Vector v(n);\n        if (i >= 0 && i < n) v[i] =\
    \ F(1);\n        return v;\n    }\n};\n\n/**\n * @brief \u30B9\u30AB\u30E9\u30FC\
    \ * \u30D9\u30AF\u30C8\u30EB\n * @tparam F \u4F53\u306E\u578B\n * @param a \u30B9\
    \u30AB\u30E9\u30FC\n * @param v \u30D9\u30AF\u30C8\u30EB\n * @return Field_Vector<F>\
    \ \u7D50\u679C\n */\ntemplate<typename F>\nField_Vector<F> operator* (const F\
    \ &a, const Field_Vector<F> &v) { return v * a; }\n\n/**\n * @brief \u4E8C\u3064\
    \u306E\u30D9\u30AF\u30C8\u30EB\u306E\u5185\u7A4D\u3092\u8A08\u7B97\u3059\u308B\
    \u4FBF\u5229\u95A2\u6570\n * @tparam F \u4F53\u306E\u578B\n * @param u \u30D9\u30AF\
    \u30C8\u30EB1\n * @param v \u30D9\u30AF\u30C8\u30EB2\n * @return F \u5185\u7A4D\
    \u306E\u7D50\u679C\n */\ntemplate<typename F>\nF inner(const Field_Vector<F> &u,\
    \ const Field_Vector<F> &v) { return u.inner(v); }\n\n/**\n * @brief \u4E8C\u3064\
    \u306E\u30D9\u30AF\u30C8\u30EB\u306E\u76F4\u548C\u3092\u8A08\u7B97\u3059\u308B\
    \n * @tparam F \u4F53\u306E\u578B\n * @param u \u30D9\u30AF\u30C8\u30EB1\n * @param\
    \ v \u30D9\u30AF\u30C8\u30EB2\n * @return Field_Vector<F> \u76F4\u548C\u306E\u7D50\
    \u679C\n */\ntemplate<typename F>\nField_Vector<F> Direct_Sum(const Field_Vector<F>\
    \ &u, const Field_Vector<F> &v) {\n    vector<F> res_vec;\n    res_vec.reserve(u.dimension()\
    \ + v.dimension());\n    res_vec.insert(res_vec.end(), u.begin(), u.end());\n\
    \    res_vec.insert(res_vec.end(), v.begin(), v.end());\n    return Field_Vector<F>(res_vec);\n\
    }\n\n/**\n * @brief \u8907\u6570\u306E\u30D9\u30AF\u30C8\u30EB\u306E\u76F4\u548C\
    \u3092\u8A08\u7B97\u3059\u308B\n * @tparam F \u4F53\u306E\u578B\n * @param vs\
    \ \u30D9\u30AF\u30C8\u30EB\u306E\u30EA\u30B9\u30C8\n * @return Field_Vector<F>\
    \ \u76F4\u548C\u306E\u7D50\u679C\n */\ntemplate<typename F>\nField_Vector<F> Direct_Sum(const\
    \ vector<Field_Vector<F>> &vs) {\n    int total_dim = 0;\n    for (const auto\
    \ &v : vs) total_dim += v.dimension();\n\n    vector<F> res_vec;\n    res_vec.reserve(total_dim);\n\
    \    for (const auto &v : vs) {\n        res_vec.insert(res_vec.end(), v.begin(),\
    \ v.end());\n    }\n    return Field_Vector<F>(res_vec);\n}\n\n/**\n * @brief\
    \ \u884C\u5217 A \u306B\u3088\u308B\u30D9\u30AF\u30C8\u30EB v \u306E\u7DDA\u5F62\
    \u5909\u63DB\uFF08\u4F5C\u7528\uFF09 Ax \u3092\u8A08\u7B97\u3059\u308B\n * @param\
    \ A \u884C\u5217\n * @param v \u30D9\u30AF\u30C8\u30EB\n * @return Field_Vector<F>\
    \ \u5909\u63DB\u5F8C\u306E\u30D9\u30AF\u30C8\u30EB\n */\ntemplate<typename F>\n\
    Field_Vector<F> Action(const Field_Matrix<F> &A, const Field_Vector<F> &v) {\n\
    \    assert(A.col == v.dimension());\n\n    Field_Vector<F> res(A.row);\n    for\
    \ (int i = 0; i < A.row; i++) {\n        for (int j = 0; j < A.col; j++) {\n \
    \           res[i] += A[i, j] * v[j];\n        }\n    }\n\n    return res;\n}\n\
    #line 6 \"Linear_Algebra/Field_Vector_Space.hpp\"\n\ntemplate<typename F>\nclass\
    \ Field_Vector_Space {\n    private:\n    vector<int> index;\n    vector<Field_Vector<F>>\
    \ basis;\n    int n;\n\n    public:\n    Field_Vector_Space(const int _n): n(_n)\
    \ { basis.clear(); }\n    Field_Vector_Space(const int _n, const vector<Field_Vector<F>>\
    \ &vectors): n(_n) {\n        for (Field_Vector<F> v: vectors) { add_vector(v);\
    \ }\n    }\n\n    /**\n     * @brief \u96F6\u7A7A\u9593 {0} \u3092\u751F\u6210\
    \u3059\u308B\n     * @param n \u5168\u7A7A\u9593\u306E\u6B21\u5143\n     * @return\
    \ Field_Vector_Space \u96F6\u7A7A\u9593\u3092\u8868\u3059\u30AA\u30D6\u30B8\u30A7\
    \u30AF\u30C8\n     */\n    static Field_Vector_Space Zero_Space(int n) {\n   \
    \     return Field_Vector_Space(n);\n    }\n\n    /**\n     * @brief \u5168\u7A7A\
    \u9593 F^n \u3092\u751F\u6210\u3059\u308B\n     * @param n \u6B21\u5143\n    \
    \ * @return Field_Vector_Space \u5168\u7A7A\u9593\u3092\u8868\u3059\u30AA\u30D6\
    \u30B8\u30A7\u30AF\u30C8\n     */\n    static Field_Vector_Space Full_Space(int\
    \ n) {\n        Field_Vector_Space res(n);\n        for (int i = 0; i < n; i++)\
    \ {\n            res.add_vector(Field_Vector<F>::Unit(n, i));\n        }\n   \
    \     return res;\n    }\n\n    int dimension() const { return basis.size(); }\n\
    \n    bool add_vector(const Field_Vector<F> &v) {\n        Field_Vector<F> w =\
    \ projection(v);\n        if (w.is_zero()) { return false; }\n\n        int i\
    \ = 0;\n        for (; i < n; i++) { unless(w[i] == 0) { break; } }\n\n      \
    \  w *= w[i].inverse();\n        for (int k = 0; k < basis.size(); k++) {\n  \
    \          basis[k] -= basis[k][i] * w;\n        }\n\n        index.emplace_back(i);\n\
    \        basis.emplace_back(w);\n        return true;\n    }\n\n    Field_Vector<F>\
    \ projection(const Field_Vector<F> &v) const {\n        Field_Vector<F> w = Field_Vector(v);\n\
    \        for (int k = 0; k < dimension(); k++) {\n            w -= w[index[k]]\
    \ * basis[k];\n        }\n\n        return w;\n    }\n\n    /**\n     * @brief\
    \ \u30D9\u30AF\u30C8\u30EB v \u304C\u3053\u306E\u90E8\u5206\u7A7A\u9593\u306B\u542B\
    \u307E\u308C\u308B\u304B\u5224\u5B9A\u3059\u308B\n     * @param v \u5224\u5B9A\
    \u3059\u308B\u30D9\u30AF\u30C8\u30EB\n     * @return true \u542B\u307E\u308C\u308B\
    \u3068\u304D\n     * @return false \u542B\u307E\u308C\u306A\u3044\u3068\u304D\n\
    \     */\n    bool contains(const Field_Vector<F> &v) const {\n        return\
    \ projection(v).is_zero();\n    }\n\n    vector<Field_Vector<F>> get_basis() const\
    \ { return basis; }\n\n    /**\n     * @brief 2\u3064\u306E\u90E8\u5206\u7A7A\u9593\
    \u306E\u548C\u7A7A\u9593 V + W \u3092\u6C42\u3081\u308B\n     */\n    Field_Vector_Space\
    \ operator+(const Field_Vector_Space &other) const {\n        assert(n == other.n);\n\
    \        Field_Vector_Space res(*this);\n        for (const auto &v : other.basis)\
    \ {\n            res.add_vector(v);\n        }\n        return res;\n    }\n\n\
    \    Field_Vector_Space& operator+=(const Field_Vector_Space &other) {\n     \
    \   assert(n == other.n);\n        for (const auto &v : other.basis) {\n     \
    \       add_vector(v);\n        }\n        return *this;\n    }\n\n    /**\n \
    \    * @brief \u90E8\u5206\u7A7A\u9593\u306E\u5305\u542B\u95A2\u4FC2 V \\subseteq\
    \ W \u3092\u5224\u5B9A\u3059\u308B\n     */\n    bool operator<=(const Field_Vector_Space\
    \ &other) const {\n        assert(n == other.n);\n        for (const auto &v :\
    \ basis) {\n            unless(other.contains(v)) return false;\n        }\n \
    \       return true;\n    }\n\n    /**\n     * @brief \u90E8\u5206\u7A7A\u9593\
    \u306E\u7B49\u4FA1\u6027\u3092\u5224\u5B9A\u3059\u308B\n     */\n    bool operator==(const\
    \ Field_Vector_Space &other) const {\n        return dimension() == other.dimension()\
    \ && *this <= other;\n    }\n};\n#line 7 \"Linear_Algebra/Matrix_Vectors.hpp\"\
    \n\n// A \u306E\u884C\u30D9\u30AF\u30C8\u30EB\u304B\u3089\u306A\u308B\u5217\u3092\
    \u751F\u6210\u3059\u308B.\ntemplate<typename F>\nvector<Field_Vector<F>> Row_Vectors(const\
    \ Field_Matrix<F> &A) {\n    vector<Field_Vector<F>> row_vectors(A.row, Field_Vector<F>(A.col));\n\
    \    for (int i = 0; i < A.row; i++) { row_vectors[i] = Field_Vector(A.mat[i]);\
    \ }\n\n    return row_vectors;\n}\n\n// A \u306E\u5217\u30D9\u30AF\u30C8\u30EB\
    \u304B\u3089\u306A\u308B\u5217\u3092\u751F\u6210\u3059\u308B.\ntemplate<typename\
    \ F>\nvector<Field_Vector<F>> Column_Vectors(const Field_Matrix<F> &A) {\n   \
    \ vector<vector<F>> tmp(A.col, vector<F>(A.row));\n    for (int i = 0; i < A.row;\
    \ i++) {\n        for (int j = 0; j < A.col; j++) {\n            tmp[j][i] = A.mat[i][j];\n\
    \        }\n    }\n\n    vector<Field_Vector<F>> column_vectors(A.col, Field_Vector<F>(A.row));\n\
    \    for (int j = 0; j < A.col; j++) { column_vectors[j] = Field_Vector(tmp[j]);\
    \ }\n    return column_vectors;\n}\n\ntemplate<typename F>\nField_Vector<F> operator*\
    \ (const Field_Matrix<F> &A, const Field_Vector<F> &v) {\n    vector<F> pre_w(A.row,\
    \ F(0));\n    for (int i = 0; i < A.row; i++) {\n        for (int j = 0; j < A.col;\
    \ j++) {\n            pre_w[i] += A.mat[i][j] * v[j];\n        }\n    }\n\n  \
    \  return Field_Vector(pre_w);\n}\n#line 2 \"Linear_Algebra/Reduction.hpp\"\n\n\
    // Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Reduction.hpp\n\
    \n#line 6 \"Linear_Algebra/Reduction.hpp\"\n\ntemplate<typename F>\nField_Matrix<F>\
    \ Row_Reduce(const Field_Matrix<F> &A) {\n    if (A.row == 0) { return Field_Matrix(A);\
    \ }\n\n    vector<vector<F>> X(A.mat);\n    for (int i = 0, j = 0; i < A.row &&\
    \ j < A.col; j++) {\n        if(X[i][j] == 0) {\n            int p = i + 1;\n\
    \            for (; p < A.row; p++) {\n                if (X[p][j] == 0) { continue;\
    \ }\n\n                swap(X[p], X[i]);\n                break;\n           \
    \ }\n\n            if (p == A.row) { continue; }\n        }\n\n        F u = X[i][j],\
    \ u_inv = u.inverse();\n        for (int q = 0; q < A.col; q++) { X[i][q] *= u_inv;\
    \ }\n\n        for (int p = 0; p < A.row; p++) {\n            if (p == i) { continue;\
    \ }\n\n            F v = X[p][j];\n            for (int q = 0; q < A.col; q++)\
    \ { X[p][q] -= v * X[i][q]; }\n        }\n\n        i++;\n    }\n\n    return\
    \ Field_Matrix<F>(X);\n}\n#line 8 \"Linear_Algebra/Matrix_Subspace.hpp\"\n\n/**\n\
    \ * @brief \u884C\u5217 A \u306E\u884C\u7A7A\u9593 (Row Space) \u3092\u6C42\u3081\
    \u308B\n * @tparam F \u4F53\u306E\u578B\n * @param A \u884C\u5217\n * @return\
    \ Field_Vector_Space<F> \u884C\u7A7A\u9593\n */\ntemplate<typename F>\nField_Vector_Space<F>\
    \ Row_Space(const Field_Matrix<F> &A) {\n    return Field_Vector_Space<F>(A.col,\
    \ Row_Vectors(A));\n}\n\n/**\n * @brief \u884C\u5217 A \u306E\u5217\u7A7A\u9593\
    \ (Column Space / Image) \u3092\u6C42\u3081\u308B\n * @tparam F \u4F53\u306E\u578B\
    \n * @param A \u884C\u5217\n * @return Field_Vector_Space<F> \u5217\u7A7A\u9593\
    \n */\ntemplate<typename F>\nField_Vector_Space<F> Column_Space(const Field_Matrix<F>\
    \ &A) {\n    return Field_Vector_Space<F>(A.row, Column_Vectors(A));\n}\n\n/**\n\
    \ * @brief \u7DDA\u5F62\u65B9\u7A0B\u5F0F Ax = b \u3092\u89E3\u304F\n * @tparam\
    \ F \u4F53\u306E\u578B\n * @param A \u884C\u5217\n * @param b \u30D9\u30AF\u30C8\
    \u30EB\n * @return std::optional<std::pair<Field_Vector<F>, Field_Vector_Space<F>>>\
    \  {\u7279\u6B8A\u89E3, \u89E3\u7A7A\u9593\uFF08\u6838\uFF09}. \u89E3\u304C\u5B58\
    \u5728\u3057\u306A\u3044\u5834\u5408\u306F nullopt\n */\ntemplate<typename F>\n\
    optional<pair<Field_Vector<F>, Field_Vector_Space<F>>> Solve_Linear_System(const\
    \ Field_Matrix<F> &A, const Field_Vector<F> &b) {\n    using Matrix = Field_Matrix<F>;\n\
    \    using Vector = Field_Vector<F>;\n\n    assert(A.row == b.dimension());\n\n\
    \    // A \u306F m \u884C n \u5217\n    int m = A.row, n = A.col;\n\n    // \u62E1\
    \u5927\u4FC2\u6570\u884C\u5217 M = [A | b] \u3092\u69CB\u7BC9\n    Matrix M(m,\
    \ n + 1);\n    for (int i = 0; i < m; i++) {\n        for (int j = 0; j < n; j++)\
    \ M[i][j] = A[i][j];\n        M[i][n] = b[i];\n    }\n\n    // M \u306E\u884C\u57FA\
    \u672C\u5909\u5F62 M_reduce \u3092\u5F97\u308B\n    Matrix M_reduce = Row_Reduce(M);\n\
    \n    // \u30D4\u30DC\u30C3\u30C8\u306E\u5217\u3068\u81EA\u7531\u5909\u6570\u306E\
    \u5217\u3092\u7279\u5B9A\n    vector<int> pivots;\n    vector<int> free_vars;\n\
    \    int r = 0;\n    for (int j = 0; j < n; j++) {\n        if (r < m && M_reduce[r][j]\
    \ != 0) {\n            pivots.emplace_back(j);\n            r++;\n        } else\
    \ {\n            free_vars.push_back(j);\n        }\n    }\n\n    // \u89E3\u304C\
    \u5B58\u5728\u3059\u308B\u304B\uFF08\u77DB\u76FE\u304C\u306A\u3044\u304B\uFF09\
    \u306E\u30C1\u30A7\u30C3\u30AF\n    for (int i = r; i < m; i++) { unless (M_reduce[i][n]\
    \ == 0) return nullopt; }\n\n    // \u7279\u6B8A\u89E3 x0 \u3092\u6C42\u3081\u308B\
    .\n    Vector x0(n);\n    for (int i = 0; i < r; i++) { x0[pivots[i]] = M_reduce[i][n];\
    \ }\n\n    // Ker A \u306E\u57FA\u5E95\u3092\u6C42\u3081\u308B.\n    vector<Vector>\
    \ ker_basis(n - r, Vector(n));\n    for (int i = 0; i < free_vars.size(); ++i)\
    \ ker_basis[i][free_vars[i]] = 1;\n\n    for (int i = 0; i < ker_basis.size();\
    \ ++i) {\n        for (int j = 0; j < r; ++j) {\n            ker_basis[i][pivots[j]]\
    \ = -M_reduce[j][free_vars[i]];\n        }\n    }\n\n\n    return make_pair(x0,\
    \ Field_Vector_Space<F>(n, ker_basis));\n}\n\n/**\n * @brief \u884C\u5217 A \u306E\
    \u6838 (Kernel / Null Space) \u3092\u6C42\u3081\u308B\n * @tparam F \u4F53\u306E\
    \u578B\n * @param A \u884C\u5217\n * @return Field_Vector_Space<F> \u6838\u7A7A\
    \u9593\n */\ntemplate<typename F>\nField_Vector_Space<F> Kernel_Space(const Field_Matrix<F>\
    \ &A) {\n    return Solve_Linear_System(A, Field_Vector<F>(A.row))->second;\n\
    }\n"
  code: "#pragma once\n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Matrix_Subspace.hpp\n\
    \n#include \"Matrix_Vectors.hpp\"\n#include \"Field_Vector_Space.hpp\"\n#include\
    \ \"Reduction.hpp\"\n\n/**\n * @brief \u884C\u5217 A \u306E\u884C\u7A7A\u9593\
    \ (Row Space) \u3092\u6C42\u3081\u308B\n * @tparam F \u4F53\u306E\u578B\n * @param\
    \ A \u884C\u5217\n * @return Field_Vector_Space<F> \u884C\u7A7A\u9593\n */\ntemplate<typename\
    \ F>\nField_Vector_Space<F> Row_Space(const Field_Matrix<F> &A) {\n    return\
    \ Field_Vector_Space<F>(A.col, Row_Vectors(A));\n}\n\n/**\n * @brief \u884C\u5217\
    \ A \u306E\u5217\u7A7A\u9593 (Column Space / Image) \u3092\u6C42\u3081\u308B\n\
    \ * @tparam F \u4F53\u306E\u578B\n * @param A \u884C\u5217\n * @return Field_Vector_Space<F>\
    \ \u5217\u7A7A\u9593\n */\ntemplate<typename F>\nField_Vector_Space<F> Column_Space(const\
    \ Field_Matrix<F> &A) {\n    return Field_Vector_Space<F>(A.row, Column_Vectors(A));\n\
    }\n\n/**\n * @brief \u7DDA\u5F62\u65B9\u7A0B\u5F0F Ax = b \u3092\u89E3\u304F\n\
    \ * @tparam F \u4F53\u306E\u578B\n * @param A \u884C\u5217\n * @param b \u30D9\
    \u30AF\u30C8\u30EB\n * @return std::optional<std::pair<Field_Vector<F>, Field_Vector_Space<F>>>\
    \  {\u7279\u6B8A\u89E3, \u89E3\u7A7A\u9593\uFF08\u6838\uFF09}. \u89E3\u304C\u5B58\
    \u5728\u3057\u306A\u3044\u5834\u5408\u306F nullopt\n */\ntemplate<typename F>\n\
    optional<pair<Field_Vector<F>, Field_Vector_Space<F>>> Solve_Linear_System(const\
    \ Field_Matrix<F> &A, const Field_Vector<F> &b) {\n    using Matrix = Field_Matrix<F>;\n\
    \    using Vector = Field_Vector<F>;\n\n    assert(A.row == b.dimension());\n\n\
    \    // A \u306F m \u884C n \u5217\n    int m = A.row, n = A.col;\n\n    // \u62E1\
    \u5927\u4FC2\u6570\u884C\u5217 M = [A | b] \u3092\u69CB\u7BC9\n    Matrix M(m,\
    \ n + 1);\n    for (int i = 0; i < m; i++) {\n        for (int j = 0; j < n; j++)\
    \ M[i][j] = A[i][j];\n        M[i][n] = b[i];\n    }\n\n    // M \u306E\u884C\u57FA\
    \u672C\u5909\u5F62 M_reduce \u3092\u5F97\u308B\n    Matrix M_reduce = Row_Reduce(M);\n\
    \n    // \u30D4\u30DC\u30C3\u30C8\u306E\u5217\u3068\u81EA\u7531\u5909\u6570\u306E\
    \u5217\u3092\u7279\u5B9A\n    vector<int> pivots;\n    vector<int> free_vars;\n\
    \    int r = 0;\n    for (int j = 0; j < n; j++) {\n        if (r < m && M_reduce[r][j]\
    \ != 0) {\n            pivots.emplace_back(j);\n            r++;\n        } else\
    \ {\n            free_vars.push_back(j);\n        }\n    }\n\n    // \u89E3\u304C\
    \u5B58\u5728\u3059\u308B\u304B\uFF08\u77DB\u76FE\u304C\u306A\u3044\u304B\uFF09\
    \u306E\u30C1\u30A7\u30C3\u30AF\n    for (int i = r; i < m; i++) { unless (M_reduce[i][n]\
    \ == 0) return nullopt; }\n\n    // \u7279\u6B8A\u89E3 x0 \u3092\u6C42\u3081\u308B\
    .\n    Vector x0(n);\n    for (int i = 0; i < r; i++) { x0[pivots[i]] = M_reduce[i][n];\
    \ }\n\n    // Ker A \u306E\u57FA\u5E95\u3092\u6C42\u3081\u308B.\n    vector<Vector>\
    \ ker_basis(n - r, Vector(n));\n    for (int i = 0; i < free_vars.size(); ++i)\
    \ ker_basis[i][free_vars[i]] = 1;\n\n    for (int i = 0; i < ker_basis.size();\
    \ ++i) {\n        for (int j = 0; j < r; ++j) {\n            ker_basis[i][pivots[j]]\
    \ = -M_reduce[j][free_vars[i]];\n        }\n    }\n\n\n    return make_pair(x0,\
    \ Field_Vector_Space<F>(n, ker_basis));\n}\n\n/**\n * @brief \u884C\u5217 A \u306E\
    \u6838 (Kernel / Null Space) \u3092\u6C42\u3081\u308B\n * @tparam F \u4F53\u306E\
    \u578B\n * @param A \u884C\u5217\n * @return Field_Vector_Space<F> \u6838\u7A7A\
    \u9593\n */\ntemplate<typename F>\nField_Vector_Space<F> Kernel_Space(const Field_Matrix<F>\
    \ &A) {\n    return Solve_Linear_System(A, Field_Vector<F>(A.row))->second;\n\
    }\n"
  dependsOn:
  - Linear_Algebra/Matrix_Vectors.hpp
  - Linear_Algebra/Field_Vector_Space.hpp
  - Linear_Algebra/Field_Vector.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  - Linear_Algebra/Field_Matrix.hpp
  - Linear_Algebra/Reduction.hpp
  isVerificationFile: false
  path: Linear_Algebra/Matrix_Subspace.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - verify/yosupo_library_checker/linear_algebra/System_of_Linear_Equations.test.cpp
documentation_of: Linear_Algebra/Matrix_Subspace.hpp
layout: document
title: "\u884C\u5217\u304C\u4F5C\u308B\u7A7A\u9593"
---

## Outline

体 $F$ 上の行列から生成される空間を求める.

## Theory

$F$ を体とし, $A$ を $F$ 上の $m \times n$ 行列とする.

### 行空間 (Row Space)

$A$ の各行ベクトル $\boldsymbol{r}_1, \dots, \boldsymbol{r}_m \in F^n$ が張る $F^n$ の部分空間を **行空間** といい,

$$ \operatorname{Row} A := \operatorname{span}(\boldsymbol{r}_1, \dots, \boldsymbol{r}_m) \subseteq F^n $$

で定める.

### 列空間 (Column Space / Image)

$A$ の各列ベクトル $\boldsymbol{c}_1, \dots, \boldsymbol{c}_n \in F^m$ が張る $F^m$ の部分空間を **列空間** (または **像**) といい,

$$ \operatorname{Im} A := \operatorname{span}(\boldsymbol{c}_1, \dots, \boldsymbol{c}_n) = \{ A \boldsymbol{x} \mid \boldsymbol{x} \in F^n \} \subseteq F^m $$

で定める.

### 核 (Kernel / Null Space)

$$ \operatorname{Ker} A := \{ \boldsymbol{x} \in F^n \mid A \boldsymbol{x} = \boldsymbol{0} \} \subseteq F^n $$

を $A$ の **核** (または **零空間**) という. $\operatorname{Ker} A$ は $F^n$ の部分空間になる.

### 解空間

$\boldsymbol{b} \in F^m$ に対して, 線形方程式 $A \boldsymbol{x} = \boldsymbol{b}$ の解全体の集合を **解空間** という.

解 $\boldsymbol{x}_0$ (特殊解) が存在するとき, 解空間は

$$ \{ \boldsymbol{x} \in F^n \mid A \boldsymbol{x} = \boldsymbol{b} \} = \boldsymbol{x}_0 + \operatorname{Ker} A $$

というアフィン空間 (剰余類) になる. 特に, $\boldsymbol{b} = \boldsymbol{0}$ のときは $\operatorname{Ker} A$ 自身と一致する.

### 性質

以下, $\operatorname{rank} A$ で $A$ の階数 (行空間, 列空間の次元) を表す.

#### 行空間と列空間の次元の一致

$$ \dim \operatorname{Row} A = \dim \operatorname{Im} A = \operatorname{rank} A $$

行基本変形は行空間を変えないため, $A$ を行簡約階段形にしたときの非零行の個数が $\dim \operatorname{Row} A$ に一致する. また, 行基本変形は列ベクトル間の線形関係を保つため, 非零行の個数 (ピボットの個数) は列空間の次元 $\dim \operatorname{Im} A$ とも一致する.

#### 次元定理 (Rank-Nullity Theorem)

$$ \dim \operatorname{Ker} A + \operatorname{rank} A = n $$

自由変数 (ピボットでない列) の個数が $\dim \operatorname{Ker} A$ に, ピボットの個数が $\operatorname{rank} A$ に対応し, 両者の和は列の総数 $n$ に一致する.

#### 転置との関係

$$ \operatorname{Row} A = \operatorname{Im} A^\top, \quad \operatorname{Im} A = \operatorname{Row} A^\top $$

行空間・列空間の定義から直ちに従う. `Column_Space` は内部で $A^\top$ に対して `Row_Space` を適用することで実装できる.

#### 解の存在条件

$$ A \boldsymbol{x} = \boldsymbol{b} \text{ が解を持つ} \iff \boldsymbol{b} \in \operatorname{Im} A $$

列空間の定義 $\operatorname{Im} A = \{ A \boldsymbol{x} \mid \boldsymbol{x} \in F^n \}$ より直ちに従う.

#### 解の一意性

$$ \operatorname{Ker} A = \{ \boldsymbol{0} \} \iff A \boldsymbol{x} = \boldsymbol{b} \text{ の解は存在すれば一意} $$

解 $\boldsymbol{x}_1, \boldsymbol{x}_2$ が存在するとき, $A(\boldsymbol{x}_1 - \boldsymbol{x}_2) = \boldsymbol{0}$ より $\boldsymbol{x}_1 - \boldsymbol{x}_2 \in \operatorname{Ker} A$ となることから従う.

## Contents

### Row_Space

```cpp
template<typename F>
Field_Vector_Space<F> Row_Space(const Field_Matrix<F> &A)
```

* 行列 $A$ の行空間 (Row Space) を求める.
* **入力**
  * $A$: 体 $F$ 上の $m \times n$ 行列
* **出力**: $A$ の行ベクトルたちが張る空間
* **計算量**: $A$ の行基本変形を行うため, $O(mn \min(m, n))$ 時間.

### Column_Space

```cpp
template<typename F>
Field_Vector_Space<F> Column_Space(const Field_Matrix<F> &A)
```

* 行列 $A$ の列空間 (Column Space / Image) を求める.
* **入力**
  * $A$: 体 $F$ 上の $m \times n$ 行列
* **出力**: $A$ の列ベクトルたちが張る空間
* **計算量**: $A^\top$ の行基本変形を行うため, $O(mn \min(m, n))$ 時間.

### Solve_Linear_System

```cpp
template<typename F>
optional<pair<Field_Vector<F>, Field_Vector_Space<F>>> Solve_Linear_System(const Field_Matrix<F> &A, const Field_Vector<F> &b)
```

* 線形方程式 $Ax = b$ を解く.
* **入力**
  * $A$: 体 $F$ 上の $m \times n$ 行列
  * $b$: $F^m$ のベクトル
* **出力**
  * 解が存在する場合: ベクトルと部分空間の組 $(x_0, \operatorname{Ker} A)$ が返ってくる. $x_0$ は $Ax_0 = b$ の特殊解, $\operatorname{Ker} A$ は $A$ の核空間を表す. これにより, 一般解は $x_0 + \operatorname{Ker} A$ で表される.
  * 解が存在しない場合: `nullopt` が返ってくる.
* **計算量**: 拡大係数行列 $[A \mid b]$ ( $m \times (n + 1)$ 行列) の行基本変形を行うため, $O(mn \min(m, n))$ 時間.

### Kernel_Space

```cpp
template<typename F>
Field_Vector_Space<F> Kernel_Space(const Field_Matrix<F> &A)
```

* 行列 $A$ の核 (Kernel / Null Space) を求める.
* **入力**
  * $A$: 体 $F$ 上の $m \times n$ 行列
* **出力**: $Ax = 0$ を満たすベクトル $x$ 全体が張る空間 $\operatorname{Ker} A$
* **計算量**: 内部で `Solve_Linear_System(A, 0)` を呼び出しているため, $O(mn \min(m, n))$ 時間.

## History

|日付|内容|
|:---:|:---:|
|2026/05/10| Row_Space, Column_Space, Solve_Linear_System, Kernel_Space メソッドの実装 |
