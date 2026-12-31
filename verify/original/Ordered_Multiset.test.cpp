#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/Ordered_Multiset.hpp"

// 全ての元を調べて, x より大きい (equal なら x 以上の) 最小の元を求める.
optional<int> naive_next(const vector<int> &v, int x, bool equal) {
    optional<int> res;
    for (int y: v) {
        if ((y > x || (equal && y == x)) && (!res || y < *res)) { res = y; }
    }
    return res;
}

// 全ての元を調べて, x 未満の (equal なら x 以下の) 最大の元を求める.
optional<int> naive_previous(const vector<int> &v, int x, bool equal) {
    optional<int> res;
    for (int y: v) {
        if ((y < x || (equal && y == x)) && (!res || y > *res)) { res = y; }
    }
    return res;
}

void verify() {
    // 小さな例
    {
        Ordered_Multiset<int> S{5, 7, 5};
        assert(S.previous(3) == nullopt);
        assert(S.previous(3, true) == nullopt);
        assert(S.previous(5) == nullopt);
        assert(S.previous(5, true) == 5);
        assert(S.previous(7) == 5);
        assert(S.previous(8) == 7);

        assert(S.next(3) == 5);
        assert(S.next(5) == 7);
        assert(S.next(5, true) == 5);
        assert(S.next(7) == nullopt);
        assert(S.next(7, true) == 7);
    }

    // 空集合
    {
        Ordered_Multiset<int> S;
        for (bool equal: {false, true}) {
            assert(S.previous(0, equal) == nullopt);
            assert(S.next(0, equal) == nullopt);
        }
    }

    // ランダムに挿入と削除を行い, 全探索と比較
    mt19937 rng(20261228);
    for (int t = 0; t < 300; t++) {
        Ordered_Multiset<int> S;
        vector<int> v;

        for (int q = 0; q < 30; q++) {
            int y = rng() % 10;
            if (rng() % 3 == 0) {
                auto it = find(v.begin(), v.end(), y);
                bool exist = it != v.end();
                assert(S.erase(y) == exist);
                if (exist) { v.erase(it); }
            } else {
                S.insert(y);
                v.emplace_back(y);
            }

            assert(S.size() == v.size());
            for (int x = -1; x <= 10; x++) {
                for (bool equal: {false, true}) {
                    assert(S.next(x, equal) == naive_next(v, x, equal));
                    assert(S.previous(x, equal) == naive_previous(v, x, equal));
                }
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
