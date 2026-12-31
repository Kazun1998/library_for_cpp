---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: Data_Structure/Succinct_Bit_Vector.hpp
    title: "\u5B8C\u5099\u8F9E\u66F8"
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
    path: verify/yosupo_library_checker/data_structure/Range_Kth_Smallest.test.cpp
    title: verify/yosupo_library_checker/data_structure/Range_Kth_Smallest.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/yosupo_library_checker/data_structure/Static_Range_Frequency.test.cpp
    title: verify/yosupo_library_checker/data_structure/Static_Range_Frequency.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u5EA7\u6A19\u5727\u7E2E\u306E\u8F9E\u66F8. \u5217\u306B\u73FE\
      \u308C\u308B\u5024\u3092\u6607\u9806\u306B\u91CD\u8907\u306A\u304F\u4E26\u3079\
      \u305F\u3082\u306E."
    links: []
  bundledCode: "#line 2 \"Data_Structure/Wavelet_Matrix.hpp\"\n\n#line 2 \"Data_Structure/Succinct_Bit_Vector.hpp\"\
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
    \    }\n};\n#line 4 \"Data_Structure/Succinct_Bit_Vector.hpp\"\n\n// \u5B8C\u5099\
    \u8F9E\u66F8 (\u9759\u7684)\n// \u69CB\u7BC9: set \u3067 1 \u3092\u7ACB\u3066\u305F\
    \u5F8C\u306B build_up \u3092\u547C\u3076\n// \u8A08\u7B97\u91CF: build_up O(n\
    \ / 64), access / rank / count O(1), select / previous / next O(log n)\nclass\
    \ Succinct_Bit_Vector {\n    private:\n    /// @brief 1 \u30D0\u30B1\u30C3\u30C8\
    \u3042\u305F\u308A\u306E\u30D3\u30C3\u30C8\u6570 \u306E log_2 (= 6)\n    static\
    \ constexpr int BUCKET_SHIFT = 6;\n\n    /// @brief 1 \u30D0\u30B1\u30C3\u30C8\
    \u3042\u305F\u308A\u306E\u30D3\u30C3\u30C8\u6570 (= 64)\n    static constexpr\
    \ int BUCKET_SIZE = 1 << BUCKET_SHIFT;\n\n    /// @brief \u30D0\u30B1\u30C3\u30C8\
    \u5185\u30AA\u30D5\u30BB\u30C3\u30C8\u3092\u53D6\u308A\u51FA\u3059\u305F\u3081\
    \u306E\u30DE\u30B9\u30AF (= 63)\n    static constexpr int OFFSET_MASK = BUCKET_SIZE\
    \ - 1;\n\n    /// @brief \u30D3\u30C3\u30C8\u5217\u306E\u9577\u3055\n    int n;\n\
    \n    /// @brief \u7B2C j \u30D0\u30B1\u30C3\u30C8\u306B\u304A\u3051\u308B 0/1\
    \ \u306E\u5217\n    vector<uint64_t> bits;\n\n    /// @brief \u7B2C j \u30D0\u30B1\
    \u30C3\u30C8\u3088\u308A\u524D (0, 1, ..., j - 1) \u306B\u3042\u308B 1 \u306E\u7D2F\
    \u7A4D\u500B\u6570\n    vector<int> acc;\n\n    /// @brief \u524D\u8A08\u7B97\
    \ (acc) \u304C\u6700\u65B0\u306E\u72B6\u614B\u3067\u3042\u308B\u304B\n    bool\
    \ built;\n\n    /// @brief \u7B2C i \u8981\u7D20\u3092\u30D0\u30B1\u30C3\u30C8\
    \u756A\u53F7\u3068\u30D0\u30B1\u30C3\u30C8\u5185\u30AA\u30D5\u30BB\u30C3\u30C8\
    \u306B\u5206\u5272\u3059\u308B\n    /// @param i \u5168\u4F53\u306E\u8981\u7D20\
    \u756A\u53F7\n    /// @return {\u30D0\u30B1\u30C3\u30C8\u756A\u53F7, \u30D0\u30B1\
    \u30C3\u30C8\u5185\u30AA\u30D5\u30BB\u30C3\u30C8}\n    static pair<int, int> split_bucket_and_offset(const\
    \ int i) {\n        return { i >> BUCKET_SHIFT, i & OFFSET_MASK };\n    }\n\n\
    \    /// @brief \u4E0B\u304B\u3089 offset \u30D3\u30C3\u30C8\u76EE\u3060\u3051\
    \u304C 1 \u3067\u3042\u308B\u30DE\u30B9\u30AF\u3092\u6C42\u3081\u308B\n    ///\
    \ @param offset \u30D0\u30B1\u30C3\u30C8\u5185\u30AA\u30D5\u30BB\u30C3\u30C8\n\
    \    static uint64_t single_bit_mask(const int offset) {\n        return 1ULL\
    \ << offset;\n    }\n\n    /// @brief \u4E0B\u304B\u3089 offset \u30D3\u30C3\u30C8\
    \u672A\u6E80 (0, 1, ..., offset - 1 \u30D3\u30C3\u30C8\u76EE) \u304C\u5168\u3066\
    \ 1 \u3067\u3042\u308B\u30DE\u30B9\u30AF\u3092\u6C42\u3081\u308B\n    /// @param\
    \ offset \u30D0\u30B1\u30C3\u30C8\u5185\u30AA\u30D5\u30BB\u30C3\u30C8 (0 <= offset\
    \ < BUCKET_SIZE)\n    static uint64_t lower_bits_mask(const int offset) {\n  \
    \      return single_bit_mask(offset) - 1;\n    }\n\n    public:\n    /// @brief\
    \ \u9577\u3055 size \u306E 0 \u3060\u3051\u306E\u30D3\u30C3\u30C8\u5217\u3092\u69CB\
    \u7BC9\u3059\u308B.\n    explicit Succinct_Bit_Vector(int size = 0): n(size),\
    \ bits((size >> BUCKET_SHIFT) + 1, 0), acc((size >> BUCKET_SHIFT) + 2, 0), built(true)\
    \ {\n        assert(0 <= size);\n    }\n\n    /// @brief vec \u3068\u540C\u3058\
    \u5185\u5BB9\u306E\u30D3\u30C3\u30C8\u5217\u3092\u69CB\u7BC9\u3057, \u524D\u8A08\
    \u7B97\u307E\u3067\u884C\u3046.\n    Succinct_Bit_Vector(const vector<bool> &vec):\
    \ Succinct_Bit_Vector(vec.size()) {\n        for (int i = 0; i < n; i++) { if\
    \ (vec[i]) { set(i); } }\n        build_up();\n    }\n\n    /// @brief \u30D3\u30C3\
    \u30C8\u5217\u306E\u9577\u3055\u3092\u53D6\u5F97\u3059\u308B.\n    int size()\
    \ const { return n; }\n\n    /// @brief \u3053\u306E Bit_Vector \u3092\u78BA\u5B9A\
    \u3055\u305B, \u524D\u8A08\u7B97\u3092\u884C\u3046.\n    void build_up() {\n \
    \       for (int j = 0; j + 1 < int(acc.size()); ++j) {\n            acc[j + 1]\
    \ = acc[j] + __builtin_popcountll(bits[j]);\n        }\n        built = true;\n\
    \    }\n\n    /// @brief \u7B2C i \u8981\u7D20\u3092 b \u306B\u3059\u308B. (rank\
    \ / select \u3092\u4F7F\u3046\u524D\u306B build_up \u304C\u5FC5\u8981)\n    ///\
    \ @param i \u8981\u7D20\u756A\u53F7\n    /// @param b \u8A2D\u5B9A\u3059\u308B\
    \u5024\n    void set(const int i, const bool b = true) {\n        assert(0 <=\
    \ i && i < n);\n\n        auto [bucket_id, offset] = split_bucket_and_offset(i);\n\
    \n        if (b) {\n            bits[bucket_id] |= single_bit_mask(offset);\n\
    \        } else {\n            bits[bucket_id] &= ~single_bit_mask(offset);\n\
    \        }\n\n        built = false;\n    }\n\n    /// @brief \u7B2C i \u8981\u7D20\
    \u3092\u53D6\u5F97\u3059\u308B.\n    bool access(const int i) const {\n      \
    \  assert(0 <= i && i < n);\n\n        auto [bucket_id, offset] = split_bucket_and_offset(i);\n\
    \        return (bits[bucket_id] >> offset) & 1;\n    }\n\n    /// @brief [0,\
    \ i) \u306B\u304A\u3051\u308B b \u306E\u6570\u3092\u6C42\u3081\u308B.\n    ///\
    \ @param i \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param b \u691C\u7D22\u8981\
    \u7D20\n    int rank(const int i, const bool b) const {\n        assert(built);\n\
    \        assert(0 <= i && i <= n);\n\n        // b = false \u306E\u5834\u5408\u306F\
    , (false \u306E\u6570) = i - (true \u306E\u6570) \u3088\u308A (true \u306E\u6570\
    ) \u306B\u5E30\u7740\u3055\u308C\u308B.\n        if (!b) { return i - rank(i,\
    \ true); }\n\n        auto [bucket_id, offset] = split_bucket_and_offset(i);\n\
    \        return acc[bucket_id] + __builtin_popcountll(bits[bucket_id] & lower_bits_mask(offset));\n\
    \    }\n\n    /// @brief \u5168\u4F53\u306B\u304A\u3051\u308B b \u306E\u6570\u3092\
    \u6C42\u3081\u308B.\n    /// @param b \u691C\u7D22\u8981\u7D20\n    int count(const\
    \ bool b) const { return rank(n, b); }\n\n    /// @brief [l, r) \u306B\u304A\u3051\
    \u308B b \u306E\u6570\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\u7AEF\
    \ (\u9589\u533A\u9593)\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n \
    \   /// @param b \u691C\u7D22\u8981\u7D20\n    int rank(const int l, const int\
    \ r, const bool b) const {\n        assert(0 <= l && l <= r && r <= n);\n\n  \
    \      return rank(r, b) - rank(l, b);\n    }\n\n    /// @brief k \u56DE\u76EE\
    \ (0-indexed) \u306B b \u304C\u73FE\u308C\u308B\u5834\u6240\u3092\u6C42\u3081\u308B\
    .\n    /// @param k \u56DE\u6570 (0-indexed)\n    /// @param b \u691C\u7D22\u8981\
    \u7D20\n    /// @return k \u56DE\u76EE\u306E b \u304C\u5B58\u5728\u3057\u306A\u3044\
    \u5834\u5408 (b \u304C k \u500B\u4EE5\u4E0B) \u306E\u8FD4\u308A\u5024\u306F -1\
    \ \u3068\u3059\u308B.\n    int select(const int k, const bool b) const {\n   \
    \     assert(built);\n        assert(0 <= k);\n\n        if (rank(n, b) <= k)\
    \ return -1;\n\n        // \u300C[0, i) \u306B\u304A\u3051\u308B b \u306E\u500B\
    \u6570\u304C k \u500B\u3088\u308A\u5927\u304D\u3044\u300D\u3068\u3044\u3046\u547D\
    \u984C\u3092\u6E80\u305F\u3059\u6700\u5C0F\u306E\u975E\u8CA0\u6574\u6570\u3092\
    \u6C42\u3081\u308B\n        int left = 0, right = n;\n        while (right - left\
    \ > 1) {\n            int middle = midpoint(left, right);\n            (rank(middle,\
    \ b) > k ? right : left) = middle;\n        }\n\n        return left;\n    }\n\
    \n    /// @brief \u4F4D\u7F6E l \u4EE5\u964D ([l, n)) \u3067 k \u56DE\u76EE (0-indexed)\
    \ \u306B b \u304C\u73FE\u308C\u308B\u5834\u6240\u3092\u6C42\u3081\u308B.\n   \
    \ /// @param k \u56DE\u6570 (0-indexed)\n    /// @param b \u691C\u7D22\u8981\u7D20\
    \n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593)\n    /// @return \u5B58\u5728\
    \u3057\u306A\u3044\u5834\u5408\u306E\u8FD4\u308A\u5024\u306F -1 \u3068\u3059\u308B\
    .\n    int select(const int k, const bool b, const int l) const {\n        assert(0\
    \ <= l && l <= n);\n\n        return select(rank(l, b) + k, b);\n    }\n\n   \
    \ /// @brief \u4F4D\u7F6E i \u4EE5\u524D ([0, i]) \u3067\u6700\u5F8C\u306B b \u304C\
    \u73FE\u308C\u308B\u5834\u6240\u3092\u6C42\u3081\u308B.\n    /// @param i \u53F3\
    \u7AEF (\u9589\u533A\u9593)\n    /// @param b \u691C\u7D22\u8981\u7D20\n    ///\
    \ @return \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306E\u8FD4\u308A\u5024\u306F\
    \ -1 \u3068\u3059\u308B.\n    int previous(const int i, const bool b) const {\n\
    \        assert(0 <= i && i < n);\n\n        const int c = rank(i + 1, b);\n \
    \       return c == 0 ? -1 : select(c - 1, b);\n    }\n\n    /// @brief \u4F4D\
    \u7F6E i \u4EE5\u964D ([i, n)) \u3067\u6700\u521D\u306B b \u304C\u73FE\u308C\u308B\
    \u5834\u6240\u3092\u6C42\u3081\u308B.\n    /// @param i \u5DE6\u7AEF (\u9589\u533A\
    \u9593)\n    /// @param b \u691C\u7D22\u8981\u7D20\n    /// @return \u5B58\u5728\
    \u3057\u306A\u3044\u5834\u5408\u306E\u8FD4\u308A\u5024\u306F -1 \u3068\u3059\u308B\
    .\n    int next(const int i, const bool b) const {\n        assert(0 <= i && i\
    \ <= n);\n\n        return select(rank(i, b), b);\n    }\n\n    /// @brief \u7B2C\
    \ i \u8981\u7D20\u3092\u53D6\u5F97\u3059\u308B. (access \u3068\u540C\u3058)\n\
    \    bool operator[](const int i) const { return access(i); }\n};\n#line 4 \"\
    Data_Structure/Wavelet_Matrix.hpp\"\n\n// \u30A6\u30A7\u30FC\u30D6\u30EC\u30C3\
    \u30C8\u884C\u5217 (\u9759\u7684)\n// \u5217\u306B\u73FE\u308C\u308B\u5024\u3092\
    \u5EA7\u6A19\u5727\u7E2E (\u6607\u9806\u306B 0, 1, ..., M - 1) \u3057\u305F\u4E0A\
    \u3067\u69CB\u7BC9\u3059\u308B.\n// \u4EFB\u610F\u306E\u6BD4\u8F03\u53EF\u80FD\
    \u306A\u578B T (\u8CA0\u306E\u5024\u3084\u5DE8\u5927\u306A\u5024\u3092\u542B\u3080\
    ) \u3092\u6271\u3048\u308B.\ntemplate<typename T>\nclass Wavelet_Matrix {\n  \
    \  private:\n    int n;\n\n    /// @brief \u5EA7\u6A19\u5727\u7E2E\u306E\u8F9E\
    \u66F8. \u5217\u306B\u73FE\u308C\u308B\u5024\u3092\u6607\u9806\u306B\u91CD\u8907\
    \u306A\u304F\u4E26\u3079\u305F\u3082\u306E.\n    vector<T> dictionary;\n\n   \
    \ /// @brief \u5727\u7E2E\u5F8C\u306E\u5024 (0, 1, ..., dictionary.size() - 1)\
    \ \u306E 2 \u9032\u6570\u8868\u8A18\u306B\u304A\u3051\u308B\u6841\u6570\n    int\
    \ height;\n\n    /// @brief \u7B2C lv \u6BB5\u306B\u304A\u3051\u308B 0 \u306E\u500B\
    \u6570\n    vector<int> zeros;\n\n    /// @brief \u7B2C lv \u6BB5\u306F, \u4E0B\
    \u304B\u3089 (height - 1 - lv) \u30D3\u30C3\u30C8\u76EE\u3092\u4E26\u3079\u305F\
    \u3082\u306E\n    vector<Succinct_Bit_Vector> bit_vectors;\n\n    /// @brief \u5024\
    \ c \u3092\u5727\u7E2E\u3057\u305F\u5024\u3092\u6C42\u3081\u308B.\n    /// @return\
    \ c \u304C\u5217\u306B\u73FE\u308C\u306A\u3044\u5834\u5408\u306F -1\n    int get_id(const\
    \ T &c) const {\n        const auto it = lower_bound(dictionary.begin(), dictionary.end(),\
    \ c);\n        if (it == dictionary.end() || *it != c) { return -1; }\n\n    \
    \    return int(it - dictionary.begin());\n    }\n\n    /// @brief \u5727\u7E2E\
    \u5F8C\u306E\u5217 ids \u304B\u3089 zeros, bit_vectors \u3092\u69CB\u7BC9\u3059\
    \u308B.\n    /// @param ids \u5217 (\u5404\u8981\u7D20\u306F 0 \u4EE5\u4E0A 2^height\
    \ \u672A\u6E80)\n    void build_up(const vector<int> &ids) {\n        zeros.reserve(height);\n\
    \        bit_vectors.reserve(height);\n\n        vector<int> current = ids, next(n);\n\
    \n        // \u7B2C d \u6BB5 (d = 0, 1, ..., height - 1) \u3067\u306F, \u4E0B\u304B\
    \u3089 (height - 1 - d) \u30D3\u30C3\u30C8\u76EE\u3092\u898B\u308B.\n        for\
    \ (int d = height - 1; d >= 0; --d) {\n            vector<bool> bits(n);\n   \
    \         for (int i = 0; i < n; ++i) { bits[i] = (current[i] >> d) & 1; }\n\n\
    \            Succinct_Bit_Vector bit_vector(bits);\n            const int zero_count\
    \ = bit_vector.count(false);\n\n            // 0 \u306E\u30D3\u30C3\u30C8\u3092\
    \u6301\u3064\u8981\u7D20\u3092\u524D\u306B, 1 \u306E\u30D3\u30C3\u30C8\u3092\u6301\
    \u3064\u8981\u7D20\u3092\u5F8C\u308D\u306B, \u305D\u308C\u305E\u308C\u5143\u306E\
    \u9806\u5E8F\u3092\u4FDD\u3063\u3066\u79FB\u52D5\u3059\u308B.\n            int\
    \ p0 = 0, p1 = zero_count;\n            for (int i = 0; i < n; ++i) {\n      \
    \          next[bits[i] ? p1++ : p0++] = current[i];\n            }\n        \
    \    swap(current, next);\n\n            zeros.push_back(zero_count);\n      \
    \      bit_vectors.push_back(move(bit_vector));\n        }\n    }\n\n    /// @brief\
    \ \u7B2C i \u8981\u7D20\u3092\u5727\u7E2E\u3057\u305F\u5024\u3092\u6C42\u3081\u308B\
    .\n    int access_id(const int i) const {\n        int res = 0;\n        int index\
    \ = i;\n        for (int lv = 0; lv < height; ++lv) {\n            const auto\
    \ &bit_vector = bit_vectors[lv];\n            const bool bit = bit_vector.access(index);\n\
    \n            res = (res << 1) | bit;\n            index = bit ? zeros[lv] + bit_vector.rank(index,\
    \ true) : bit_vector.rank(index, false);\n        }\n\n        return res;\n \
    \   }\n\n    /// @brief \u5727\u7E2E\u3057\u305F\u5024 id \u306B\u3064\u3044\u3066\
    , [l, r) \u306B\u304A\u3051\u308B\u500B\u6570\u3092\u6C42\u3081\u308B.\n    int\
    \ rank_id(int l, int r, const int id) const {\n        // \u5404\u6BB5\u3067,\
    \ id \u306E\u5024\u3092\u6301\u3064\u8981\u7D20\u304C\u4E26\u3076\u533A\u9593\
    \ [l, r) \u3092\u8FFD\u8DE1\u3059\u308B.\n        for (int lv = 0; lv < height;\
    \ ++lv) {\n            const auto &bit_vector = bit_vectors[lv];\n           \
    \ const bool bit = (id >> (height - 1 - lv)) & 1;\n\n            if (bit) {\n\
    \                l = zeros[lv] + bit_vector.rank(l, true);\n                r\
    \ = zeros[lv] + bit_vector.rank(r, true);\n            } else {\n            \
    \    l = bit_vector.rank(l, false);\n                r = bit_vector.rank(r, false);\n\
    \            }\n        }\n\n        return r - l;\n    }\n\n    /// @brief \u5727\
    \u7E2E\u3057\u305F\u5024 id \u304C k \u56DE\u76EE (0-indexed) \u306B\u73FE\u308C\
    \u308B\u5834\u6240\u3092\u6C42\u3081\u308B. \u5B58\u5728\u3057\u306A\u3044\u5834\
    \u5408\u306F -1.\n    int select_id(const int k, const int id) const {\n     \
    \   // \u4E0A\u304B\u3089\u4E0B\u3078\u964D\u308A\u306A\u304C\u3089, \u6700\u4E0B\
    \u6BB5\u306B\u304A\u3044\u3066 id \u306E\u5024\u3092\u6301\u3064\u8981\u7D20\u304C\
    \u4E26\u3076\u533A\u9593 [l, r) \u3092\u6C42\u3081\u308B.\n        int l = 0,\
    \ r = n;\n        for (int lv = 0; lv < height; ++lv) {\n            const auto\
    \ &bit_vector = bit_vectors[lv];\n            const bool bit = (id >> (height\
    \ - 1 - lv)) & 1;\n\n            if (bit) {\n                l = zeros[lv] + bit_vector.rank(l,\
    \ true);\n                r = zeros[lv] + bit_vector.rank(r, true);\n        \
    \    } else {\n                l = bit_vector.rank(l, false);\n              \
    \  r = bit_vector.rank(r, false);\n            }\n        }\n\n        if (r -\
    \ l <= k) { return -1; }\n\n        // \u6700\u4E0B\u6BB5\u306B\u304A\u3051\u308B\
    \ k \u56DE\u76EE\u306E id \u306E\u4F4D\u7F6E\u304B\u3089, \u4E0B\u304B\u3089\u4E0A\
    \u3078\u767B\u3063\u3066\u5143\u306E\u4F4D\u7F6E\u3092\u6C42\u3081\u308B.\n  \
    \      int pos = l + k;\n        for (int lv = height - 1; lv >= 0; --lv) {\n\
    \            const auto &bit_vector = bit_vectors[lv];\n            const bool\
    \ bit = (id >> (height - 1 - lv)) & 1;\n\n            pos = bit ? bit_vector.select(pos\
    \ - zeros[lv], true) : bit_vector.select(pos, false);\n        }\n\n        return\
    \ pos;\n    }\n\n    /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\u3061, k\
    \ \u756A\u76EE (0-indexed) \u306B\u5C0F\u3055\u3044\u5024\u3092\u5727\u7E2E\u3057\
    \u305F\u5024\u3092\u6C42\u3081\u308B.\n    int quantile_id(int l, int r, int k)\
    \ const {\n        int res = 0;\n        for (int lv = 0; lv < height; ++lv) {\n\
    \            const auto &bit_vector = bit_vectors[lv];\n\n            // [l, r)\
    \ \u306E\u3046\u3061, \u3053\u306E\u6BB5\u306E\u30D3\u30C3\u30C8\u304C 0 \u3067\
    \u3042\u308B\u8981\u7D20\u306E\u4F4D\u7F6E (\u6B21\u306E\u6BB5\u306B\u304A\u3051\
    \u308B\u4F4D\u7F6E) \u3068\u500B\u6570\n            const int zero_l = bit_vector.rank(l,\
    \ false);\n            const int zero_r = bit_vector.rank(r, false);\n       \
    \     const int zero_count = zero_r - zero_l;\n\n            if (k < zero_count)\
    \ {\n                l = zero_l;\n                r = zero_r;\n            } else\
    \ {\n                k -= zero_count;\n                res |= 1 << (height - 1\
    \ - lv);\n                l = zeros[lv] + (l - zero_l);\n                r = zeros[lv]\
    \ + (r - zero_r);\n            }\n        }\n\n        return res;\n    }\n\n\
    \    /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\u3061, \u5727\u7E2E\u3057\
    \u305F\u5024\u304C id \u672A\u6E80\u3067\u3042\u308B\u3082\u306E\u306E\u500B\u6570\
    \u3092\u6C42\u3081\u308B.\n    /// @param id \u5727\u7E2E\u3057\u305F\u5024 (0\
    \ <= id < dictionary.size())\n    int count_less_id(int l, int r, const int id)\
    \ const {\n        int res = 0;\n        for (int lv = 0; lv < height; ++lv) {\n\
    \            const auto &bit_vector = bit_vectors[lv];\n            const bool\
    \ bit = (id >> (height - 1 - lv)) & 1;\n\n            const int zero_l = bit_vector.rank(l,\
    \ false);\n            const int zero_r = bit_vector.rank(r, false);\n\n     \
    \       if (bit) {\n                // \u3053\u306E\u6BB5\u306E\u30D3\u30C3\u30C8\
    \u304C 0 \u306E\u8981\u7D20\u306F, (\u4E0A\u4F4D\u30D3\u30C3\u30C8\u304C id \u3068\
    \u4E00\u81F4\u3057\u3066\u3044\u308B\u9650\u308A) id \u3088\u308A\u5C0F\u3055\u3044\
    .\n                res += zero_r - zero_l;\n                l = zeros[lv] + (l\
    \ - zero_l);\n                r = zeros[lv] + (r - zero_r);\n            } else\
    \ {\n                l = zero_l;\n                r = zero_r;\n            }\n\
    \        }\n\n        return res;\n    }\n\n    public:\n    /// @brief data \u304B\
    \u3089\u30A6\u30A7\u30FC\u30D6\u30EC\u30C3\u30C8\u884C\u5217\u3092\u69CB\u7BC9\
    \u3059\u308B.\n    /// @param data \u5217\n    Wavelet_Matrix(const vector<T>\
    \ &data): n(data.size()), dictionary(data), height(0) {\n        sort(dictionary.begin(),\
    \ dictionary.end());\n        dictionary.erase(unique(dictionary.begin(), dictionary.end()),\
    \ dictionary.end());\n\n        // \u5727\u7E2E\u5F8C\u306E\u5024\u306F 0, 1,\
    \ ..., M - 1 (M = dictionary.size()) \u306A\u306E\u3067, M - 1 \u306E\u30D3\u30C3\
    \u30C8\u9577\u304C\u6841\u6570\u3068\u306A\u308B.\n        for (int v = int(dictionary.size())\
    \ - 1; v > 0; v >>= 1) { ++height; }\n\n        vector<int> ids(n);\n        for\
    \ (int i = 0; i < n; ++i) { ids[i] = get_id(data[i]); }\n\n        build_up(ids);\n\
    \    }\n\n    /// @brief \u5217\u306E\u9577\u3055\u3092\u53D6\u5F97\u3059\u308B\
    .\n    int size() const { return n; }\n\n    /// @brief \u7B2C i \u8981\u7D20\u3092\
    \u53D6\u5F97\u3059\u308B\n    /// @param i \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n    /// @return \u7B2C i \u8981\u7D20\n    T access(const int i) const {\n \
    \       assert(0 <= i && i < n);\n\n        return dictionary[access_id(i)];\n\
    \    }\n\n    T operator[](const int i) const { return access(i); }\n\n    ///\
    \ @brief [0, k) \u306B\u304A\u3051\u308B c \u306E\u500B\u6570\u3092\u6C42\u3081\
    \u308B.\n    /// @param k \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param c\
    \ \u691C\u7D22\u3059\u308B\u5024\n    int rank(const int k, const T &c) const\
    \ {\n        assert(0 <= k && k <= n);\n\n        return rank(0, k, c);\n    }\n\
    \n    /// @brief [l, r) \u306B\u304A\u3051\u308B c \u306E\u500B\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593)\n    /// @param\
    \ r \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param c \u691C\u7D22\u3059\u308B\
    \u5024\n    int rank(const int l, const int r, const T &c) const {\n        assert(0\
    \ <= l && l <= r && r <= n);\n\n        const int id = get_id(c);\n        return\
    \ id == -1 ? 0 : rank_id(l, r, id);\n    }\n\n    /// @brief [l, r) \u306E\u8981\
    \u7D20\u306E\u3046\u3061, x \u672A\u6E80\u3067\u3042\u308B\u3082\u306E\u306E\u500B\
    \u6570\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593\
    )\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param x \u4E0A\
    \u9650 (\u3053\u306E\u5024\u306F\u542B\u307E\u306A\u3044)\n    int count_less(const\
    \ int l, const int r, const T &x) const {\n        assert(0 <= l && l <= r &&\
    \ r <= n);\n\n        // x \u672A\u6E80\u306E\u5024\u306F, \u8F9E\u66F8\u306E\u5148\
    \u982D\u304B\u3089 id \u500B\n        const int id = int(lower_bound(dictionary.begin(),\
    \ dictionary.end(), x) - dictionary.begin());\n\n        if (id == 0) { return\
    \ 0; }\n        if (id == int(dictionary.size())) { return r - l; }\n\n      \
    \  return count_less_id(l, r, id);\n    }\n\n    /// @brief [l, r) \u306E\u8981\
    \u7D20\u306E\u3046\u3061, lower \u4EE5\u4E0A upper \u672A\u6E80\u3067\u3042\u308B\
    \u3082\u306E\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\
    \u7AEF (\u9589\u533A\u9593)\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593\
    )\n    /// @param lower \u5024\u306E\u4E0B\u9650 (\u3053\u306E\u5024\u3092\u542B\
    \u3080)\n    /// @param upper \u5024\u306E\u4E0A\u9650 (\u3053\u306E\u5024\u306F\
    \u542B\u307E\u306A\u3044)\n    /// @note lower >= upper \u306E\u5834\u5408\u306F\
    \ 0 \u3092\u8FD4\u3059.\n    int range_freq(const int l, const int r, const T\
    \ &lower, const T &upper) const {\n        assert(0 <= l && l <= r && r <= n);\n\
    \n        if (!(lower < upper)) { return 0; }\n\n        return count_less(l,\
    \ r, upper) - count_less(l, r, lower);\n    }\n\n    /// @brief \u5217\u5168\u4F53\
    \u306B\u304A\u3051\u308B c \u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    ///\
    \ @param c \u691C\u7D22\u3059\u308B\u5024\n    int count(const T &c) const { return\
    \ rank(0, n, c); }\n\n    /// @brief k \u56DE\u76EE (0-indexed) \u306B c \u304C\
    \u73FE\u308C\u308B\u5834\u6240\u3092\u6C42\u3081\u308B.\n    /// @param k \u56DE\
    \u6570 (0-indexed)\n    /// @param c \u691C\u7D22\u3059\u308B\u5024\n    /// @return\
    \ k \u56DE\u76EE\u306E c \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306E\
    \u8FD4\u308A\u5024\u306F -1 \u3068\u3059\u308B.\n    int select(const int k, const\
    \ T &c) const {\n        assert(0 <= k);\n\n        const int id = get_id(c);\n\
    \        return id == -1 ? -1 : select_id(k, id);\n    }\n\n    /// @brief \u4F4D\
    \u7F6E l \u4EE5\u964D ([l, n)) \u3067 k \u56DE\u76EE (0-indexed) \u306B c \u304C\
    \u73FE\u308C\u308B\u5834\u6240\u3092\u6C42\u3081\u308B.\n    /// @param k \u56DE\
    \u6570 (0-indexed)\n    /// @param c \u691C\u7D22\u3059\u308B\u5024\n    /// @param\
    \ l \u5DE6\u7AEF (\u9589\u533A\u9593)\n    /// @return k \u56DE\u76EE\u306E c\
    \ \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306E\u8FD4\u308A\u5024\u306F\
    \ -1 \u3068\u3059\u308B.\n    int select(const int k, const T &c, const int l)\
    \ const {\n        assert(0 <= k);\n        assert(0 <= l && l <= n);\n\n    \
    \    return select(rank(0, l, c) + k, c);\n    }\n\n    /// @brief [l, r) \u306E\
    \u8981\u7D20\u306E\u3046\u3061, k \u756A\u76EE (0-indexed) \u306B\u5C0F\u3055\u3044\
    \u5024\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593\
    )\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param k \u5C0F\
    \u3055\u3044\u65B9\u304B\u3089\u306E\u9806\u4F4D (0-indexed)\n    T quantile(const\
    \ int l, const int r, const int k) const {\n        assert(0 <= l && l < r &&\
    \ r <= n);\n        assert(0 <= k && k < r - l);\n\n        return dictionary[quantile_id(l,\
    \ r, k)];\n    }\n\n    /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\u3061\
    , k \u756A\u76EE (0-indexed) \u306B\u5C0F\u3055\u3044\u5024\u3092\u6C42\u3081\u308B\
    . (quantile \u3068\u540C\u3058)\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593\
    )\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param k \u5C0F\
    \u3055\u3044\u65B9\u304B\u3089\u306E\u9806\u4F4D (0-indexed)\n    T kth_min(const\
    \ int l, const int r, const int k) const { return quantile(l, r, k); }\n\n   \
    \ /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\u3061, k \u756A\u76EE (0-indexed)\
    \ \u306B\u5927\u304D\u3044\u5024\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\
    \u7AEF (\u9589\u533A\u9593)\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593\
    )\n    /// @param k \u5927\u304D\u3044\u65B9\u304B\u3089\u306E\u9806\u4F4D (0-indexed)\n\
    \    T kth_max(const int l, const int r, const int k) const {\n        assert(0\
    \ <= l && l < r && r <= n);\n        assert(0 <= k && k < r - l);\n\n        return\
    \ quantile(l, r, (r - l) - 1 - k);\n    }\n\n    /// @brief [l, r) \u306E\u8981\
    \u7D20\u306E\u3046\u3061, \u6700\u5C0F\u306E\u5024\u3092\u6C42\u3081\u308B.\n\
    \    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593)\n    /// @param r \u53F3\u7AEF\
    \ (\u958B\u533A\u9593)\n    T minimum(const int l, const int r) const {\n    \
    \    assert(0 <= l && l < r && r <= n);\n\n        return quantile(l, r, 0);\n\
    \    }\n\n    /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\u3061, \u6700\u5927\
    \u306E\u5024\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\
    \u9593)\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n    T maximum(const\
    \ int l, const int r) const {\n        assert(0 <= l && l < r && r <= n);\n\n\
    \        return quantile(l, r, r - l - 1);\n    }\n};\n"
  code: "#pragma once\n\n#include \"Succinct_Bit_Vector.hpp\"\n\n// \u30A6\u30A7\u30FC\
    \u30D6\u30EC\u30C3\u30C8\u884C\u5217 (\u9759\u7684)\n// \u5217\u306B\u73FE\u308C\
    \u308B\u5024\u3092\u5EA7\u6A19\u5727\u7E2E (\u6607\u9806\u306B 0, 1, ..., M -\
    \ 1) \u3057\u305F\u4E0A\u3067\u69CB\u7BC9\u3059\u308B.\n// \u4EFB\u610F\u306E\u6BD4\
    \u8F03\u53EF\u80FD\u306A\u578B T (\u8CA0\u306E\u5024\u3084\u5DE8\u5927\u306A\u5024\
    \u3092\u542B\u3080) \u3092\u6271\u3048\u308B.\ntemplate<typename T>\nclass Wavelet_Matrix\
    \ {\n    private:\n    int n;\n\n    /// @brief \u5EA7\u6A19\u5727\u7E2E\u306E\
    \u8F9E\u66F8. \u5217\u306B\u73FE\u308C\u308B\u5024\u3092\u6607\u9806\u306B\u91CD\
    \u8907\u306A\u304F\u4E26\u3079\u305F\u3082\u306E.\n    vector<T> dictionary;\n\
    \n    /// @brief \u5727\u7E2E\u5F8C\u306E\u5024 (0, 1, ..., dictionary.size()\
    \ - 1) \u306E 2 \u9032\u6570\u8868\u8A18\u306B\u304A\u3051\u308B\u6841\u6570\n\
    \    int height;\n\n    /// @brief \u7B2C lv \u6BB5\u306B\u304A\u3051\u308B 0\
    \ \u306E\u500B\u6570\n    vector<int> zeros;\n\n    /// @brief \u7B2C lv \u6BB5\
    \u306F, \u4E0B\u304B\u3089 (height - 1 - lv) \u30D3\u30C3\u30C8\u76EE\u3092\u4E26\
    \u3079\u305F\u3082\u306E\n    vector<Succinct_Bit_Vector> bit_vectors;\n\n   \
    \ /// @brief \u5024 c \u3092\u5727\u7E2E\u3057\u305F\u5024\u3092\u6C42\u3081\u308B\
    .\n    /// @return c \u304C\u5217\u306B\u73FE\u308C\u306A\u3044\u5834\u5408\u306F\
    \ -1\n    int get_id(const T &c) const {\n        const auto it = lower_bound(dictionary.begin(),\
    \ dictionary.end(), c);\n        if (it == dictionary.end() || *it != c) { return\
    \ -1; }\n\n        return int(it - dictionary.begin());\n    }\n\n    /// @brief\
    \ \u5727\u7E2E\u5F8C\u306E\u5217 ids \u304B\u3089 zeros, bit_vectors \u3092\u69CB\
    \u7BC9\u3059\u308B.\n    /// @param ids \u5217 (\u5404\u8981\u7D20\u306F 0 \u4EE5\
    \u4E0A 2^height \u672A\u6E80)\n    void build_up(const vector<int> &ids) {\n \
    \       zeros.reserve(height);\n        bit_vectors.reserve(height);\n\n     \
    \   vector<int> current = ids, next(n);\n\n        // \u7B2C d \u6BB5 (d = 0,\
    \ 1, ..., height - 1) \u3067\u306F, \u4E0B\u304B\u3089 (height - 1 - d) \u30D3\
    \u30C3\u30C8\u76EE\u3092\u898B\u308B.\n        for (int d = height - 1; d >= 0;\
    \ --d) {\n            vector<bool> bits(n);\n            for (int i = 0; i < n;\
    \ ++i) { bits[i] = (current[i] >> d) & 1; }\n\n            Succinct_Bit_Vector\
    \ bit_vector(bits);\n            const int zero_count = bit_vector.count(false);\n\
    \n            // 0 \u306E\u30D3\u30C3\u30C8\u3092\u6301\u3064\u8981\u7D20\u3092\
    \u524D\u306B, 1 \u306E\u30D3\u30C3\u30C8\u3092\u6301\u3064\u8981\u7D20\u3092\u5F8C\
    \u308D\u306B, \u305D\u308C\u305E\u308C\u5143\u306E\u9806\u5E8F\u3092\u4FDD\u3063\
    \u3066\u79FB\u52D5\u3059\u308B.\n            int p0 = 0, p1 = zero_count;\n  \
    \          for (int i = 0; i < n; ++i) {\n                next[bits[i] ? p1++\
    \ : p0++] = current[i];\n            }\n            swap(current, next);\n\n \
    \           zeros.push_back(zero_count);\n            bit_vectors.push_back(move(bit_vector));\n\
    \        }\n    }\n\n    /// @brief \u7B2C i \u8981\u7D20\u3092\u5727\u7E2E\u3057\
    \u305F\u5024\u3092\u6C42\u3081\u308B.\n    int access_id(const int i) const {\n\
    \        int res = 0;\n        int index = i;\n        for (int lv = 0; lv < height;\
    \ ++lv) {\n            const auto &bit_vector = bit_vectors[lv];\n           \
    \ const bool bit = bit_vector.access(index);\n\n            res = (res << 1) |\
    \ bit;\n            index = bit ? zeros[lv] + bit_vector.rank(index, true) : bit_vector.rank(index,\
    \ false);\n        }\n\n        return res;\n    }\n\n    /// @brief \u5727\u7E2E\
    \u3057\u305F\u5024 id \u306B\u3064\u3044\u3066, [l, r) \u306B\u304A\u3051\u308B\
    \u500B\u6570\u3092\u6C42\u3081\u308B.\n    int rank_id(int l, int r, const int\
    \ id) const {\n        // \u5404\u6BB5\u3067, id \u306E\u5024\u3092\u6301\u3064\
    \u8981\u7D20\u304C\u4E26\u3076\u533A\u9593 [l, r) \u3092\u8FFD\u8DE1\u3059\u308B\
    .\n        for (int lv = 0; lv < height; ++lv) {\n            const auto &bit_vector\
    \ = bit_vectors[lv];\n            const bool bit = (id >> (height - 1 - lv)) &\
    \ 1;\n\n            if (bit) {\n                l = zeros[lv] + bit_vector.rank(l,\
    \ true);\n                r = zeros[lv] + bit_vector.rank(r, true);\n        \
    \    } else {\n                l = bit_vector.rank(l, false);\n              \
    \  r = bit_vector.rank(r, false);\n            }\n        }\n\n        return\
    \ r - l;\n    }\n\n    /// @brief \u5727\u7E2E\u3057\u305F\u5024 id \u304C k \u56DE\
    \u76EE (0-indexed) \u306B\u73FE\u308C\u308B\u5834\u6240\u3092\u6C42\u3081\u308B\
    . \u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306F -1.\n    int select_id(const\
    \ int k, const int id) const {\n        // \u4E0A\u304B\u3089\u4E0B\u3078\u964D\
    \u308A\u306A\u304C\u3089, \u6700\u4E0B\u6BB5\u306B\u304A\u3044\u3066 id \u306E\
    \u5024\u3092\u6301\u3064\u8981\u7D20\u304C\u4E26\u3076\u533A\u9593 [l, r) \u3092\
    \u6C42\u3081\u308B.\n        int l = 0, r = n;\n        for (int lv = 0; lv <\
    \ height; ++lv) {\n            const auto &bit_vector = bit_vectors[lv];\n   \
    \         const bool bit = (id >> (height - 1 - lv)) & 1;\n\n            if (bit)\
    \ {\n                l = zeros[lv] + bit_vector.rank(l, true);\n             \
    \   r = zeros[lv] + bit_vector.rank(r, true);\n            } else {\n        \
    \        l = bit_vector.rank(l, false);\n                r = bit_vector.rank(r,\
    \ false);\n            }\n        }\n\n        if (r - l <= k) { return -1; }\n\
    \n        // \u6700\u4E0B\u6BB5\u306B\u304A\u3051\u308B k \u56DE\u76EE\u306E id\
    \ \u306E\u4F4D\u7F6E\u304B\u3089, \u4E0B\u304B\u3089\u4E0A\u3078\u767B\u3063\u3066\
    \u5143\u306E\u4F4D\u7F6E\u3092\u6C42\u3081\u308B.\n        int pos = l + k;\n\
    \        for (int lv = height - 1; lv >= 0; --lv) {\n            const auto &bit_vector\
    \ = bit_vectors[lv];\n            const bool bit = (id >> (height - 1 - lv)) &\
    \ 1;\n\n            pos = bit ? bit_vector.select(pos - zeros[lv], true) : bit_vector.select(pos,\
    \ false);\n        }\n\n        return pos;\n    }\n\n    /// @brief [l, r) \u306E\
    \u8981\u7D20\u306E\u3046\u3061, k \u756A\u76EE (0-indexed) \u306B\u5C0F\u3055\u3044\
    \u5024\u3092\u5727\u7E2E\u3057\u305F\u5024\u3092\u6C42\u3081\u308B.\n    int quantile_id(int\
    \ l, int r, int k) const {\n        int res = 0;\n        for (int lv = 0; lv\
    \ < height; ++lv) {\n            const auto &bit_vector = bit_vectors[lv];\n\n\
    \            // [l, r) \u306E\u3046\u3061, \u3053\u306E\u6BB5\u306E\u30D3\u30C3\
    \u30C8\u304C 0 \u3067\u3042\u308B\u8981\u7D20\u306E\u4F4D\u7F6E (\u6B21\u306E\u6BB5\
    \u306B\u304A\u3051\u308B\u4F4D\u7F6E) \u3068\u500B\u6570\n            const int\
    \ zero_l = bit_vector.rank(l, false);\n            const int zero_r = bit_vector.rank(r,\
    \ false);\n            const int zero_count = zero_r - zero_l;\n\n           \
    \ if (k < zero_count) {\n                l = zero_l;\n                r = zero_r;\n\
    \            } else {\n                k -= zero_count;\n                res |=\
    \ 1 << (height - 1 - lv);\n                l = zeros[lv] + (l - zero_l);\n   \
    \             r = zeros[lv] + (r - zero_r);\n            }\n        }\n\n    \
    \    return res;\n    }\n\n    /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\
    \u3061, \u5727\u7E2E\u3057\u305F\u5024\u304C id \u672A\u6E80\u3067\u3042\u308B\
    \u3082\u306E\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    /// @param id \u5727\
    \u7E2E\u3057\u305F\u5024 (0 <= id < dictionary.size())\n    int count_less_id(int\
    \ l, int r, const int id) const {\n        int res = 0;\n        for (int lv =\
    \ 0; lv < height; ++lv) {\n            const auto &bit_vector = bit_vectors[lv];\n\
    \            const bool bit = (id >> (height - 1 - lv)) & 1;\n\n            const\
    \ int zero_l = bit_vector.rank(l, false);\n            const int zero_r = bit_vector.rank(r,\
    \ false);\n\n            if (bit) {\n                // \u3053\u306E\u6BB5\u306E\
    \u30D3\u30C3\u30C8\u304C 0 \u306E\u8981\u7D20\u306F, (\u4E0A\u4F4D\u30D3\u30C3\
    \u30C8\u304C id \u3068\u4E00\u81F4\u3057\u3066\u3044\u308B\u9650\u308A) id \u3088\
    \u308A\u5C0F\u3055\u3044.\n                res += zero_r - zero_l;\n         \
    \       l = zeros[lv] + (l - zero_l);\n                r = zeros[lv] + (r - zero_r);\n\
    \            } else {\n                l = zero_l;\n                r = zero_r;\n\
    \            }\n        }\n\n        return res;\n    }\n\n    public:\n    ///\
    \ @brief data \u304B\u3089\u30A6\u30A7\u30FC\u30D6\u30EC\u30C3\u30C8\u884C\u5217\
    \u3092\u69CB\u7BC9\u3059\u308B.\n    /// @param data \u5217\n    Wavelet_Matrix(const\
    \ vector<T> &data): n(data.size()), dictionary(data), height(0) {\n        sort(dictionary.begin(),\
    \ dictionary.end());\n        dictionary.erase(unique(dictionary.begin(), dictionary.end()),\
    \ dictionary.end());\n\n        // \u5727\u7E2E\u5F8C\u306E\u5024\u306F 0, 1,\
    \ ..., M - 1 (M = dictionary.size()) \u306A\u306E\u3067, M - 1 \u306E\u30D3\u30C3\
    \u30C8\u9577\u304C\u6841\u6570\u3068\u306A\u308B.\n        for (int v = int(dictionary.size())\
    \ - 1; v > 0; v >>= 1) { ++height; }\n\n        vector<int> ids(n);\n        for\
    \ (int i = 0; i < n; ++i) { ids[i] = get_id(data[i]); }\n\n        build_up(ids);\n\
    \    }\n\n    /// @brief \u5217\u306E\u9577\u3055\u3092\u53D6\u5F97\u3059\u308B\
    .\n    int size() const { return n; }\n\n    /// @brief \u7B2C i \u8981\u7D20\u3092\
    \u53D6\u5F97\u3059\u308B\n    /// @param i \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n    /// @return \u7B2C i \u8981\u7D20\n    T access(const int i) const {\n \
    \       assert(0 <= i && i < n);\n\n        return dictionary[access_id(i)];\n\
    \    }\n\n    T operator[](const int i) const { return access(i); }\n\n    ///\
    \ @brief [0, k) \u306B\u304A\u3051\u308B c \u306E\u500B\u6570\u3092\u6C42\u3081\
    \u308B.\n    /// @param k \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param c\
    \ \u691C\u7D22\u3059\u308B\u5024\n    int rank(const int k, const T &c) const\
    \ {\n        assert(0 <= k && k <= n);\n\n        return rank(0, k, c);\n    }\n\
    \n    /// @brief [l, r) \u306B\u304A\u3051\u308B c \u306E\u500B\u6570\u3092\u6C42\
    \u3081\u308B.\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593)\n    /// @param\
    \ r \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param c \u691C\u7D22\u3059\u308B\
    \u5024\n    int rank(const int l, const int r, const T &c) const {\n        assert(0\
    \ <= l && l <= r && r <= n);\n\n        const int id = get_id(c);\n        return\
    \ id == -1 ? 0 : rank_id(l, r, id);\n    }\n\n    /// @brief [l, r) \u306E\u8981\
    \u7D20\u306E\u3046\u3061, x \u672A\u6E80\u3067\u3042\u308B\u3082\u306E\u306E\u500B\
    \u6570\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593\
    )\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param x \u4E0A\
    \u9650 (\u3053\u306E\u5024\u306F\u542B\u307E\u306A\u3044)\n    int count_less(const\
    \ int l, const int r, const T &x) const {\n        assert(0 <= l && l <= r &&\
    \ r <= n);\n\n        // x \u672A\u6E80\u306E\u5024\u306F, \u8F9E\u66F8\u306E\u5148\
    \u982D\u304B\u3089 id \u500B\n        const int id = int(lower_bound(dictionary.begin(),\
    \ dictionary.end(), x) - dictionary.begin());\n\n        if (id == 0) { return\
    \ 0; }\n        if (id == int(dictionary.size())) { return r - l; }\n\n      \
    \  return count_less_id(l, r, id);\n    }\n\n    /// @brief [l, r) \u306E\u8981\
    \u7D20\u306E\u3046\u3061, lower \u4EE5\u4E0A upper \u672A\u6E80\u3067\u3042\u308B\
    \u3082\u306E\u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\
    \u7AEF (\u9589\u533A\u9593)\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593\
    )\n    /// @param lower \u5024\u306E\u4E0B\u9650 (\u3053\u306E\u5024\u3092\u542B\
    \u3080)\n    /// @param upper \u5024\u306E\u4E0A\u9650 (\u3053\u306E\u5024\u306F\
    \u542B\u307E\u306A\u3044)\n    /// @note lower >= upper \u306E\u5834\u5408\u306F\
    \ 0 \u3092\u8FD4\u3059.\n    int range_freq(const int l, const int r, const T\
    \ &lower, const T &upper) const {\n        assert(0 <= l && l <= r && r <= n);\n\
    \n        if (!(lower < upper)) { return 0; }\n\n        return count_less(l,\
    \ r, upper) - count_less(l, r, lower);\n    }\n\n    /// @brief \u5217\u5168\u4F53\
    \u306B\u304A\u3051\u308B c \u306E\u500B\u6570\u3092\u6C42\u3081\u308B.\n    ///\
    \ @param c \u691C\u7D22\u3059\u308B\u5024\n    int count(const T &c) const { return\
    \ rank(0, n, c); }\n\n    /// @brief k \u56DE\u76EE (0-indexed) \u306B c \u304C\
    \u73FE\u308C\u308B\u5834\u6240\u3092\u6C42\u3081\u308B.\n    /// @param k \u56DE\
    \u6570 (0-indexed)\n    /// @param c \u691C\u7D22\u3059\u308B\u5024\n    /// @return\
    \ k \u56DE\u76EE\u306E c \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306E\
    \u8FD4\u308A\u5024\u306F -1 \u3068\u3059\u308B.\n    int select(const int k, const\
    \ T &c) const {\n        assert(0 <= k);\n\n        const int id = get_id(c);\n\
    \        return id == -1 ? -1 : select_id(k, id);\n    }\n\n    /// @brief \u4F4D\
    \u7F6E l \u4EE5\u964D ([l, n)) \u3067 k \u56DE\u76EE (0-indexed) \u306B c \u304C\
    \u73FE\u308C\u308B\u5834\u6240\u3092\u6C42\u3081\u308B.\n    /// @param k \u56DE\
    \u6570 (0-indexed)\n    /// @param c \u691C\u7D22\u3059\u308B\u5024\n    /// @param\
    \ l \u5DE6\u7AEF (\u9589\u533A\u9593)\n    /// @return k \u56DE\u76EE\u306E c\
    \ \u304C\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u306E\u8FD4\u308A\u5024\u306F\
    \ -1 \u3068\u3059\u308B.\n    int select(const int k, const T &c, const int l)\
    \ const {\n        assert(0 <= k);\n        assert(0 <= l && l <= n);\n\n    \
    \    return select(rank(0, l, c) + k, c);\n    }\n\n    /// @brief [l, r) \u306E\
    \u8981\u7D20\u306E\u3046\u3061, k \u756A\u76EE (0-indexed) \u306B\u5C0F\u3055\u3044\
    \u5024\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593\
    )\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param k \u5C0F\
    \u3055\u3044\u65B9\u304B\u3089\u306E\u9806\u4F4D (0-indexed)\n    T quantile(const\
    \ int l, const int r, const int k) const {\n        assert(0 <= l && l < r &&\
    \ r <= n);\n        assert(0 <= k && k < r - l);\n\n        return dictionary[quantile_id(l,\
    \ r, k)];\n    }\n\n    /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\u3061\
    , k \u756A\u76EE (0-indexed) \u306B\u5C0F\u3055\u3044\u5024\u3092\u6C42\u3081\u308B\
    . (quantile \u3068\u540C\u3058)\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593\
    )\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n    /// @param k \u5C0F\
    \u3055\u3044\u65B9\u304B\u3089\u306E\u9806\u4F4D (0-indexed)\n    T kth_min(const\
    \ int l, const int r, const int k) const { return quantile(l, r, k); }\n\n   \
    \ /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\u3061, k \u756A\u76EE (0-indexed)\
    \ \u306B\u5927\u304D\u3044\u5024\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\
    \u7AEF (\u9589\u533A\u9593)\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593\
    )\n    /// @param k \u5927\u304D\u3044\u65B9\u304B\u3089\u306E\u9806\u4F4D (0-indexed)\n\
    \    T kth_max(const int l, const int r, const int k) const {\n        assert(0\
    \ <= l && l < r && r <= n);\n        assert(0 <= k && k < r - l);\n\n        return\
    \ quantile(l, r, (r - l) - 1 - k);\n    }\n\n    /// @brief [l, r) \u306E\u8981\
    \u7D20\u306E\u3046\u3061, \u6700\u5C0F\u306E\u5024\u3092\u6C42\u3081\u308B.\n\
    \    /// @param l \u5DE6\u7AEF (\u9589\u533A\u9593)\n    /// @param r \u53F3\u7AEF\
    \ (\u958B\u533A\u9593)\n    T minimum(const int l, const int r) const {\n    \
    \    assert(0 <= l && l < r && r <= n);\n\n        return quantile(l, r, 0);\n\
    \    }\n\n    /// @brief [l, r) \u306E\u8981\u7D20\u306E\u3046\u3061, \u6700\u5927\
    \u306E\u5024\u3092\u6C42\u3081\u308B.\n    /// @param l \u5DE6\u7AEF (\u9589\u533A\
    \u9593)\n    /// @param r \u53F3\u7AEF (\u958B\u533A\u9593)\n    T maximum(const\
    \ int l, const int r) const {\n        assert(0 <= l && l < r && r <= n);\n\n\
    \        return quantile(l, r, r - l - 1);\n    }\n};\n"
  dependsOn:
  - Data_Structure/Succinct_Bit_Vector.hpp
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Data_Structure/Wavelet_Matrix.hpp
  requiredBy: []
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yosupo_library_checker/data_structure/Range_Kth_Smallest.test.cpp
  - verify/yosupo_library_checker/data_structure/Static_Range_Frequency.test.cpp
documentation_of: Data_Structure/Wavelet_Matrix.hpp
layout: document
redirect_from:
- /library/Data_Structure/Wavelet_Matrix.hpp
- /library/Data_Structure/Wavelet_Matrix.hpp.html
title: "\u5EA7\u6A19\u5727\u7E2E\u306E\u8F9E\u66F8. \u5217\u306B\u73FE\u308C\u308B\
  \u5024\u3092\u6607\u9806\u306B\u91CD\u8907\u306A\u304F\u4E26\u3079\u305F\u3082\u306E\
  ."
---
