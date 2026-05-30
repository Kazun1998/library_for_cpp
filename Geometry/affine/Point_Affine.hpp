#pragma once

#include "Affine.hpp"
#include "../object/Point.hpp"

namespace geometry {
    /// @brief 点 A に関する対称移動
    /// @param A 中心点
    template<typename R>
    Affine<R> Reflection(const Point<R>& A) {
        return Affine<R>::reflection(A.x, A.y);
    }

    /// @brief 点 A から点 B への平行移動
    /// @param A 始点
    /// @param B 終点
    template<typename R>
    Affine<R> Translation(const Point<R>& A, const Point<R>& B) {
        return Affine<R>::translation(B.x - A.x, B.y - A.y);
    }

    /// @brief 原点から点 A への平行移動
    /// @param A 移動先の点
    template<typename R>
    Affine<R> Translation(const Point<R>& A) {
        return Affine<R>::translation(A.x, A.y);
    }

    /// @brief 点 A を中心に theta (rad) 回転
    template<typename R>
    Affine<R> Rotation(const Point<R>& A, const R theta) {
        return Affine<R>::rotation(A.x, A.y, theta);
    }

    /// @brief 点 P にアフィン変換 A を作用させる
    /// @return 変換後の点
    template<typename R>
    Point<R> Action(const Affine<R>& A, const Point<R>& P) {
        auto [x, y] = A.apply(P.x, P.y);
        return Point<R>(x, y);
    }
}
