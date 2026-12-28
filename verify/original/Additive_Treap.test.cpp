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
                assert(T.first_sum(k) == sum);
                assert(T.kth(k++) == y);
                sum += y;
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
