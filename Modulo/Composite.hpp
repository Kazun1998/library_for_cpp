#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Composite.hpp

#include"Modulo.hpp"

namespace modulo {
    class IncompatibleModuloComposite : public std::exception {
        public:
        const char* what() const noexcept override { return "合成が存在しません"; }
    };

    Modulo Composite(const Modulo &A, const Modulo &B) {
        const ll a = A.a, b = B.a;
        ll n = A.n, m = B.n;
        ll d = b - a;
        const ll g = gcd(n, m);

        if (d % g) { throw IncompatibleModuloComposite(); }

        n /= g; m /= g; d /= g;

        const ll s = Modulo(n, m).inverse().a;

        // x = a + (n g) t (t = d s mod m) とすると, 0 <= x < n m g なので, 法 n m g での剰余は不要.
        const ll t = safe_mod(static_cast<ll>(static_cast<__int128>(d) * s % m), m);

        return Modulo(a + (n * g) * t, n * m * g);
    }

    Modulo Composite() { return Modulo(0, 1); }

    template <typename T, typename... Args>
    Modulo Composite(const T& first, const Args&... rest) {
        return Composite(first, Composite(rest...));
    }

    Modulo Composite(const vector<Modulo> &As) {
        auto res = Modulo(0, 1);
        for (const auto &A: As) { res = Composite(res, A); }

        return res;
    }
}
