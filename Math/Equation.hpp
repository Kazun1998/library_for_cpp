#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Equation.hpp

#include "../template/template.hpp"
#include "Bezout.hpp"

/// @brief 連立 1 次不定方程式 a x + b y = p, c x + d y = q の整数解 (x, y) を 1 組見つける.
/// @return 整数解 (x, y). 整数解が存在しない場合は nullopt.
/// @note 係数どうしの積 2 つの差が T に収まることを仮定する.
template<integral T>
optional<pair<T, T>> Find_Linear_System(T a, T b, T p, T c, T d, T q) {
    const T D = a * d - b * c;

    // D != 0 のとき, 有理数解はただ一つである (Cramer の公式).
    unless (D == 0) {
        const T Dx = p * d - q * b;
        const T Dy = a * q - c * p;
        unless (Dx % D == 0 && Dy % D == 0) { return nullopt; }

        return pair<T, T>(Dx / D, Dy / D);
    }

    // 係数が全て 0 の式は, 右辺が 0 ならば常に成り立ち, そうでなければ解を持たない. 前者のときは, もう一方の式だけを解けばよい.
    if (a == 0 && b == 0) {
        unless (p == 0) { return nullopt; }
        return bezout::Find_Particular_Solution<T>(c, d, q);
    }

    if (c == 0 && d == 0) {
        unless (q == 0) { return nullopt; }
        return bezout::Find_Particular_Solution<T>(a, b, p);
    }

    // どちらの式も係数が 0 でないとき, 左辺どうしは定数倍なので, 右辺も同じ定数倍でなければ解を持たない.
    unless (a * q == c * p && b * q == d * p) { return nullopt; }

    return bezout::Find_Particular_Solution<T>(a, b, p);
}
