#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Knapsack/Knapsack_Limitation.hpp"

void verify() {
    using namespace knapsack_problem;

    vector<Item<int, ll, ll>> items{{0, 3, 2}, {1, 5, 4}};
    auto result = Knapsack_Limitation<int, ll, ll, ll>::solve_by_weight(items, {3, 2}, 10);

    assert(result.total_value == 14);
    assert(result.knapsack == (vector<ll>{3, 1}));
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
