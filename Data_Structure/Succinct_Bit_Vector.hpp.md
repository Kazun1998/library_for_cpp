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
  - icon: ':heavy_check_mark:'
    path: Data_Structure/Wavelet_Matrix.hpp
    title: "\u5EA7\u6A19\u5727\u7E2E\u306E\u8F9E\u66F8. \u5217\u306B\u73FE\u308C\u308B\
      \u5024\u3092\u6607\u9806\u306B\u91CD\u8907\u306A\u304F\u4E26\u3079\u305F\u3082\
      \u306E."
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
    document_title: "1 \u30D0\u30B1\u30C3\u30C8\u3042\u305F\u308A\u306E\u30D3\u30C3\
      \u30C8\u6570 \u306E log_2 (= 6)"
    links: []
  bundledCode: "#line 2 \"Data_Structure/Succinct_Bit_Vector.hpp\"\n\n#line 2 \"template/template.hpp\"\
    \n\n// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/template/template.hpp\n\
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
    \    bool operator[](const int i) const { return access(i); }\n};\n"
  code: "#pragma once\n\n#include \"../template/template.hpp\"\n\n// \u5B8C\u5099\u8F9E\
    \u66F8 (\u9759\u7684)\n// \u69CB\u7BC9: set \u3067 1 \u3092\u7ACB\u3066\u305F\u5F8C\
    \u306B build_up \u3092\u547C\u3076\n// \u8A08\u7B97\u91CF: build_up O(n / 64),\
    \ access / rank / count O(1), select / previous / next O(log n)\nclass Succinct_Bit_Vector\
    \ {\n    private:\n    /// @brief 1 \u30D0\u30B1\u30C3\u30C8\u3042\u305F\u308A\
    \u306E\u30D3\u30C3\u30C8\u6570 \u306E log_2 (= 6)\n    static constexpr int BUCKET_SHIFT\
    \ = 6;\n\n    /// @brief 1 \u30D0\u30B1\u30C3\u30C8\u3042\u305F\u308A\u306E\u30D3\
    \u30C3\u30C8\u6570 (= 64)\n    static constexpr int BUCKET_SIZE = 1 << BUCKET_SHIFT;\n\
    \n    /// @brief \u30D0\u30B1\u30C3\u30C8\u5185\u30AA\u30D5\u30BB\u30C3\u30C8\u3092\
    \u53D6\u308A\u51FA\u3059\u305F\u3081\u306E\u30DE\u30B9\u30AF (= 63)\n    static\
    \ constexpr int OFFSET_MASK = BUCKET_SIZE - 1;\n\n    /// @brief \u30D3\u30C3\u30C8\
    \u5217\u306E\u9577\u3055\n    int n;\n\n    /// @brief \u7B2C j \u30D0\u30B1\u30C3\
    \u30C8\u306B\u304A\u3051\u308B 0/1 \u306E\u5217\n    vector<uint64_t> bits;\n\n\
    \    /// @brief \u7B2C j \u30D0\u30B1\u30C3\u30C8\u3088\u308A\u524D (0, 1, ...,\
    \ j - 1) \u306B\u3042\u308B 1 \u306E\u7D2F\u7A4D\u500B\u6570\n    vector<int>\
    \ acc;\n\n    /// @brief \u524D\u8A08\u7B97 (acc) \u304C\u6700\u65B0\u306E\u72B6\
    \u614B\u3067\u3042\u308B\u304B\n    bool built;\n\n    /// @brief \u7B2C i \u8981\
    \u7D20\u3092\u30D0\u30B1\u30C3\u30C8\u756A\u53F7\u3068\u30D0\u30B1\u30C3\u30C8\
    \u5185\u30AA\u30D5\u30BB\u30C3\u30C8\u306B\u5206\u5272\u3059\u308B\n    /// @param\
    \ i \u5168\u4F53\u306E\u8981\u7D20\u756A\u53F7\n    /// @return {\u30D0\u30B1\u30C3\
    \u30C8\u756A\u53F7, \u30D0\u30B1\u30C3\u30C8\u5185\u30AA\u30D5\u30BB\u30C3\u30C8\
    }\n    static pair<int, int> split_bucket_and_offset(const int i) {\n        return\
    \ { i >> BUCKET_SHIFT, i & OFFSET_MASK };\n    }\n\n    /// @brief \u4E0B\u304B\
    \u3089 offset \u30D3\u30C3\u30C8\u76EE\u3060\u3051\u304C 1 \u3067\u3042\u308B\u30DE\
    \u30B9\u30AF\u3092\u6C42\u3081\u308B\n    /// @param offset \u30D0\u30B1\u30C3\
    \u30C8\u5185\u30AA\u30D5\u30BB\u30C3\u30C8\n    static uint64_t single_bit_mask(const\
    \ int offset) {\n        return 1ULL << offset;\n    }\n\n    /// @brief \u4E0B\
    \u304B\u3089 offset \u30D3\u30C3\u30C8\u672A\u6E80 (0, 1, ..., offset - 1 \u30D3\
    \u30C3\u30C8\u76EE) \u304C\u5168\u3066 1 \u3067\u3042\u308B\u30DE\u30B9\u30AF\u3092\
    \u6C42\u3081\u308B\n    /// @param offset \u30D0\u30B1\u30C3\u30C8\u5185\u30AA\
    \u30D5\u30BB\u30C3\u30C8 (0 <= offset < BUCKET_SIZE)\n    static uint64_t lower_bits_mask(const\
    \ int offset) {\n        return single_bit_mask(offset) - 1;\n    }\n\n    public:\n\
    \    /// @brief \u9577\u3055 size \u306E 0 \u3060\u3051\u306E\u30D3\u30C3\u30C8\
    \u5217\u3092\u69CB\u7BC9\u3059\u308B.\n    explicit Succinct_Bit_Vector(int size\
    \ = 0): n(size), bits((size >> BUCKET_SHIFT) + 1, 0), acc((size >> BUCKET_SHIFT)\
    \ + 2, 0), built(true) {\n        assert(0 <= size);\n    }\n\n    /// @brief\
    \ vec \u3068\u540C\u3058\u5185\u5BB9\u306E\u30D3\u30C3\u30C8\u5217\u3092\u69CB\
    \u7BC9\u3057, \u524D\u8A08\u7B97\u307E\u3067\u884C\u3046.\n    Succinct_Bit_Vector(const\
    \ vector<bool> &vec): Succinct_Bit_Vector(vec.size()) {\n        for (int i =\
    \ 0; i < n; i++) { if (vec[i]) { set(i); } }\n        build_up();\n    }\n\n \
    \   /// @brief \u30D3\u30C3\u30C8\u5217\u306E\u9577\u3055\u3092\u53D6\u5F97\u3059\
    \u308B.\n    int size() const { return n; }\n\n    /// @brief \u3053\u306E Bit_Vector\
    \ \u3092\u78BA\u5B9A\u3055\u305B, \u524D\u8A08\u7B97\u3092\u884C\u3046.\n    void\
    \ build_up() {\n        for (int j = 0; j + 1 < int(acc.size()); ++j) {\n    \
    \        acc[j + 1] = acc[j] + __builtin_popcountll(bits[j]);\n        }\n   \
    \     built = true;\n    }\n\n    /// @brief \u7B2C i \u8981\u7D20\u3092 b \u306B\
    \u3059\u308B. (rank / select \u3092\u4F7F\u3046\u524D\u306B build_up \u304C\u5FC5\
    \u8981)\n    /// @param i \u8981\u7D20\u756A\u53F7\n    /// @param b \u8A2D\u5B9A\
    \u3059\u308B\u5024\n    void set(const int i, const bool b = true) {\n       \
    \ assert(0 <= i && i < n);\n\n        auto [bucket_id, offset] = split_bucket_and_offset(i);\n\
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
    \    bool operator[](const int i) const { return access(i); }\n};\n"
  dependsOn:
  - template/template.hpp
  - template/utility.hpp
  - template/math.hpp
  - template/inout.hpp
  - template/macro.hpp
  - template/bitop.hpp
  - template/exception.hpp
  isVerificationFile: false
  path: Data_Structure/Succinct_Bit_Vector.hpp
  requiredBy:
  - Data_Structure/Wavelet_Matrix.hpp
  timestamp: '2026-12-31 10:50:02+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/yosupo_library_checker/data_structure/Range_Kth_Smallest.test.cpp
  - verify/yosupo_library_checker/data_structure/Static_Range_Frequency.test.cpp
