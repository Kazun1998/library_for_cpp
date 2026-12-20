#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Montmort_Number.hpp

#include "../template/template.hpp"

template<typename R>
vector<R> Montmort_Number(const int N) {
    vector<R> D(N + 1);
    D[0] = R(1);

    for (int k = 1; k <= N; ++k) {
        D[k] = R(k) * D[k - 1] + (is_even(k) ? R(1) : R(-1));
    }

    return D;
}
