#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Data_Structure/AVL_Tree.hpp"

using Tree = Adelson_Velsky_and_Landis_Tree<int, int>;

// ノードを二重に解放しないように, コピーは禁止されている.
static_assert(!is_copy_constructible_v<Tree>);
static_assert(!is_copy_assignable_v<Tree>);

// T の内容が M と一致することを, const 版と非 const 版の find で確かめる.
void check(Tree &T, const map<int, int> &M) {
    const Tree &C = T;
    assert(T.size() == int(M.size()));

    for (int x = -1; x <= 20; x++) {
        auto it = M.find(x);
        int *p = T.find(x);
        const int *q = C.find(x);
        assert(p == q);
        assert((p != nullptr) == (it != M.end()));
        if (p != nullptr) { assert(*p == it->second); }
    }

    int k = 0;
    for (auto [key, value]: M) { assert(C.kth_key(k++) == key); }
}

void verify() {
    // operator[] は既存のキーの値を上書きしない.
    {
        Tree T;
        T[1] += 1;
        T[1] += 1;
        assert(T[1] == 2);
        assert(T.size() == 1);

        // 存在しないキーは V() で追加される.
        assert(T[5] == 0);
        assert(T.size() == 2);

        T.insert(3, 10);
        assert(T[3] == 10);
        T[3] = 20;
        assert(*T.find(3) == 20);
    }

    // find はキーを追加せず, 返り値のポインタから値を変更できる.
    {
        Tree T;
        assert(T.find(1) == nullptr);
        assert(T.size() == 0);

        T.insert(1, 10);
        *T.find(1) = 30;
        assert(T[1] == 30);
    }

    // int 以外の型
    {
        Adelson_Velsky_and_Landis_Tree<string, vector<int>> T;
        T["a"].emplace_back(1);
        T["b"].emplace_back(2);
        T["a"].emplace_back(3);
        assert((T["a"] == vector<int>{1, 3}));
        assert((T["b"] == vector<int>{2}));
    }

    // ランダムに操作を行い, map と比較する.
    mt19937 rng(20261229);
    for (int t = 0; t < 300; t++) {
        Tree T;
        map<int, int> M;

        for (int q = 0; q < 100; q++) {
            int type = rng() % 5, x = rng() % 20, y = rng() % 100;
            if (type == 0) {
                T.insert(x, y);
                M[x] = y;
            } else if (type == 1) {
                T.discard(x);
                M.erase(x);
            } else if (type == 2) {
                assert((T[x] += y) == (M[x] += y));
            } else if (type == 3) {
                assert(T[x] == M[x]);
            } else {
                int *p = T.find(x);
                auto it = M.find(x);
                assert((p != nullptr) == (it != M.end()));
                if (p != nullptr) { *p = y; it->second = y; }
            }
            check(T, M);
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
