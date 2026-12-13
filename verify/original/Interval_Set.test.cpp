#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/Interval_Set.hpp"

using S = Interval_Set<ll, int>;

vector<tuple<ll, ll, int>> dump(const S &s) {
    vector<tuple<ll, ll, int>> res;
    for (const auto &node: s.get_intervals()) { res.emplace_back(node.l, node.r, node.val); }
    return res;
}

void verify() {
    {
        S s;
        s.update(-5, -3, 1); s.update(-5, -4, 2);
        assert(dump(s) == (vector<tuple<ll, ll, int>>{{-5, -4, 2}, {-4, -3, 1}}));
    }
    {
        S s;
        s.update(0, 2, 1); s.update(2, 4, 2);
        assert(s.get_mex(0) == 4);
        assert(s.get_mex(3) == 4);
        assert(s.get_mex(5) == 5);
    }
    {
        S s;
        s.update(0, 5, 1); s.update(3, 3, 2); s.erase(2, 2); s.insert(7, 7);
        assert(dump(s) == (vector<tuple<ll, ll, int>>{{0, 5, 1}}));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
