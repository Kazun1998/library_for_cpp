#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include"../../template/template.hpp"
#include"../../Math/Stern_Brocot_Tree.hpp"

using SBT = Stern_Brocot_Tree;
using Fraction = SBT::Fraction;

// 根から a/b までの頂点を, 定義に従って 1 つずつ辿って求める.
vector<Fraction> naive_path(ll a, ll b) {
    vector<Fraction> path;
    ll p = 0, q = 1, r = 1, s = 0;
    while (true) {
        ll x = p + r, y = q + s;
        path.emplace_back(x, y);
        if (a * y == x * b) { return path; }

        if (a * y < x * b) {
            r = x; s = y;
        } else {
            p = x; q = y;
        }
    }
}

// a/b < x < c/d を満たす有理数のうち, 分母が最小で, その中で分子が最小であるものを全探索で求める.
Fraction naive_simplest_between(ll a, ll b, ll c, ll d) {
    for (ll q = 1; ; q++) {
        ll p = a * q / b + 1;
        if (p * d < c * q) { return {p, q}; }
    }
}

void verify_tree() {
    const int M = 12;

    // 既約でない分数も含めて調べる.
    vector<Fraction> fractions;
    vector<vector<Fraction>> paths;
    for (ll a = 1; a <= M; a++) {
        for (ll b = 1; b <= M; b++) {
            fractions.emplace_back(a, b);
            paths.emplace_back(naive_path(a, b));
        }
    }

    for (size_t i = 0; i < fractions.size(); i++) {
        for (size_t j = 0; j < fractions.size(); j++) {
            auto [a, b] = fractions[i];
            auto [c, d] = fractions[j];
            const auto &P = paths[i], &Q = paths[j];

            size_t common = 0;
            while (common < min(P.size(), Q.size()) && P[common] == Q[common]) { common++; }

            assert(SBT::is_ancestor(a, b, c, d) == (common == P.size()));
            assert(SBT::distance(a, b, c, d) == ll(P.size() + Q.size() - 2 * common));
        }
    }
}

void verify_parent_and_children() {
    const int M = 12;

    for (ll a = 1; a <= M; a++) {
        for (ll b = 1; b <= M; b++) {
            const auto path = naive_path(a, b);

            if (path.size() == 1) {
                assert(SBT::parent(a, b) == Fraction(-1, -1));
                assert(SBT::parent(a, b, {0, 0}) == Fraction(0, 0));
            } else {
                assert(SBT::parent(a, b) == path[path.size() - 2]);
            }

            // 子までのパスは, a/b までのパスの末尾に子を加えたものである.
            auto [left, right] = SBT::children(a, b);
            for (const auto &child: {left, right}) {
                auto expected = path;
                expected.emplace_back(child);
                assert(naive_path(child.first, child.second) == expected);
            }

            assert(left.first * b < a * left.second);
            assert(a * right.second < right.first * b);
        }
    }
}

void verify_simplest_between() {
    const int M = 12;

    // 下限が 0/1, 上限が 1/0 の場合も含めて調べる.
    for (ll a = 0; a <= M; a++) {
        for (ll b = 1; b <= M; b++) {
            for (ll c = 1; c <= M; c++) {
                for (ll d = 0; d <= M; d++) {
                    unless (a * d < c * b) { continue; }

                    assert(SBT::simplest_between(a, b, c, d) == naive_simplest_between(a, b, c, d));
                }
            }
        }
    }
}

void verify_large() {
    const ll N = 1000000000000000000;

    assert(SBT::is_ancestor(N, N + 1, N + 1, N + 2));
    assert(!SBT::is_ancestor(N, N + 1, N - 1, N));
    assert(SBT::distance(N, 1, 1, N) == 2 * (N - 1));

    assert(SBT::parent(N, 1) == Fraction(N - 1, 1));
    assert(SBT::children(N, 1) == make_pair(Fraction(2 * N - 1, 2), Fraction(N + 1, 1)));

    assert(SBT::simplest_between(N - 1, N, 1, 1) == Fraction(N, N + 1));
    assert(SBT::simplest_between(0, 1, 1, N) == Fraction(1, N + 1));
    assert(SBT::simplest_between(N, 1, 1, 0) == Fraction(N + 1, 1));
}

void verify() {
    verify_tree();
    verify_parent_and_children();
    verify_simplest_between();
    verify_large();
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
