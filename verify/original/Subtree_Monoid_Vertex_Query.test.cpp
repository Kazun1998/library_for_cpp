#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Tree/Subtree_Monoid_Vertex_Query.hpp"

mt19937_64 rng(20261227);

ll random_int(ll l, ll r) { return uniform_int_distribution<ll>(l, r)(rng); }

// 頂点番号が offset から始まる, 位数 N のランダムな根付き木を生成する (親の番号が子より小さいとは限らない).
Tree random_tree(int N, int offset) {
    vector<int> label(N);
    iota(label.begin(), label.end(), offset);
    shuffle(label.begin(), label.end(), rng);

    Tree T(N, offset);
    T.set_root(label[0]);
    for (int i = 1; i < N; i++) { T.set_parent(label[i], label[random_int(0, i - 1)]); }
    T.seal();
    return T;
}

// v を根とする部分木の総積を, 定義通りに行きがけ順で計算する.
template<typename M>
M naive(const Tree &T, const vector<M> &data, const function<M(M, M)> &op, int v) {
    M res = data[v];
    for (int w: T.get_children(v)) { res = op(res, naive(T, data, op, w)); }
    return res;
}

template<typename M>
void check(int N, int offset, const function<M(M, M)> op, const M unit, const function<M()> generate) {
    Tree T = random_tree(N, offset);
    vector<M> data(T.vector_size(), unit);
    for (int v = offset; v < T.vector_size(); v++) { data[v] = generate(); }

    Subtree_Monoid_Vertex_Query<M> X(T, data, op, unit);

    auto check_all = [&]() {
        for (int v = offset; v < T.vector_size(); v++) { assert(X.query(v) == naive<M>(T, data, op, v)); }
    };

    check_all();
    for (int q = 0; q < 10; q++) {
        int v = random_int(offset, T.vector_size() - 1);
        data[v] = generate();
        X.update(v, data[v]);
        check_all();
    }
}

void verify() {
    const ll mod = 998244353;

    for (int offset: {0, 1}) {
        for (int N = 1; N <= 20; N++) {
            for (int t = 0; t < 10; t++) {
                // 和
                check<ll>(N, offset, [](ll x, ll y) { return x + y; }, 0, []() { return random_int(-100, 100); });

                // 積 (単位元が M() ではない)
                check<ll>(N, offset, [](ll x, ll y) { return x * y % mod; }, 1, []() { return random_int(1, mod - 1); });

                // min (単位元が M() ではない)
                check<ll>(N, offset, [](ll x, ll y) { return min(x, y); }, LLONG_MAX, []() { return random_int(1, 100); });

                // 文字列の連結 (非可換)
                check<string>(N, offset, [](string x, string y) { return x + y; }, "", []() { return string(1, char('a' + random_int(0, 25))); });
            }
        }
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
