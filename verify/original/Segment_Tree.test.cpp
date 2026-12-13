#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Segment_Tree/Segment_Tree.hpp"

void verify() {
    auto add = [](int a, int b) { return a + b; };
    for (int N = 1; N <= 20; ++N) {
        Segment_Tree S(vector<int>(N, 1), add, 0);
        for (int l = 0; l <= N; ++l) {
            for (int bound = 0; bound <= 25; ++bound) {
                assert(S.max_right(l, [&](int v) { return v <= bound; }) == min(N, l + bound));
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
