#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/Best_Sum.hpp"

void verify() {
    constexpr auto add = [](ll a, ll b) { return a + b; };
    constexpr auto neg = [](ll a) { return -a; };

    Worst_Sum<ll, add, 0LL, neg> W(1);
    W.insert(5); W.insert(7);
    assert(W.contains(5) && W.contains(7));
    assert(!W.contains(-5));

    Best_Sum<ll, add, 0LL, neg> B(1);
    B.insert(5);
    assert(B.contains(5) && !B.contains(-5));
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
