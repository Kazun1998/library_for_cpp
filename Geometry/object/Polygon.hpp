#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Geometry/object/Polygon.hpp

#include"Point.hpp"

namespace geometry {
    template<typename R>
    struct Polygon {
        vector<Point<R>> vertices;

        Polygon() = default;
        Polygon(const vector<Point<R>> &_vertices): vertices(_vertices) {}

        int size() const { return vertices.size(); }
    };

    // 符号付き面積の 2 倍 (頂点が反時計回りならば正, 時計回りならば負)
    template<typename R>
    R Double_Signed_Area(const Polygon<R> &X) {
        R area = 0;
        for (int i = 0; i < X.size(); i++) {
            area += cross(X.vertices[i], X.vertices[(i + 1) % X.size()]);
        }

        return area;
    }

    template<typename R>
    Real Area(const Polygon<R> &X) {
        return abs(static_cast<Real>(Double_Signed_Area(X))) / 2;
    }
}
