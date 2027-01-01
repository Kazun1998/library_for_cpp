#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Order.hpp

#include"Modulo.hpp"
#include"../Integer/Euler_Totient.hpp"
#include"../Integer/Prime.hpp"

namespace modulo {
    /// @brief X の位数, すなわち X^K = 1 を満たす最小の正の整数 K を求める.
    /// @return X の位数. X が可逆でない場合は nullopt.
    optional<ll> Order(const Modulo &X) {
        unless (X.invertible()) return nullopt;

        // X^order = 1 を保ったまま, order を素因数で割れるだけ割る.
        ll order = Euler_Totient(X.n);
        for (const auto &[p, e]: prime::prime_factorization(order)) {
            while (order % p == 0 && pow(X, order / p).is_member(1)) { order /= p; }
        }

        return order;
    }
}
