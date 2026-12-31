#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Knapsack/Knapsack_Infinity.hpp"

using namespace knapsack_problem;

// アイテム i 以降の個数を全て試して, 最適値を求める (重さ 0 のアイテムの価値は 0 とする).
ll brute_force(const vector<Item<int, ll, ll>> &items, int i, ll capacity) {
    if (i == (int)items.size()) return 0;
    if (items[i].weight == 0) return brute_force(items, i + 1, capacity);

    ll best = 0;
    for (ll x = 0; x * items[i].weight <= capacity; ++x) {
        chmax(best, x * items[i].value + brute_force(items, i + 1, capacity - x * items[i].weight));
    }
    return best;
}

void verify_random() {
    mt19937 rng(20261227);
    for (int t = 0; t < 5000; ++t) {
        int n = rng() % 5;
        ll capacity = rng() % 13;
        vector<Item<int, ll, ll>> items;
        for (int i = 0; i < n; ++i) {
            ll weight = rng() % 6;
            items.emplace_back(i, weight == 0 ? 0 : rng() % 7, weight);
        }

        auto result = knapsack_infinity_by_weight<ll>(items, capacity);
        ll v = 0, w = 0;
        for (int i = 0; i < n; ++i) {
            assert(result.knapsack[i] >= 0);
            v += items[i].value * result.knapsack[i];
            w += items[i].weight * result.knapsack[i];
        }
        assert(result.total_value == brute_force(items, 0, capacity));
        assert(v == result.total_value);
        assert(w <= capacity);
    }
}

// 重さが 0 で価値が正のアイテムがあると, 最適値は存在しない.
void verify_unbounded() {
    vector<Item<int, ll, ll>> items{{0, 1, 0}, {1, 3, 2}};
    bool thrown = false;
    try {
        knapsack_infinity_by_weight(items, 10);
    } catch (const NotExist &) {
        thrown = true;
    }
    assert(thrown);
}

void verify() {
    verify_random();
    verify_unbounded();
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
