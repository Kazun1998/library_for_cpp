#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/affine/Line_Affine.hpp

#include "Affine.hpp"
#include "../object/Line.hpp"
#include "Point_Affine.hpp"

namespace geometry {
    /// @brief 直線 ax + by + c = 0 に関する対称移動
    /// @param a, b, c 直線の係数
    template<typename R>
    Affine<R> Reflection(const R a, const R b, const R c) {
        R d2 = a * a + b * b;
        R axx = (b * b - a * a) / d2;
        R axy = -2 * a * b / d2;
        R vx = -2 * a * c / d2;
        R vy = -2 * b * c / d2;
        return Affine<R>(axx, axy, axy, -axx, vx, vy);
    }

    /// @brief 直線 L に関する対称移動
    /// @param L 対称軸となる直線
    template<typename R>
    Affine<R> Reflection(const Line<R>& L) {
        Point<R> v = L.vectorize();
        R d2 = v.norm_2();
        R c2 = (v.x * v.x - v.y * v.y) / d2;
        R s2 = 2 * v.x * v.y / d2;
        R vx = (1 - c2) * L.A.x - s2 * L.A.y;
        R vy = -s2 * L.A.x + (1 + c2) * L.A.y;
        return Affine<R>(c2, s2, s2, -c2, vx, vy);
    }

    /// @brief 直線 L にアフィン変換 A を作用させる
    /// @return 変換後の直線
    template<typename R>
    Line<R> Action(const Affine<R>& A, const Line<R>& L) {
        return Line<R>(Action(A, L.A), Action(A, L.B));
    }
}
