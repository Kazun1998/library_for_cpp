#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_01_by_Weight.hpp

#include "Base.hpp"

namespace knapsack_problem {
    /**
     * @brief 容量が小さい場合の 0-1 ナップサック問題を動的計画法で解く
     *
     * @tparam Q 個数の型
     * @param items 詰め込むアイテムのリスト
     * @param capacity ナップサックの容量
     * @return Solution<I, V, W, Q> 最適解の情報
     */
    template<integral Q = int, copyable I, integral V, integral W>
    Solution<I, V, W, Q> knapsack_01_by_weight(const vector<Item<I, V, W>> &items, const type_identity_t<W> capacity) {
        const int n = items.size();
        vector<vector<V>> dp(n + 1, vector<V>(capacity + 1, 0));

        for (int i = 1; i <= n; ++i) {
            const auto &item = items[i - 1];

            for (W w = 0; w <= capacity; ++w) {
                dp[i][w] = dp[i - 1][w];
                if (item.weight <= w) chmax(dp[i][w], dp[i - 1][w - item.weight] + item.value);
            }
        }

        W current_weight = capacity;
        vector<Q> knapsack(n, 0);

        for (int i = n; i >= 1; --i) {
            // アイテム i を使わずに最適値を達成できるならば, 使わない.
            if (dp[i][current_weight] == dp[i - 1][current_weight]) continue;

            current_weight -= items[i - 1].weight;
            knapsack[i - 1] = 1;
        }

        return Solution<I, V, W, Q>(items, knapsack);
    }
}
