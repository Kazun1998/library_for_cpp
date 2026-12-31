#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include"../../template/template.hpp"
#include"../../Geometry/utility/Convex_Hull.hpp"

using namespace geometry;

void verify_boundary() {
    Polygon<ll> empty;
    assert(empty.size() == 0);
    assert(Double_Signed_Area(empty) == 0);
    assert(Area(empty) == 0);
    assert(Area(Convex_Hull(vector<Point<ll>>{})) == 0);

    assert(Area(Polygon<ll>({{3, 4}})) == 0);
    assert(Area(Polygon<ll>({{3, 4}, {5, 9}})) == 0);
}

void verify_orientation() {
    // 面積が半整数になる三角形
    Polygon<int> ccw({{0, 0}, {1, 0}, {0, 1}}), cw({{0, 0}, {0, 1}, {1, 0}});
    assert(Double_Signed_Area(ccw) == 1);
    assert(Double_Signed_Area(cw) == -1);
    assert(Area(ccw) == 0.5L);
    assert(Area(cw) == 0.5L);

    // L 字形 (非凸, 面積 3)
    Polygon<ll> L({{0, 0}, {2, 0}, {2, 1}, {1, 1}, {1, 2}, {0, 2}});
    assert(Double_Signed_Area(L) == 6);
    assert(Area(L) == 3);

    Polygon<Real> square({{0, 0}, {1.5, 0}, {1.5, 1.5}, {0, 1.5}});
    assert(equal(Area(square), 2.25L));
}

// ピックの定理 2S = 2i + b - 2 と突き合わせる
void verify_pick() {
    mt19937 rng(0);
    const int M = 8;

    for (int t = 0; t < 1000; t++) {
        vector<Point<ll>> points(3 + rng() % 8);
        for (auto &P: points) { P = Point<ll>(rng() % M, rng() % M); }

        auto X = Convex_Hull(points);
        if (X.size() < 3) { continue; }

        ll inner = 0, boundary = 0;
        for (ll x = 0; x < M; x++) {
            for (ll y = 0; y < M; y++) {
                Point<ll> P(x, y);
                bool outside = false, on_edge = false;
                for (int i = 0; i < X.size(); i++) {
                    Point<ll> A = X.vertices[i], B = X.vertices[(i + 1) % X.size()];
                    ll c = cross(B - A, P - A);
                    if (c < 0) { outside = true; }
                    if (c == 0) { on_edge = true; }
                }

                if (outside) { continue; }
                on_edge ? boundary++ : inner++;
            }
        }

        assert(Double_Signed_Area(X) == 2 * inner + boundary - 2);
    }
}

void verify() {
    verify_boundary();
    verify_orientation();
    verify_pick();
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
