#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Max_Flow/Max_Flow.hpp"

void verify() {
    using F = max_flow::Max_Flow<int>;
    static_assert(!is_copy_constructible_v<F>);
    static_assert(!is_copy_assignable_v<F>);

    F A(2);
    A.add_arc(0, 1, 3);
    F B = move(A);

    F C(3);
    C.add_arc(0, 2, 1);
    C = move(B);
    assert(C.max_flow(0, 1) == 3);
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
