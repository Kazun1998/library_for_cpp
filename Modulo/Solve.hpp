#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Solve.hpp

#include"../template/template.hpp"
#include"Composite.hpp"

namespace modulo {
    /// @brief 線形合同方程式 ax = b (mod m) を解く. ただし, m は正の整数とする.
    /// @return 解となる剰余類. 存在しない場合は nullopt.
    /// @throw std::invalid_argument m <= 0 のとき.
    optional<Modulo> Solve_Congruence_Equation(ll a, ll b, ll m) {
        if (m <= 0) { throw std::invalid_argument("m は正の整数でなくてはなりません"); }

        // gcd が負にならないように, a を 0 以上 m 未満にする.
        a = safe_mod(a, m);

        const ll g = gcd(a, m);

        // 解の存在判定
        unless (b % g == 0) return nullopt;

        a /= g; b /= g; m /= g;

        return Modulo(a, m).inverse() * Modulo(b, m);
    }

    /// @brief 連立線形合同方程式 ax = b (mod m) を解く.
    /// @param equations (a, b, m) の形からなるタプルの列.
    /// @return 解となる剰余類. 存在しない場合は nullopt.
    /// @throw std::invalid_argument 解なしが確定する前に, m <= 0 である方程式が現れたとき.
    optional<Modulo> Solve_System_of_Congruence_Equations(const vector<tuple<ll, ll, ll>> &equations) {
        Modulo ans(0, 1);
        for (const auto &[a, b, m]: equations) {
            const auto solution = Solve_Congruence_Equation(a, b, m);
            unless (solution) return nullopt;

            const auto next = Composite(ans, *solution);
            unless (next) return nullopt;

            ans = *next;
        }

        return ans;
    }
}
