#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Geometry/affine/Point_Affine.hpp"
#include "../../Geometry/affine/Line_Affine.hpp"
#include "../../Geometry/reflection/Reflection_Point_Point.hpp"
#include "../../Geometry/reflection/Reflection_Point_Line.hpp"

using namespace geometry;
using P = Point<Real>;
using L = Line<Real>;
using A = Affine<Real>;

mt19937_64 rng(20261231);

Real random_real() { return uniform_real_distribution<double>(-10, 10)(rng); }
P random_point() { return P(random_real(), random_real()); }

bool on_line(const P &X, const L &l) { return equal(cross(l.B - l.A, X - l.A), Real(0)); }

void verify() {
    // 整数のままで計算できる変換
    {
        using I = Affine<ll>;
        const Point<ll> X(3, -5);
        assert(Action(I::identity(), X) == X);
        assert(Action(I::translation(2, 7), X) == Point<ll>(5, 2));
        assert(Action(I::reflection(1, 1), X) == Point<ll>(-1, 7));

        // 合成は右側の変換が先に作用する.
        const I S(1, 2, 3, 4, 5, 6), T(-1, 0, 2, 1, 3, -2);
        assert(Action(S * T, X) == Action(S, Action(T, X)));
        assert(Action(T * S, X) == Action(T, Action(S, X)));
        assert(Action(S * T, X) != Action(T * S, X));
        static_assert((I::translation(1, 2) * I::translation(3, 4)).apply(0, 0) == pair<ll, ll>(4, 6));
    }

    for (int t = 0; t < 1000; t++) {
        const P X = random_point(), C = random_point(), D = random_point();
        const Real theta = random_real();

        // 平行移動
        assert(Action(Translation(C, D), C) == D);
        assert(Action(Translation(C, D), X) == X + D - C);
        assert(Action(Translation(C), X) == X + C);

        // 回転: 中心を動かさず, 距離を保ち, 向き付きの角度が theta になる.
        const P Y = Action(Rotation(C, theta), X);
        assert(Action(Rotation(C, theta), C) == C);
        assert(equal(norm_2(Y - C), norm_2(X - C)));
        assert(equal(dot(X - C, Y - C), norm_2(X - C) * cos(theta)));
        assert(equal(cross(X - C, Y - C), norm_2(X - C) * sin(theta)));
        assert(Action(A::rotation(theta), X) == Action(Rotation(P(0, 0), theta), X));

        // 点に関する対称移動
        assert(Action(Reflection(C), X) == Reflection(X, C));

        // 直線に関する対称移動: 既存の実装と一致し, 2 回行うと元に戻る.
        const L l(C, D);
        const A R = Reflection(l);
        assert(Action(R, X) == Reflection(X, l));
        assert(Action(R * R, X) == X);

        // 直線 C D の方程式 a x + b y + c = 0
        const Real a = D.y - C.y, b = C.x - D.x, c = -(a * C.x + b * C.y);
        assert(Action(Reflection(a, b, c), X) == Reflection(X, l));

        // 線分 A0 B0 を, 長さの等しい線分 A1 B1 に映す.
        const P A0 = random_point(), B0 = random_point();
        const A M = Translation(random_point()) * Rotation(random_point(), random_real());
        const P A1 = Action(M, A0), B1 = Action(M, B0);
        const A N = Translation_Rotation(A0, B0, A1, B1);
        assert(Action(N, A0) == A1 && Action(N, B0) == B1);
        assert(Action(N, X) == Action(M, X));

        // 直線への作用: 直線上の点は, 像の直線上に映る.
        const L image = Action(M, l);
        assert(on_line(Action(M, C + (D - C) * theta), image));
    }
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
