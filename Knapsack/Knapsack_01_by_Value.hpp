#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_01_by_Value.hpp

#include "Base.hpp"

namespace knapsack_problem {
    /**
     * @brief 価値の総和が小さい場合の 0-1 ナップサック問題を動的計画法で解く
     *
     * @tparam Q 個数の型
     * @param items 詰め込むアイテムのリスト (価値は非負)
     * @param capacity ナップサックの容量
     * @return Solution<I, V, W, Q> 最適解の情報
     */
    template<integral Q = int, copyable I, integral V, integral W>
    Solution<I, V, W, Q> knapsack_01_by_value(const vector<Item<I, V, W>> &items, const type_identity_t<W> capacity) {
        const int n = items.size();
        V value_sum = 0;
        for (const auto &item: items) value_sum += item.value;

        // 重さの総和が容量を超える場合は, 全て capacity + 1 で表す.
        vector<vector<W>> dp(n + 1, vector<W>(value_sum + 1, capacity + 1));
        dp[0][0] = 0;

        for (int i = 1; i <= n; ++i) {
            const auto &item = items[i - 1];
            dp[i] = dp[i - 1];

            if (item.weight > capacity) continue;

            for (V v = item.value; v <= value_sum; ++v) {
                const W previous_weight = dp[i - 1][v - item.value];
                if (previous_weight <= capacity - item.weight) chmin(dp[i][v], previous_weight + item.weight);
            }
        }

        // dp[n][0] = 0 なので, 必ず停止する.
        V current_value = value_sum;
        while (dp[n][current_value] > capacity) --current_value;

        vector<Q> knapsack(n, 0);
        for (int i = n; i >= 1; --i) {
            // アイテム i を使わずに重さの最小値を達成できるならば, 使わない.
            if (dp[i][current_value] == dp[i - 1][current_value]) continue;

            current_value -= items[i - 1].value;
            knapsack[i - 1] = 1;
        }

        return Solution<I, V, W, Q>(items, knapsack);
    }
}
