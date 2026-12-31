#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Modulo/Discrete_Log.hpp

#include"Modulo.hpp"

namespace modulo {
    long long Discrete_Log(const Modulo &X, const Modulo &Y, const long long not_exist = -1) {
        assert(X.n == Y.n);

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

            if (count == 2) { return not_exist; }
        }

        return not_exist;
    }
}
