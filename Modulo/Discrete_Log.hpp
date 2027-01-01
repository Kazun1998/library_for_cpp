#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Discrete_Log.hpp

#include"Modulo.hpp"

namespace modulo {
    /// @brief X^K = Y を満たす最小の非負整数 K を求める.
    /// @return 最小の非負整数 K. 存在しない場合は nullopt.
    /// @throw DifferentModulus X と Y の法が異なるとき.
    optional<long long> Discrete_Log(const Modulo &X, const Modulo &Y) {
        unless (X.n == Y.n) { throw DifferentModulus(); }

        long long m = 0;
        for (; m * m < X.n; m++) {}

        auto y = Modulo(Y);
        unordered_set<long long> st;
        for (long long i = 0; i < m; i++) {
            y *= X;
            st.insert(y.a);
        }

        const auto step = pow(X, m);
        auto head = Modulo(1, X.n);
        int count = 0;

        for (long long k = 1; k <= m; k++) {
            const auto tail = head;
            head *= step;
            unless (st.contains(head.a)) { continue; }

            auto body = tail;
            for (long long n = (k - 1) * m; n < k * m; n++) {
                if (body == Y) { return n; }

                body *= X;
            }

            count++;

            if (count == 2) { return nullopt; }
        }

        return nullopt;
    }
}
