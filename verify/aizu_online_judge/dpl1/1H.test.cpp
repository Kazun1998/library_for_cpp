#define PROBLEM "https://onlinejudge.u-aizu.ac.jp/courses/library/7/DPL/1/DPL_1_H"

#include"../../../template/template.hpp"
#include"../../../Knapsack/Knapsack_01_Meet_in_the_Middle.hpp"

using namespace knapsack_problem;


int main() {
    int N; ll W; cin >> N >> W;
    vector<Item<int, ll, ll>> items(N);
    for (int i = 0; i < N; ++i) {
        cin >> items[i].value >> items[i].weight;
    }

    cout << knapsack_01_meet_in_the_middle(items, W).total_value << endl;
}