documentation_of: Data_Structure/Succinct_Bit_Vector.hpp
layout: document
title: "\u5B8C\u5099\u8F9E\u66F8"
---

## Outline

0/1 からなる長さ $N$ の列 $B = (B_0, B_1, \dots, B_{N-1})$ に対して, 次の操作を高速に行う静的なデータ構造を提供する.

* `access`: 第 $i$ 要素を取得する. ($O(1)$)
* `rank`: 区間における $0$ もしくは $1$ の個数を求める. ($O(1)$)
* `select`: $k$ 回目の $0$ もしくは $1$ が現れる位置を求める. ($O(\log N)$)

列の更新 (`set`) は可能であるが, `rank` / `select` を利用する前に `build_up` による前計算が必要である. 主に Wavelet Matrix などの構成要素として用いられる.

## Theory

### バケット

列を $64$ 個ごとのバケットに分割し, 各バケットを `uint64_t` 1 つで保持する. 第 $i$ 要素は

* バケット番号: $\lfloor i / 64 \rfloor$
* バケット内オフセット: $i \bmod 64$

に対応する (ビットシフト・ビット演算で求める).

### 累積個数

第 $j$ バケットより前にある $1$ の個数を `acc[j]` として前計算する (`build_up`). これにより,

$$
\mathrm{rank}_1(i) = \mathrm{acc}[\lfloor i / 64 \rfloor] + \mathrm{popcount}(\text{第 } \lfloor i / 64 \rfloor \text{ バケットの下位 } (i \bmod 64) \text{ ビット})
$$

