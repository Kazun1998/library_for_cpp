#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/Binary_Trie.hpp"

void verify() {
    mt19937 engine(1);
    for (int trial = 0; trial < 2000; ++trial) {
        Binary_Trie<int> T(4, true);
        multiset<int> S;
        for (int q = 0; q < 8; ++q) {
            int v = engine() % 16;
            T.insert(v); S.insert(v);

            if (trial % 2 && engine() % 2) {
                int a = engine() % 16;
                T.act_xor(a);
                multiset<int> U;
                for (int s: S) { U.insert(s ^ a); }
                S = U;
            }
        }

        for (int x = 0; x <= 16; ++x) {
            int less = distance(S.begin(), S.lower_bound(x));
            assert(T.less_count(x) == less);
            assert(T.more_count(x, true) == (int)S.size() - less);
            assert(T.low_value(x, -1, false) == (less ? *next(S.begin(), less - 1) : -1));

            auto it = S.upper_bound(x);
            assert(T.high_value(x, -1, false) == (it != S.end() ? *it : -1));
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
