#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Tower.hpp

#include "../template/template.hpp"
#include "Modulo.hpp"
#include "../Integer/Euler_Totient.hpp"

namespace modulo {
    Modulo Power_Tower(const vector<ll> &tower, const ll m) {
        auto helper_mod = [](const ll a, const ll m) -> ll { return a < 2 * m ? a : safe_mod(a, m) + m; };
        auto helper_mul = [](const ll a, const ll b, const ll m) -> ll {
            const __int128 c = static_cast<__int128>(a) * b;
            return c < 2 * m ? static_cast<ll>(c) : static_cast<ll>(c % m) + m;
        };
        auto helper_power = [&helper_mul](const ll a, const ll k, const ll m) -> ll {
            return binary_power(a, k, 1ll, [&helper_mul, m](const ll x, const ll y) { return helper_mul(x, y, m); });
        };

        // 再帰ラムダ (C++23 の型推論を利用)
        auto solve = [&](auto self, const size_t idx, const ll current_m) -> ll {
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
            const ll exponent = self(self, idx + 1, phi);
            
            // 現在の底を計算した指数で累乗する
            return helper_power(tower[idx], exponent, current_m);
        };

        if (tower.empty()) return Modulo(0, m); // ガード句
        
        // 最終的な結果は通常の mod m で返す
        return Modulo(solve(solve, 0, m), m);
    }

    Modulo Tetration(const ll a, ll k, const ll m) {
        // 特別ケース
        if (k == 0) return Modulo(1, m);
        if (a == 0) return is_even(k) ? Modulo(1, m) : Modulo(0, m);

        k = min<ll>(k, ceil_log2(m) + 1);
        return Power_Tower(vector<ll>(k, a), m);
    }
}