として $O(1)$ で求められる. $0$ の個数は $\mathrm{rank}_0(i) = i - \mathrm{rank}_1(i)$ から得る.

### select

$\mathrm{rank}_b(i)$ は $i$ について単調非減少であるため, 「$\mathrm{rank}_b(i) > k$ を満たす最小の $i$」を二分探索で求め, その $1$ つ手前が $k$ 回目 (0-indexed) の $b$ の位置となる. $\mathrm{rank}$ が $O(1)$ であるため, 全体で $O(\log N)$ である.

## Contents

### Constructor

```cpp
(1) explicit Succinct_Bit_Vector(int size = 0)
(2) Succinct_Bit_Vector(const vector<bool> &vec)
```

* (1) 長さ `size` の $0$ だけからなる列を生成する.
* (2) `vec` と同じ内容の列を生成し, 前計算 (`build_up`) まで行う.
* **制約**
  * (1) $0 \le \mathrm{size}$
* **計算量**: $O(N)$ 時間

### size

```cpp
int size() const
```

* 列の長さ $N$ を取得する.
* **計算量**: $O(1)$ 時間

### set

```cpp
void set(const int i, const bool b = true)
```

* 第 $i$ 要素を `b` にする.
* 呼び出すと前計算が無効になるため, `rank` / `select` などを利用する前に `build_up` を呼ぶ必要がある.
* **引数**
  * `i`: 要素番号
  * `b`: 設定する値 (省略時は $1$)
* **制約**
  * $0 \le i < N$
* **計算量**: $O(1)$ 時間

### build_up

```cpp
void build_up()
```

* 累積個数 (`acc`) を計算し, `rank` / `select` / `count` / `previous` / `next` を利用可能にする.
* **計算量**: $O(N / 64)$ 時間

### access / operator[]

```cpp
bool access(const int i) const
bool operator[](const int i) const
```

* 第 $i$ 要素を取得する. (`operator[]` は `access` と同じ)
* `build_up` 前でも利用できる.
* **制約**
  * $0 \le i < N$
* **計算量**: $O(1)$ 時間

### rank

```cpp
(1) int rank(const int i, const bool b) const
(2) int rank(const int l, const int r, const bool b) const
```

* (1) 区間 $[0, i)$ における `b` の個数を求める.
* (2) 区間 $[l, r)$ における `b` の個数を求める.
* **引数**
  * `i`, `l`, `r`: 区間の端 (右端は開区間)
  * `b`: 数える値 (**省略不可**)
* **制約**
  * `build_up` 済みである.
  * (1) $0 \le i \le N$
  * (2) $0 \le l \le r \le N$
* **計算量**: $O(1)$ 時間

### count

```cpp
int count(const bool b) const
```

* 列全体における `b` の個数を求める. (`rank(N, b)` と同じ)
* **制約**
  * `build_up` 済みである.
* **計算量**: $O(1)$ 時間

### select

```cpp
(1) int select(const int k, const bool b) const
(2) int select(const int k, const bool b, const int l) const
```

* (1) 先頭から数えて $k$ 回目 (0-indexed) に `b` が現れる位置を求める.
* (2) 位置 $l$ 以降 ($[l, N)$) で, $k$ 回目 (0-indexed) に `b` が現れる位置を求める.
* 該当する位置が存在しない場合は $-1$ を返す.
* **引数**
  * `k`: 回数 (0-indexed)
  * `b`: 検索する値
  * `l`: 左端 (閉区間)
* **制約**
  * `build_up` 済みである.
  * $0 \le k$
  * (2) $0 \le l \le N$
* **計算量**: $O(\log N)$ 時間

### previous

```cpp
int previous(const int i, const bool b) const
```

* 位置 $i$ 以前 ($[0, i]$) で, 最後に `b` が現れる位置を求める.
* 存在しない場合は $-1$ を返す.
* **制約**
  * `build_up` 済みである.
  * $0 \le i < N$
* **計算量**: $O(\log N)$ 時間

### next

```cpp
int next(const int i, const bool b) const
```

* 位置 $i$ 以降 ($[i, N)$) で, 最初に `b` が現れる位置を求める.
* 存在しない場合は $-1$ を返す.
* **制約**
  * `build_up` 済みである.
  * $0 \le i \le N$
* **計算量**: $O(\log N)$ 時間
