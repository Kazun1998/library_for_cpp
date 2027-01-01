#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Modulo/Modulo.hpp"
#include "../../Modulo/Garner.hpp"
#include "../../Modulo/Discrete_Log.hpp"
#include "../../Modulo/Sqrt.hpp"
#include "../../Modulo/Order.hpp"

using namespace modulo;

ll mod128(__int128 x, ll n) {
    __int128 r = x % n;
    if (r < 0) r += n;
    return static_cast<ll>(r);
}

void verify_string() {
    mt19937_64 rng(20261231);
    for (ll n: vector<ll>{1, 2, 7, 10, 1000000007, (1LL << 62) + 135, LLONG_MAX}) {
        for (ll x: vector<ll>{0, 1, -1, 9, 10, -10, LLONG_MAX, LLONG_MIN}) { assert(Modulo(to_string(x), n) == Modulo(x, n)); }
        for (int trial = 0; trial < 1000; ++trial) {
            const ll x = rng();
            assert(Modulo(to_string(x), n) == Modulo(x, n));

            // long long に収まらない整数: 文字列 S, T を連結すると S * 10^|T| + T になる.
            const string S = to_string(rng()) + to_string(rng()), T = to_string(rng());
            const Modulo expected = Modulo(S, n) * pow(Modulo(10, n), T.size()) + Modulo(T, n);
            assert(Modulo(S + T, n) == expected);
            assert(Modulo("+" + S + T, n) == expected);
            assert(Modulo("-" + S + T, n) == -expected);
        }
    }

    // 10^18 + 9 を法とする 10^30 の値 (__int128 での直接計算と比較)
    const ll n = 1000000000000000009LL;
    __int128 power = 1;
    for (int i = 0; i < 30; ++i) { power *= 10; }
    assert(Modulo("1" + string(30, '0'), n).a == mod128(power, n));
    assert(Modulo("000123", 1000) == Modulo(123, 1000));
}

void verify_arithmetic() {
    mt19937_64 rng(998244353);

    // 小さい法から 2^62 を超える法まで, 四則演算を __int128 での直接計算と突き合わせる.
    vector<ll> moduli = {1, 2, 3, 7, 1000000007, 998244353LL * 1000000007LL, (1LL << 62) + 135, LLONG_MAX};
    for (ll n: moduli) {
        for (int trial = 0; trial < 1000; ++trial) {
            ll x = rng(), y = rng();
            Modulo X(x, n), Y(y, n);

            assert(0 <= X.a && X.a < n && X.a == mod128(x, n));
            assert((X + Y).a == mod128(static_cast<__int128>(x) + y, n));
            assert((X - Y).a == mod128(static_cast<__int128>(x) - y, n));
            assert((-X).a == mod128(-static_cast<__int128>(x), n));
            assert((X * Y).a == mod128(static_cast<__int128>(X.a) * Y.a, n));
            assert((X + y) == (X + Y) && (x + Y) == (X + Y));
            assert((X * y) == (X * Y) && (x * Y) == (X * Y));

            if (Y.invertible()) {
                Modulo Z = X / Y;
                assert(Z * Y == X);
                assert((Y * Y.inverse()).is_member(1));
                assert(pow(Y, -3) * pow(Y, 3) == Modulo(1, n));
            }
        }
    }

    // 比較: 法も比較する. 整数との比較は is_member と同じ.
    assert(Modulo(1, 3) != Modulo(1, 5));
    assert(Modulo(4, 3) == Modulo(1, 3));
    assert(Modulo(1, 3) == 7 && 7 == Modulo(1, 3) && Modulo(1, 3) != 8 && 8 != Modulo(1, 3));
    assert(Modulo(1, 3) == -2);
    // x - a がオーバーフローする x でも判定できる.
    assert(Modulo(safe_mod(LLONG_MIN, 7LL), 7).is_member(LLONG_MIN));
    assert(Modulo(safe_mod(LLONG_MAX, 7LL), 7).is_member(LLONG_MAX));

    // 法の異なる演算は例外
    bool thrown = false;
    try { Modulo(1, 3) + Modulo(1, 5); } catch (const DifferentModulus&) { thrown = true; }
    assert(thrown);

    // 可逆でない元の逆元は例外
    thrown = false;
    try { Modulo(6, 9).inverse(); } catch (const NotInvertible&) { thrown = true; }
    assert(thrown);
    assert(!Modulo(6, 9).invertible() && Modulo(0, 1).invertible());

    // 退化: int に収まらない法
    ll big = 4294967311LL; // 2^32 より大きい素数
    Modulo D(12345678901234LL, 6 * big);
    D.degenerate(2 * big);
    assert(D.n == 2 * big && D.a == 12345678901234LL % (2 * big));
}

