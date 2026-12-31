#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/Additive_Treap.hpp"

// ノードを二重に解放しないように, コピーは禁止されている.
static_assert(!is_copy_constructible_v<Additive_Treap<ll>>);
static_assert(!is_copy_assignable_v<Additive_Treap<ll>>);

void verify() {
    // ランダムに操作を行い, multiset と比較する.
    mt19937 rng(20261229);
    for (int t = 0; t < 300; t++) {
        Additive_Treap<ll> T;
        multiset<ll> S;

        for (int q = 0; q < 50; q++) {
            int type = rng() % 4;
            ll x = rng() % 10;
            if (type <= 1) {
                T.insert(x);
                S.insert(x);
            } else if (type == 2) {
                auto it = S.find(x);
                bool exist = it != S.end();
                assert(T.erase(x) == exist);
                if (exist) { S.erase(it); }
            } else {
                assert(T.discard(x) == int(S.erase(x)));
            }

            assert(T.size() == S.size());
            assert(T.all_sum() == accumulate(S.begin(), S.end(), 0LL));

            int k = 0;
            ll sum = 0;
            for (ll y: S) {
                assert(T.worst_sum(k) == sum);
                assert(T.first_sum(k) == sum);
                assert(T.kth(k++) == y);
                sum += y;
            }

            k = 0;
            sum = 0;
            for (auto it = S.rbegin(); it != S.rend(); ++it) {
                assert(T.best_sum(k) == sum);
                assert(T.last_sum(k) == sum);
                assert(T.kth_max(k++) == *it);
                sum += *it;
            }

            // k が範囲外のときは, 0 個または全ての要素の総和とする.
            assert(T.worst_sum(-1) == 0 && T.best_sum(-1) == 0);
            assert(T.worst_sum(k) == sum && T.best_sum(k) == sum);
            assert(T.worst_sum(k + 1) == sum && T.best_sum(k + 1) == sum);

            // 範囲外の番号は無視され, l >= r のときは 0 とする.
            vector<ll> A(S.begin(), S.end());
            int n = A.size();
            for (int l = -2; l <= n + 2; l++) {
                for (int r = -2; r <= n + 2; r++) {
                    ll expected = 0;
                    for (int i = max(l, 0); i < min(r, n); i++) { expected += A[i]; }
                    assert(T.rank_sum(l, r) == expected);
                }
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
