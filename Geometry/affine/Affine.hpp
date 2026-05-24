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
    };
}
