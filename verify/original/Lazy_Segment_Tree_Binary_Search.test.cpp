#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include"../../template/template.hpp"
#include"../../Segment_Tree/Lazy_Segment_Tree.hpp"

// M: (区間和, 区間長), F: 区間加算
using M = pair<ll, ll>;
using F = ll;

void verify() {
    mt19937 rng(998244353);

    auto op = [](M x, M y) -> M { return {x.first + y.first, x.second + y.second}; };
    auto act = [](F a, M x) -> M { return {x.first + a * x.second, x.second}; };
    auto comp = [](F a, F b) -> F { return a + b; };

    for (int N = 1; N <= 40; N++) {
        for (int trial = 0; trial < 20; trial++) {
            vector<ll> A(N);
            for (auto &a: A) { a = rng() % 10; }

            vector<M> init(N);
            for (int i = 0; i < N; i++) { init[i] = {A[i], 1}; }
            Lazy_Segment_Tree<M, F> S(init, op, M{0, 0}, act, comp, 0);

            for (int q = 0; q < 50; q++) {
                int type = rng() % 4;
                if (type == 0) {
                    int l = rng() % N, r = rng() % N;
                    if (l > r) { swap(l, r); }
                    ll a = rng() % 5;
                    S.action(l, r, a);
                    for (int i = l; i <= r; i++) { A[i] += a; }
                } else if (type == 1) {
                    int k = rng() % N;
                    ll x = rng() % 10;
                    S.update(k, {x, 1});
                    A[k] = x;
                } else if (type == 2) {
                    int l = rng() % (N + 1);
                    ll bound = rng() % (10 * N + 10);
                    auto cond = [&](M x) { return x.first <= bound; };

                    int expected = l;
                    ll sum = 0;
                    while (expected < N && sum + A[expected] <= bound) { sum += A[expected++]; }

                    assert(S.max_right(l, cond) == expected);
                } else {
                    int r = rng() % (N + 1);
                    ll bound = rng() % (10 * N + 10);
                    auto cond = [&](M x) { return x.first <= bound; };

                    int expected = r;
                    ll sum = 0;
                    while (expected > 0 && sum + A[expected - 1] <= bound) { sum += A[--expected]; }

                    assert(S.min_left(r, cond) == expected);
                }
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
