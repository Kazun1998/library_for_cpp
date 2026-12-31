#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Math/Equation.hpp"

bool is_solution(ll a, ll b, ll p, ll c, ll d, ll q, ll x, ll y) { return a * x + b * y == p && c * x + d * y == q; }

void verify() {
    // 小さい係数の全ての組について, 解の有無を全探索と比較する.
    // この範囲では, 整数解が存在すれば |x|, |y| <= 15 の範囲にも存在する (D != 0 ならば |Dx|, |Dy| <= 12).
    const ll K = 2, M = 3, R = 15;
    for (ll a = -K; a <= K; a++) for (ll b = -K; b <= K; b++) for (ll c = -K; c <= K; c++) for (ll d = -K; d <= K; d++) {
        set<pair<ll, ll>> solvable;
        for (ll x = -R; x <= R; x++) for (ll y = -R; y <= R; y++) { solvable.emplace(a * x + b * y, c * x + d * y); }

        for (ll p = -M; p <= M; p++) for (ll q = -M; q <= M; q++) {
            const auto solution = Find_Linear_System<ll>(a, b, p, c, d, q);
            assert(solution.has_value() == solvable.contains({p, q}));
            if (solution) { assert(is_solution(a, b, p, c, d, q, solution->first, solution->second)); }
        }
    }

    // 大きい係数: 解を決めてから右辺を作る.
    mt19937_64 rng(20261231);
    auto random = [&](ll m) -> ll { return static_cast<ll>(rng() % (2 * m + 1)) - m; };
    for (int t = 0; t < 100000; t++) {
        const ll a = random(1000), b = random(1000), x = random(1000), y = random(1000);
        ll c = random(1000), d = random(1000);

        // 半分は, 左辺どうしが定数倍になるようにする.
        if (is_even(t)) { const ll k = random(5); c = k * a; d = k * b; }

        const ll p = a * x + b * y, q = c * x + d * y;
        const auto solution = Find_Linear_System<ll>(a, b, p, c, d, q);
        assert(solution && is_solution(a, b, p, c, d, q, solution->first, solution->second));
        unless (a * d - b * c == 0) { assert(solution->first == x && solution->second == y); }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
