#pragma once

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
        Affine(const R axx, const R axy, const R ayx, const R ayy, const R vx, const R vy):
            axx(axx), axy(axy), ayx(ayx), ayy(ayy), vx(vx), vy(vy) {}

        Affine operator*(const Affine& other) const {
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
    };
}
