#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/Treap.hpp"

// ノードを二重に解放しないように, コピーは禁止されている.
static_assert(!is_copy_constructible_v<Treap<int>>);
static_assert(!is_copy_assignable_v<Treap<int>>);

void verify() {
    Treap<double> T;
    T.insert(1.0); T.insert(1.5); T.insert(2.0);

    assert(T.erase(1.0));
    assert(T.size() == 2 && T.contains(1.5) && T.contains(2.0));

    Treap<string> U;
    U.insert("a"); U.insert("b");
    assert(U.erase("a"));
    assert(U.size() == 1 && U.contains("b"));
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
