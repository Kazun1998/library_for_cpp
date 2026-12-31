#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Max_Flow/Project_Selection_Problem.hpp"

using namespace projection_selection_problem;
using ET = Extended_Algebra<ll>;

// コンストラクタで作った頂点と add_vertex で作った頂点を混ぜた問題をランダムに作り, 全探索と比較する.
void check_random(mt19937 &rng) {
    auto rand_int = [&rng](int l, int r) { return uniform_int_distribution<int>(l, r)(rng); };

    int n = rand_int(0, 4);
    Project_Selection_Problem<ll> P(n);

    vector<int> vertices(n);
    iota(vertices.begin(), vertices.end(), 0);

    // 割り当て (頂点番号で参照する) に対する利得. 禁止されている場合は nullopt
    using Assignment = vector<int>;
    vector<function<optional<ll>(const Assignment&)>> terms;

    int additional = rand_int(0, 3);
    int operations = rand_int(0, 8);

    // 頂点の追加と条件の追加の順番も混ぜる.
    vector<int> order(additional + operations, 0);
    fill(order.begin(), order.begin() + additional, 1);
    shuffle(order.begin(), order.end(), rng);

    set<int> banned;
    for (int is_addition: order) {
        if (is_addition) {
            vertices.emplace_back(P.add_vertex());
            continue;
        }

        if (vertices.empty()) { continue; }

        int x = vertices[rand_int(0, (int)vertices.size() - 1)];
        int y = vertices[rand_int(0, (int)vertices.size() - 1)];
        ll a = rand_int(-10, 10), p = rand_int(0, 10);

        vector<int> xs;
        for (int v: vertices) {
            if (rand_int(0, 1)) { xs.emplace_back(v); }
        }

        auto all_equal = [xs](const Assignment &c, int k) {
            return all_of(xs.begin(), xs.end(), [&](int v) { return c[v] == k; });
        };

        switch (rand_int(0, 7)) {
            case 0:
                P.set_zero(x, a);
                terms.emplace_back([=](const Assignment &c) { return c[x] == 0 ? a : 0; });
                break;
            case 1:
                P.set_one(x, a);
                terms.emplace_back([=](const Assignment &c) { return c[x] == 1 ? a : 0; });
                break;
            case 2:
                P.set_zero_one(x, y, -p);
                terms.emplace_back([=](const Assignment &c) { return c[x] == 0 && c[y] == 1 ? -p : 0; });
                break;
            case 3:
                P.set_all_zero(xs, p);
                terms.emplace_back([=](const Assignment &c) { return all_equal(c, 0) ? p : 0; });
                break;
            case 4:
                P.set_all_one(xs, p);
                terms.emplace_back([=](const Assignment &c) { return all_equal(c, 1) ? p : 0; });
                break;
            case 5:
                P.set_not_equal(x, y, -p);
                terms.emplace_back([=](const Assignment &c) { return c[x] != c[y] ? -p : 0; });
                break;
            case 6:
                P.set_equal(x, y, p);
                terms.emplace_back([=](const Assignment &c) { return c[x] == c[y] ? p : 0; });
                break;
            case 7: {
                // 同じ頂点の 0 と 1 を両方禁止しないように, 禁止は 1 頂点につき 1 回までとする.
                unless (banned.insert(x).second) { break; }

                int k = rand_int(0, 1);
                if (k == 0) { P.ban_zero(x); }
                else { P.ban_one(x); }
                terms.emplace_back([=](const Assignment &c) -> optional<ll> {
                    if (c[x] == k) { return nullopt; }
                    return 0;
                });
                break;
            }
        }
    }

    auto evaluate = [&](const Assignment &c) -> optional<ll> {
        ll total = 0;
        for (auto &term: terms) {
            auto value = term(c);
            unless (value.has_value()) { return nullopt; }
            total += *value;
        }
        return total;
    };

    P.solve();

    // 全探索
    int m = vertices.size();
    optional<ll> best;
    for (int bit = 0; bit < (1 << m); bit++) {
        Assignment c(P.choice.size(), 0);
        for (int i = 0; i < m; i++) { c[vertices[i]] = (bit >> i) & 1; }
        best = max(best, evaluate(c));
    }

    assert(best.has_value());
    assert(P.ans == ET(*best));

    // choice が最適値を達成することを確認する.
    assert(evaluate(Assignment(P.choice.begin(), P.choice.end())) == best);

    // もう一度 solve を呼んでも結果が変わらないことを確認する.
    P.solve();
    assert(P.ans == ET(*best));
    assert(evaluate(Assignment(P.choice.begin(), P.choice.end())) == best);
}

void verify() {
    // add_vertex で追加した頂点だけの場合
    {
        Project_Selection_Problem<ll> P(0);
        int v = P.add_vertex();
        P.set_one(v, 5);
        P.solve();
        assert(P.ans == ET(5));
        assert(P.choice[v]);
    }

    {
        Project_Selection_Problem<ll> P(0);
        auto ids = P.add_vertices(2);
        P.set_zero(ids[0], 3);
        P.set_one(ids[1], -4);
        P.solve();
        assert(P.ans == ET(3));
        assert(!P.choice[ids[0]] && !P.choice[ids[1]]);
    }

    // solve の後に条件を追加して, 再び solve を呼ぶ場合
    {
        Project_Selection_Problem<ll> P(1);
        P.set_one(0, 5);
        P.solve();
        assert(P.ans == ET(5));

        P.set_zero(0, 7);
        P.solve();
        assert(P.ans == ET(7));
        assert(!P.choice[0]);
    }

    // 利得が 0 の場合
    {
        Project_Selection_Problem<ll> P(2);
        P.set_all_zero({0, 1}, 0);
        P.set_all_one({0, 1}, 0);
        P.set_equal(0, 1, 0);
        P.solve();
        assert(P.ans == ET(0));
    }

    mt19937 rng(20261230);
    for (int t = 0; t < 20000; t++) { check_random(rng); }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
