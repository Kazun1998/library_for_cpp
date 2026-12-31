#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Knapsack/Knapsack_01_by_Weight.hpp"
#include "../../Knapsack/Knapsack_01_by_Value.hpp"
#include "../../Knapsack/Knapsack_01_Meet_in_the_Middle.hpp"

using namespace knapsack_problem;

// 全ての部分集合を調べて, 最適値を求める.
ll brute_force(const vector<Item<int, ll, ll>> &items, ll capacity) {
    int n = items.size();
    ll best = 0;
    for (int S = 0; S < (1 << n); ++S) {
        ll v = 0, w = 0;
        for (int i = 0; i < n; ++i) {
            unless (get_bit(S, i)) continue;
            v += items[i].value;
            w += items[i].weight;
        }
        if (w <= capacity) chmax(best, v);
    }
    return best;
}

void check(const Solution<int, ll, ll, int> &solution, ll optimal, ll capacity) {
    ll v = 0, w = 0;
    int n = solution.items.size();
    for (int i = 0; i < n; ++i) {
        assert(solution.knapsack[i] == 0 || solution.knapsack[i] == 1);
        v += solution.items[i].value * solution.knapsack[i];
        w += solution.items[i].weight * solution.knapsack[i];
    }
    assert(solution.total_value == optimal);
    assert(v == optimal);
    assert(w <= capacity);
}

void verify_random() {
    mt19937 rng(20261227);
    for (int t = 0; t < 5000; ++t) {
        int n = rng() % 8;
        ll capacity = rng() % 16;
        vector<Item<int, ll, ll>> items;
        for (int i = 0; i < n; ++i) items.emplace_back(i, rng() % 7, rng() % 7);

        ll optimal = brute_force(items, capacity);
        check(knapsack_01_by_weight(items, capacity), optimal, capacity);
        check(knapsack_01_by_value(items, capacity), optimal, capacity);
        check(knapsack_01_meet_in_the_middle(items, capacity), optimal, capacity);
    }
}

// 重さが型の上限に近くても, オーバーフローしない.
void verify_large_weight() {
    vector<Item<string, int, int>> items{{"a", 3, 2000000000}, {"b", 2, 1000000000}, {"c", 2, 1000000000}};
    auto result = knapsack_01_by_value(items, 2000000000);
    assert(result.total_value == 4);
    assert(result.knapsack == (vector<int>{0, 1, 1}));
}

void verify() {
    verify_random();
    verify_large_weight();
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
