#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_Infinity.hpp

#include "Base.hpp"

namespace knapsack_problem {
    /**
     * @brief 個数制限なしナップサック問題を動的計画法で解く
     *
     * @tparam Q 個数の型
     * @param items 詰め込むアイテムのリスト (同一アイテムを何度でも使用可能)
     * @param capacity ナップサックの容量
     * @return Solution<I, V, W, Q> 最適解の情報
     * @throw NotExist 重さが 0 で価値が正のアイテムが存在する場合 (価値の総和がいくらでも大きくなる)
     */
    template<integral Q = int, copyable I, integral V, integral W>
    Solution<I, V, W, Q> knapsack_infinity_by_weight(const vector<Item<I, V, W>> &items, const type_identity_t<W> capacity) {
        const int n = items.size();
        for (const auto &item: items) {
            if (item.weight == 0 && item.value > 0) throw NotExist();
        }

        vector<vector<V>> dp(n + 1, vector<V>(capacity + 1, 0));

        for (int i = 1; i <= n; ++i) {
            const auto &item = items[i - 1];
            dp[i] = dp[i - 1];

            // 重さが 0 のアイテムの価値は 0 以下なので, 使う必要はない.
            if (item.weight == 0) continue;

            for (W w = item.weight; w <= capacity; ++w) {
                chmax(dp[i][w], dp[i][w - item.weight] + item.value);
            }
        }

        W current_weight = capacity;
        vector<Q> knapsack(n, 0);

        for (int i = n; i >= 1; --i) {
            // アイテム i をこれ以上使わずに最適値を達成できるようになるまで, 使い続ける.
            while (dp[i][current_weight] != dp[i - 1][current_weight]) {
                current_weight -= items[i - 1].weight;
                ++knapsack[i - 1];
            }
        }

        return Solution<I, V, W, Q>(items, knapsack);
    }
}
