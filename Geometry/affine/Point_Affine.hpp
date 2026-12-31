#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/affine/Point_Affine.hpp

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

    /// @brief 2 点 A0, B0 を A1, B1 に映すアフィン変換 (平行移動 + 回転)
    /// @param A0, B0 始点
    /// @param A1, B1 終点
    /// @note |A0B0| = |A1B1| である必要があります。
    /// 長さが異なる場合、A0 を A1 に映し、方向のみを一致させる変換を返します。
    template<typename R>
    Affine<R> Translation_Rotation(const Point<R>& A0, const Point<R>& B0, const Point<R>& A1, const Point<R>& B1) {
        R theta = atan2(B1.y - A1.y, B1.x - A1.x) - atan2(B0.y - A0.y, B0.x - A0.x);
        return Translation(A0, A1) * Rotation(A0, theta);
    }

    /// @brief 点 P にアフィン変換 A を作用させる
    /// @return 変換後の点
    template<typename R>
    Point<R> Action(const Affine<R>& A, const Point<R>& P) {
        auto [x, y] = A.apply(P.x, P.y);
        return Point<R>(x, y);
    }
}
