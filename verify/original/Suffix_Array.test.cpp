#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../String/Suffix_Array.hpp"

void verify() {
    mt19937 engine(1);
    for (int trial = 0; trial < 3000; ++trial) {
        int n = engine() % 40;
        string S(n, 'a');
        for (char &c: S) { c += engine() % 3; }

        vector<int> expected(n);
        iota(expected.begin(), expected.end(), 0);
        sort(expected.begin(), expected.end(), [&](int i, int j) { return S.substr(i) < S.substr(j); });

        assert(Suffix_Array(S) == expected);
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
