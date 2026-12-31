#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/affine/Affine.hpp

#include "../base.hpp"

namespace geometry {
    template<typename R>
    class Affine {
        private:
        // 行列部は A = [[axx, axy], [ayx, ayy]]
        R axx, axy, ayx, ayy;
        // ベクトル部は v = [vx, vy]
        R vx, vy;

        public:
        constexpr Affine(const R axx, const R axy, const R ayx, const R ayy, const R vx, const R vy):
            axx(axx), axy(axy), ayx(ayx), ayy(ayy), vx(vx), vy(vy) {}

        constexpr pair<R, R> apply(const R x, const R y) const {
            return {axx * x + axy * y + vx, ayx * x + ayy * y + vy};
        }

        constexpr Affine operator*(const Affine& other) const {
            R bxx = axx * other.axx + axy * other.ayx;
            R bxy = axx * other.axy + axy * other.ayy;
            R byx = ayx * other.axx + ayy * other.ayx;
            R byy = ayx * other.axy + ayy * other.ayy;
            R wx = axx * other.vx  + axy * other.vy + vx;
            R wy = ayx * other.vx  + ayy * other.vy + vy;
            return Affine(bxx, bxy, byx, byy, wx, wy);
        }

        /// @brief 恒等変換
        static constexpr Affine identity() { return Affine(1, 0, 0, 1, 0, 0); }

        /// @brief (dx, dy) だけの平行移動
        /// @param dx 移動の x 成分
        /// @param dy 移動の y 成分
        static constexpr Affine translation(const R dx, const R dy) { return Affine(1, 0, 0, 1, dx, dy); }

        /// @brief 原点中心に theta (rad) だけ反時計回りに回転させる
        /// @param theta 回転角
        static constexpr Affine rotation(const R theta) {
            R c = cos(theta), s = sin(theta);
            return Affine(c, -s, s, c, 0, 0);
        }

        /// @brief (px, py) 中心に theta (rad) だけ反時計回りに回転させる
        /// @param px 中心点の x 座標
        /// @param py 中心点の y 座標
        /// @param theta 回転角
        static constexpr Affine rotation(const R px, const R py, const R theta) {
            // 1. 点 (px, py) を原点に移動させる平行移動: translation(-px, -py)
            // 2. 原点中心に theta だけ反時計回りに回転移動: rotation(theta)
            // 3. 原点を点 (px, py) に移動させる平行移動: translation(px, py)

            return translation(px, py) * rotation(theta) * translation(-px, -py);
        }

        /// @brief 点 (px, py) に関する対称移動
        /// @param px 中心点の x 座標
        /// @param py 中心点の y 座標
        static constexpr Affine reflection(const R px, const R py) {
            return Affine(-1, 0, 0, -1, 2 * px, 2 * py);
        }
    };
}
