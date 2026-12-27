#define PROBLEM "https://onlinejudge.u-aizu.ac.jp/courses/library/7/DPL/1/DPL_1_F"

#include"../../../template/template.hpp"
#include"../../../Knapsack/Knapsack_01_by_Value.hpp"

using namespace knapsack_problem;


int main() {
    int N, W; cin >> N >> W;
    vector<Item<int, int, int>> items(N);
    for (int i = 0; i < N; ++i) {
        cin >> items[i].value >> items[i].weight;
    }

    cout << knapsack_01_by_value(items, W).total_value << endl;
}
