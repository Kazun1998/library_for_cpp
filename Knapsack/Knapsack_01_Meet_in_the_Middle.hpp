#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Knapsack/Knapsack_01_Meet_in_the_Middle.hpp

#include "Base.hpp"

namespace knapsack_problem {
    /**
     * @brief アイテムの数が少ない場合の 0-1 ナップサック問題を半分全列挙で解く
     *
     * @tparam Q 個数の型
     * @param items 詰め込むアイテムのリスト
     * @param capacity ナップサックの容量
     * @return Solution<I, V, W, Q> 最適解の情報
     */
    template<integral Q = int, copyable I, integral V, integral W>
    Solution<I, V, W, Q> knapsack_01_meet_in_the_middle(const vector<Item<I, V, W>> &items, const type_identity_t<W> capacity) {
        const int n = items.size();
        const int a = n / 2, b = n - a;

        struct Partial { V v; W w; ll mask; };

        auto get_partials = [&](int offset, int cnt) {
            vector<Partial> res;
            res.reserve(1LL << cnt);
            for (ll S = 0; S < (1LL << cnt); ++S) {
                V sv = 0; W sw = 0;
                for (int k = 0; k < cnt; ++k) {
                    unless(get_bit(S, k)) continue;

                    sv += items[offset + k].value;
                    sw += items[offset + k].weight;
                }

                if (sw <= capacity) res.push_back({sv, sw, S});
            }

            sort(res.begin(), res.end(), [](const Partial &X, const Partial &Y) { return X.w < Y.w; });
            vector<Partial> filtered;
            for (const auto &p : res) {
                if (filtered.empty() || p.v > filtered.back().v) filtered.push_back(p);
            }

            return filtered;
        };

        auto A = get_partials(0, a);
        auto B = get_partials(a, b);

        V max_v = 0;
        ll best_a = 0, best_b = 0;
        int b_idx = (int)B.size() - 1;
        for (const auto &pa : A) {
            while (b_idx >= 0 && pa.w + B[b_idx].w > capacity) b_idx--;
            unless (b_idx >= 0) break;
            unless (chmax(max_v, pa.v + B[b_idx].v)) continue;

            best_a = pa.mask;
            best_b = B[b_idx].mask;
        }

        vector<Q> knapsack(n, 0);
        for (int i = 0; i < a; ++i) if (get_bit(best_a, i)) knapsack[i] = 1;
        for (int i = 0; i < b; ++i) if (get_bit(best_b, i)) knapsack[a + i] = 1;

        return Solution<I, V, W, Q>(items, knapsack);
    }
}
