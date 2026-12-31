#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Knapsack/Knapsack_Limitation.hpp"

using namespace knapsack_problem;

// アイテム i 以降の個数を全て試して, 最適値を求める.
ll brute_force(const vector<Item<int, ll, ll>> &items, const vector<ll> &limit, int i, ll capacity) {
    if (i == (int)items.size()) return 0;

    ll best = 0;
    for (ll x = 0; x <= limit[i] && x * items[i].weight <= capacity; ++x) {
        chmax(best, x * items[i].value + brute_force(items, limit, i + 1, capacity - x * items[i].weight));
    }
    return best;
}

void verify_random() {
    mt19937 rng(20261227);
    for (int t = 0; t < 5000; ++t) {
        int n = rng() % 5;
        ll capacity = rng() % 16;
        vector<Item<int, ll, ll>> items;
        vector<ll> limit;
        for (int i = 0; i < n; ++i) {
            items.emplace_back(i, rng() % 7, rng() % 5);
            limit.emplace_back(rng() % 9);
        }

        auto result = knapsack_limitation_by_weight(items, limit, capacity);
        ll v = 0, w = 0;
        for (int i = 0; i < n; ++i) {
            assert(0 <= result.knapsack[i] && result.knapsack[i] <= limit[i]);
            v += items[i].value * result.knapsack[i];
            w += items[i].weight * result.knapsack[i];
        }
        assert(result.total_value == brute_force(items, limit, 0, capacity));
        assert(v == result.total_value);
        assert(w <= capacity);
    }
}

// 個数の型が long long の場合
void verify_long_long() {
    vector<Item<int, ll, ll>> items{{0, 3, 2}, {1, 5, 4}};
    auto result = knapsack_limitation_by_weight<ll>(items, {3, 2}, 10);

    assert(result.total_value == 14);
    assert(result.knapsack == (vector<ll>{3, 1}));
}

// id の型が整数でない場合
void verify_string_id() {
    vector<Item<string, ll, ll>> items{{"a", 3, 2}, {"b", 5, 4}};
    auto result = knapsack_limitation_by_weight(items, {3, 2}, 10);

    assert(result.total_value == 14);
    assert(result.items[1].id == "b");
}

// 個数の上限が大きくても, オーバーフローしない.
void verify_large_limit() {
    vector<Item<int, int, int>> items{{0, 1, 1000}, {1, 1, 20000}};
    auto result = knapsack_limitation_by_weight(items, {INT_MAX, INT_MAX}, 10000);

    assert(result.total_value == 10);
    assert(result.knapsack == (vector<int>{10, 0}));
}

void verify() {
    verify_random();
    verify_long_long();
    verify_string_id();
    verify_large_limit();
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
