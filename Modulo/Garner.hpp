#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Garner.hpp

#include "../template/template.hpp"
#include "../Integer/Prime.hpp"
#include "Modulo.hpp"

namespace modulo {
    vector<ll> Garner_Base(const vector<Modulo> &X) {
        int n = X.size();
        vector<ll> a(n), m(n);
        for (int i = 0; i < n; ++i) {
            a[i] = X[i].a, m[i] = X[i].n;
        }
        vector<ll> s(n);

        for (int i = 0; i < n; ++i) {
            ll m_product = 1;
            ll left = 0;
            for (int j = 0; j < i; ++j) {
                left = (Modulo(left, m[i]) + mul_mod(m_product, s[j] % m[i], m[i])).a;
                m_product = mul_mod(m_product, m[j] % m[i], m[i]);
            }

            s[i] = ((Modulo(a[i], m[i]) - left) / m_product).a;
        }

        return s;
    }

    optional<vector<Modulo>> Preprocess_Garner(vector<Modulo> X) {
        int n = X.size();
        map<ll, pair<int, int>> champions;

        for (int i = 0; i < n; ++i) {
            for (auto [p, e]: prime::prime_factorization(X[i].n)) {

                if (champions.count(p) == 0) {
                    champions[p] = {i, e};
                    continue;
                }

                auto [j, f] = champions[p];

                ll q = intpow(p, min<int>(e, f));

                unless (X[i].a % q == X[j].a % q) return nullopt;

                if (e >= f) {
                    X[j].degenerate(X[j].n / q);
                    champions[p] = {i, e};
                }
                else {
                    X[i].degenerate(X[i].n / q);
                }
            }
        }

        return X;
    }

    optional<ll> First_Garner(vector<Modulo> X, const ll R, bool positive = false) {
        auto preprocessed = Preprocess_Garner(X);
        unless (preprocessed) return nullopt;

        X = *preprocessed;

        auto s = Garner_Base(X);
        int n = X.size();

        if (positive && ranges::count(s, 0) == n) {
            ll res = 1;
            for (const auto &x: X) res = mul_mod(res, safe_mod(x.n, R), R);

            return res;
        }

        ll res = 0;
        for (int i = n - 1; i >=0 ; --i) {
            res = (Modulo(mul_mod(safe_mod(X[i].n, R), res, R), R) + s[i]).a;
        }

        return res;
    }
}
