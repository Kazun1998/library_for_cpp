#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Union_Find/Potentialized_Union_Find.hpp"

void verify() {
    Potentialized_Union_Find<int> U(3, [](const int &a, const int &b) { return a + b; }, 0, [](const int &a) { return -a; });
    U.unite(0, 1, 1);
    assert(U.is_valid(0) && U.is_valid(1));

    U.unite(0, 1, 2);
    assert(!U.is_valid(0) && !U.is_valid(1));
    assert(!U.is_well_defined(0, 1) && !U.is_well_defined(1, 0));
    assert(U.is_valid(2));
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
