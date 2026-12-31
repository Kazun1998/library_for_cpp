#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Imos/Imos_1.hpp"

void verify() {
    Imos_1<ll> I(3);
    I.add(0, 1, 10000000000LL);
    assert(I.cumulate() == (vector<ll>{10000000000LL, 10000000000LL, 0}));

    Imos_1<double> J(2);
    J.add(0, 0, 0.5);
    assert(J.cumulate() == (vector<double>{0.5, 0.0}));
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
