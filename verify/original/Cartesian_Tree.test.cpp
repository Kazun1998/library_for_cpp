#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Sequence/Cartesian_Tree.hpp"

// 区間 [l, r) に対する Cartesian Tree を定義に従って構成し, T と一致することを確認する. 返り値は根 (空なら -1).
template<typename O>
int check(const Cartesian_Tree<O> &T, const vector<O> &a, bool reversal, int l, int r, int parent) {
    if (l == r) { return -1; }

    int m = l;
    for (int i = l + 1; i < r; i++) {
        if (reversal ? a[i] > a[m] : a[i] < a[m]) { m = i; }
    }

    assert(T.parent[m] == parent);
    assert(T.is_root(m) == (parent == -1));
    assert(T.left[m] == check(T, a, reversal, l, m, m));
    assert(T.right[m] == check(T, a, reversal, m + 1, r, m));
    return m;
}

template<typename O>
void check_all(const vector<O> &a) {
    int n = a.size();
    for (bool reversal: {false, true}) {
        Cartesian_Tree<O> T(a, reversal);
        assert(T.reversal == reversal);
        assert((int)T.left.size() == n && (int)T.right.size() == n && (int)T.parent.size() == n);
        assert(T.root == check(T, a, reversal, 0, n, -1));
    }
}

// 長さ 7 以下の順列を全て調べる (空列も含む).
void exhaustive_test() {
    for (int n = 0; n <= 7; n++) {
        vector<int> a(n);
        iota(a.begin(), a.end(), 0);
        do { check_all(a); } while (next_permutation(a.begin(), a.end()));
    }
}

// 要素が互いに異なるランダムな列
void random_test() {
    mt19937 rng(0);
    for (int t = 0; t < 300; t++) {
        int n = rng() % 200 + 1;
        set<ll> values;
        while ((int)values.size() < n) { values.insert((ll)(rng() % 1000000) - 500000); }

        vector<ll> a(values.begin(), values.end());
        shuffle(a.begin(), a.end(), rng);

        vector<string> s;
        for (ll x: a) { s.emplace_back(to_string(x)); }

        check_all(a);
        check_all(s);
    }
}

// 既定コンストラクタは空列に対する木を作る. 個数だけ確保して, あとで代入できる.
void default_constructor_test() {
    vector<Cartesian_Tree<int>> T(2);
    for (auto &t: T) {
        assert(t.root == -1);
        assert(!t.reversal);
        assert(t.left.empty() && t.right.empty() && t.parent.empty());
    }

    vector<int> a{2, 0, 1};
    T[0] = Cartesian_Tree<int>(a);
    assert(T[0].root == check(T[0], a, false, 0, 3, -1));
    assert(T[1].root == -1);
}

// ドキュメントの具体例
void example_test() {
    vector<int> a{3, 1, 4, 2, 5};

    Cartesian_Tree<int> S(a);
    assert(S.root == 1);
    assert((S.parent == vector<int>{1, -1, 3, 1, 3}));
    assert((S.left == vector<int>{-1, 0, -1, 2, -1}));
    assert((S.right == vector<int>{-1, 3, -1, 4, -1}));

    Cartesian_Tree<int> T(a, true);
    assert(T.root == 4);
    assert((T.parent == vector<int>{2, 0, 4, 2, -1}));
}

void verify() {
    default_constructor_test();
    example_test();
    exhaustive_test();
    random_test();
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
