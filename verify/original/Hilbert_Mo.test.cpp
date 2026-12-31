#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Queries/Hilbert_Mo.hpp"

// 長さ N の列に対する Q 個のクエリについて, 区間の種類数を直接計算した値と比較し, 端点の移動回数を返す.
ll check(const int N, const int Q, mt19937_64 &rng) {
    vector<int> a(N);
    for (auto &x: a) { x = rng() % 5; }

    Hilbert_Mo mo(N);
    vector<pair<int, int>> ranges;
    for (int q = 0; q < Q; q++) {
        int l = rng() % (N + 1), r = rng() % (N + 1);
        if (l > r) { swap(l, r); }

        // 右端が N である区間を多めに入れる.
        if (rng() % 4 == 0) { r = N; }

        // 閉区間と半開区間の両方で追加する.
        if (l < r && rng() % 2 == 0) { mo.add_query(l, r - 1); }
        else { mo.add_range(l, r); }
        ranges.emplace_back(l, r);
    }

    // 現在の区間 [L, R) を追跡し, 左右の処理が正しい添字で呼ばれることも確認する.
    ll moves = 0;
    int L = 0, R = 0, kinds = 0;
    vector<int> count(5, 0), called(Q, 0);
    auto add = [&](const int i) { if (count[a[i]]++ == 0) { kinds++; } moves++; };
    auto del = [&](const int i) { if (--count[a[i]] == 0) { kinds--; } moves++; };

    mo.run(
        [&](const int i) { assert(i == --L); add(i); },
        [&](const int i) { assert(i == R++); add(i); },
        [&](const int i) { assert(i == L++); del(i); },
        [&](const int i) { assert(i == --R); del(i); },
        [&](const int q) {
            assert(L == ranges[q].first && R == ranges[q].second);
            assert(kinds == static_cast<int>(set<int>(a.begin() + L, a.begin() + R).size()));
            called[q]++;
        }
    );

    for (int q = 0; q < Q; q++) { assert(called[q] == 1); }

    // 共通版でも同じ結果になる.
    fill(count.begin(), count.end(), 0);
    kinds = 0;
    ll moves_left_right = moves;
    moves = 0;
    mo.run(add, del, [&](const int q) {
        assert(kinds == static_cast<int>(set<int>(a.begin() + ranges[q].first, a.begin() + ranges[q].second).size()));
    });
    assert(moves == moves_left_right);

    return moves;
}

void verify() {
    mt19937_64 rng(20261231);

    for (int N = 0; N <= 33; N++) {
        for (int Q: {0, 1, 2, 10, 50}) { check(N, Q, rng); }
    }

    // 端点の移動回数が N sqrt(Q) の定数倍に収まる (N が 2 冪の場合を含む).
    for (int N: {1000, 1023, 1024, 1025}) {
        const int Q = 1000;
        assert(check(N, Q, rng) <= 4 * N * sqrt(Q));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
