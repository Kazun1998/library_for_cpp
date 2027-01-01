#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Tower.hpp

#include "../template/template.hpp"
#include "Modulo.hpp"
#include "../Integer/Euler_Totient.hpp"

namespace modulo {
    Modulo Power_Tower(const vector<ll> &tower, const ll m) {
        // 値 x を, x < 2m ならば x 自身, そうでなければ m 以上 2m 未満の合同な値で表す.
        // 2m は long long に収まらないことがあるので, 符号なし整数で計算する.
        auto helper_mod = [](const ll a, const ll m) -> uint64_t {
            if (a >= 0 && static_cast<uint64_t>(a) < 2 * static_cast<uint64_t>(m)) { return a; }

            return static_cast<uint64_t>(safe_mod(a, m)) + m;
        };
        auto helper_mul = [](const uint64_t a, const uint64_t b, const ll m) -> uint64_t {
            const unsigned __int128 c = static_cast<unsigned __int128>(a) * b;
            return c < 2 * static_cast<uint64_t>(m) ? static_cast<uint64_t>(c) : static_cast<uint64_t>(c % m) + m;
        };
        auto helper_power = [&helper_mul](const uint64_t a, const uint64_t k, const ll m) -> uint64_t {
            return binary_power(a, k, uint64_t(1), [&helper_mul, m](const uint64_t x, const uint64_t y) { return helper_mul(x, y, m); });
        };

        // 再帰ラムダ (C++23 の型推論を利用)
        auto solve = [&](auto self, const size_t idx, const ll current_m) -> uint64_t {
            // 基底条件1: 法が1になれば、拡張オイラーの性質上、以降の値は常に「mod 1 + 1 = 1」扱い
            // ただし, 値が 0 かどうかは親の結果に影響するので区別する.
            if (current_m == 1) {
                bool zero = false;
                for (size_t i = tower.size(); i-- > idx;) { zero = (tower[i] == 0 && !zero); }
                return zero ? 0 : 1;
            }

            // 基底条件2: タワーの最上段に到達
            if (idx == tower.size() - 1) return helper_mod(tower[idx], current_m);

            // 再帰ステップ:
            // 一つ上の階層（指数部分）を、phi(current_m) を法として計算
            const ll phi = Euler_Totient(current_m);
            const uint64_t exponent = self(self, idx + 1, phi);

            // 現在の底を計算した指数で累乗する
            return helper_power(helper_mod(tower[idx], current_m), exponent, current_m);
        };

        if (tower.empty()) return Modulo(1, m); // 空のタワーは 1 とする (Tetration の k = 0 と同じ)

        // 最終的な結果は通常の mod m で返す
        return Modulo(static_cast<ll>(solve(solve, 0, m) % m), m);
    }

    Modulo Tetration(const ll a, ll k, const ll m) {
        // 特別ケース
        if (k == 0) return Modulo(1, m);
        if (a == 0) return is_even(k) ? Modulo(1, m) : Modulo(0, m);

        k = min<ll>(k, ceil_log2(m) + 1);
        return Power_Tower(vector<ll>(k, a), m);
    }
}