void verify_garner() {
    mt19937_64 rng(1000000007);
    const ll R = 1000000007;

    // 小さい法での全探索との比較 (互いに素でない法も含む)
    for (int trial = 0; trial < 3000; ++trial) {
        int k = rng() % 3 + 1;
        vector<Modulo> X;
        for (int i = 0; i < k; ++i) {
            ll m = rng() % 12 + 1;
            X.emplace_back(rng() % m, m);
        }

        ll L = 1;
        for (auto &x: X) L = lcm(L, x.n);

        optional<ll> brute = nullopt, brute_positive = nullopt;
        for (ll x = 0; x <= L; ++x) {
            if (ranges::all_of(X, [&](const Modulo &M) { return M.is_member(x); })) {
                if (!brute) brute = x;
                if (x > 0 && !brute_positive) brute_positive = x;
            }
        }

        assert(First_Garner(X, R) == brute);
        assert(First_Garner(X, R, true) == brute_positive);
    }

    // 法が 2^31 を超え, 積が 64 bit 演算ではオーバーフローする場合
    const ll P = 4294967311LL, Q = 1000000007LL, S = (1LL << 61) - 1;
    for (int trial = 0; trial < 100; ++trial) {
        ll x = rng() % (2 * P * Q);
        vector<Modulo> X = {Modulo(x, 2 * P), Modulo(x, 2 * Q)};
        assert(First_Garner(X, S) == x % S);
        assert(First_Garner(X, 7) == x % 7);
    }

    // 空の連立合同式
    assert(First_Garner({}, 7) == 0 && First_Garner({}, 7, true) == 1);
    assert(First_Garner({}, 1) == 0 && First_Garner({}, 1, true) == 0);
}

void verify_discrete_log() {
    for (ll M = 1; M <= 60; ++M) {
        for (ll x = 0; x < M; ++x) {
            for (ll y = 0; y < M; ++y) {
                optional<ll> expected;
                Modulo Z(1, M);
                for (ll k = 0; k <= 2 * M; ++k) {
                    if (Z == Modulo(y, M)) { expected = k; break; }
                    Z *= Modulo(x, M);
                }

                assert(Discrete_Log(Modulo(x, M), Modulo(y, M)) == expected);
            }
        }
    }
}

void verify_discrete_log_modulus() {
    bool thrown = false;
    try { Discrete_Log(Modulo(1, 3), Modulo(1, 5)); } catch (const DifferentModulus&) { thrown = true; }
    assert(thrown);
}

void verify_sqrt() {
    for (ll p: {2, 3, 5, 7, 13, 17, 41, 97, 113, 257, 1009}) {
        for (ll a = 0; a < p; ++a) {
            bool exists = false;
            for (ll x = 0; x < p; ++x) { exists |= (x * x % p == a); }

            auto X = Sqrt(Modulo(a, p));
            assert(X.has_value() == exists);
            if (X) { assert(*X * *X == Modulo(a, p)); }

            assert(Legendre(Modulo(a, p)) == (a == 0 ? 0 : exists ? 1 : -1));
        }
    }

    // 大きい素数 (p - 1 が 2 で多く割れる)
    const ll p = 998244353;
    for (ll a = 1; a <= 1000; ++a) {
        auto X = Sqrt(Modulo(a * a, p));
        assert(X && (*X * *X) == Modulo(a * a, p));
    }
}

void verify_order() {
    for (ll M = 1; M <= 100; ++M) {
        for (ll x = 0; x < M; ++x) {
            optional<ll> expected;
            Modulo Z(x, M);
            for (ll k = 1; k <= M; ++k) {
                if (Z.is_member(1)) { expected = k; break; }
                Z *= Modulo(x, M);
            }

            assert(Order(Modulo(x, M)) == expected);
        }
    }

    // 大きい素数を法とするとき, 命題 2 の条件を満たすことを確かめる.
    const ll p = 1000000000039LL;
    for (ll x = 1; x <= 20; ++x) {
        const Modulo X(x, p);
        const ll K = *Order(X);
        assert(pow(X, K).is_member(1));
        for (const auto &[q, e]: prime::prime_factorization(K)) { assert(!pow(X, K / q).is_member(1)); }
    }
}

int main() {
    verify_string();
    verify_arithmetic();
    verify_garner();
    verify_discrete_log();
    verify_discrete_log_modulus();
    verify_sqrt();
    verify_order();
    cout << "Hello World" << endl;
}
