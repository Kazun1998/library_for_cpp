#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/Disjoint_Sparse_Table.hpp"

void verify() {
    auto add = [](ll a, ll b) { return a + b; };
    for (int n = 1; n <= 20; ++n) {
        vector<ll> A(n);
        rep(i, n) { A[i] = i * i + 1; }

        Disjoint_Sparse_Table<ll> T(A, add, 0);
        for (int l = 0; l < n; ++l) {
            ll total = 0;
            for (int r = l; r < n; ++r) {
                total += A[r];
                assert(T.product(l, r) == total);
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
