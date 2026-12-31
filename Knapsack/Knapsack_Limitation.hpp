#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_Limitation.hpp

#include "Base.hpp"
#include "Knapsack_01_by_Weight.hpp"

namespace knapsack_problem {
    /**
     * @brief 個数制限付きナップサック問題を, 0-1 ナップサック問題に変換して解く
     *
     * @tparam Q 個数の型
     * @param items 詰め込むアイテムのリスト
     * @param limit 各アイテムの使用可能上限数
     * @param capacity ナップサックの容量
     * @return Solution<I, V, W, Q> 最適解の情報
     */
    template<integral Q = int, copyable I, integral V, integral W>
    Solution<I, V, W, Q> knapsack_limitation_by_weight(const vector<Item<I, V, W>> &items, const vector<Q> &limit, const type_identity_t<W> capacity) {
        const int n = items.size();

        // id は (元のアイテムの番号, まとめた個数)
        vector<Item<pair<int, Q>, V, W>> reduced_items;
        for (int i = 0; i < n; ++i) {
            const auto &item = items[i];

            // 容量を超える個数は使えないので, 上限を切り詰める (オーバーフローも防ぐ).
            Q m = limit[i];
            if (item.weight > 0 && cmp_less(capacity / item.weight, m)) m = capacity / item.weight;

            for (Q k = 1; m > 0; m -= k, k = min<Q>(2 * k, m)) {
                reduced_items.emplace_back(make_pair(i, k), item.value * k, item.weight * k);
            }
        }

        const auto reduced_result = knapsack_01_by_weight<Q>(reduced_items, capacity);

        vector<Q> knapsack(n, 0);
        const int reduced_n = reduced_items.size();
        for (int j = 0; j < reduced_n; ++j) {
            if (reduced_result.knapsack[j] == 0) continue;

            const auto &[i, q] = reduced_items[j].id;
            knapsack[i] += q;
        }

        return Solution<I, V, W, Q>(items, knapsack);
    }
}
