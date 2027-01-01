#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Modulo/Solve.hpp"

using namespace modulo;

// 解 x の全体が, 返り値の剰余類と一致する (解なしのときは nullopt である) ことを, 0 <= x < L の全探索で確かめる.
// ただし, L は全ての法の公倍数とする.
void check(const optional<Modulo> &res, const vector<tuple<ll, ll, ll>> &equations, const ll L) {
    bool exists = false;
    for (ll x = 0; x < L; ++x) {
        const bool ok = ranges::all_of(equations, [x](const auto &equation) {
            const auto &[a, b, m] = equation;
            return (a * x - b) % m == 0;
        });

        exists |= ok;
        if (res) { assert(res->is_member(x) == ok); }
    }

    assert(res.has_value() == exists);
}

void verify_single() {
    for (ll m = 1; m <= 20; ++m) {
        for (ll a = -m; a <= m; ++a) for (ll b = -m; b <= m; ++b) {
            check(Solve_Congruence_Equation(a, b, m), {{a, b, m}}, m);
        }
    }
}

void verify_system() {
    assert(Solve_System_of_Congruence_Equations({}) == Modulo(0, 1));

    for (ll m = 1; m <= 8; ++m) for (ll n = 1; n <= 8; ++n) {
        for (ll a = 0; a < m; ++a) for (ll b = 0; b < m; ++b) {
            for (ll c = 0; c < n; ++c) for (ll d = 0; d < n; ++d) {
                const vector<tuple<ll, ll, ll>> equations{{a, b, m}, {c, d, n}};
                check(Solve_System_of_Congruence_Equations(equations), equations, m * n);
            }
        }
    }
}

void verify_invalid_modulus() {
    for (ll m: {0, -1, -5}) {
        bool thrown = false;
        try { Solve_Congruence_Equation(1, 1, m); } catch (const invalid_argument&) { thrown = true; }
        assert(thrown);
    }
}

int main() {
    verify_single();
    verify_system();
    verify_invalid_modulus();
    cout << "Hello World" << endl;
}
