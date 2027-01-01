#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Composite.hpp

#include"Modulo.hpp"

namespace modulo {
    /// @brief 2 つの剰余類 A, B の共通部分を求める.
    /// @return A と B の共通部分. 存在しない場合は nullopt.
    optional<Modulo> Composite(const Modulo &A, const Modulo &B) {
        const ll a = A.a, b = B.a;
        ll n = A.n, m = B.n;
        ll d = b - a;
        const ll g = gcd(n, m);

        unless (d % g == 0) return nullopt;

        n /= g; m /= g; d /= g;

        const ll s = Modulo(n, m).inverse().a;

        // x = a + (n g) t (t = d s mod m) とすると, 0 <= x < n m g なので, 法 n m g での剰余は不要.
        const ll t = safe_mod(static_cast<ll>(static_cast<__int128>(d) * s % m), m);

        return Modulo(a + (n * g) * t, n * m * g);
    }

    /// @brief 剰余類の列 As の共通部分を求める.
    /// @return As の共通部分 (空列のときは整数全体). 存在しない場合は nullopt.
    optional<Modulo> Composite(const vector<Modulo> &As) {
        Modulo res(0, 1);
        for (const auto &A: As) {
            const auto next = Composite(res, A);
            unless (next) return nullopt;

            res = *next;
        }

        return res;
    }

    /// @brief 0 個の剰余類の共通部分, すなわち整数全体を返す.
    optional<Modulo> Composite() { return Modulo(0, 1); }

    /// @brief 引数で与えた剰余類全ての共通部分を求める.
    /// @return 共通部分. 存在しない場合は nullopt.
    template <typename T, typename... Args>
    optional<Modulo> Composite(const T& first, const Args&... rest) {
        return Composite(vector<Modulo>{first, rest...});
    }
}
