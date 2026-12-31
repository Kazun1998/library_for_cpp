#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Max_Flow/Project_Selection_Problem.hpp

#include"../Algebra/Extended_Algebra.hpp"
#include"Max_Flow.hpp"

namespace projection_selection_problem {
    template<typename T>
    class Project_Selection_Problem {
        using ET = Extended_Algebra<T>;
        using V = int;

        private:
        int N, ver_num;
        V source, target;
        ET base;
        vector<vector<ET>> indivi;
        vector<pair<pair<V, V>, ET>> mutual;
        vector<vector<bool>> guard;

        V add_vertex_inner() {
            V n = ver_num++;
            indivi.emplace_back(vector<ET>{ET(0), ET(0)});
            guard.emplace_back(vector<bool>{true, true});
            return n;
        }

        /// @brief 頂点 x が set_all_zero, set_all_one が内部で作った補助頂点かどうかを判定する
        inline bool is_auxiliary(const V x) const { return guard[x][0] || guard[x][1]; }

        public:
        ET ans;
        vector<bool> choice;
        Project_Selection_Problem(const int N):
            N(N), ver_num(N + 2), source(N), target(N + 1),
            base(0), indivi(N + 2, { ET(0), ET(0) }), guard(N + 2, {false, false})
            {}

        V add_vertex() {
            V n = ver_num++;
            indivi.emplace_back(vector<ET>{ET(0), ET(0)});
            guard.emplace_back(vector<bool>{false, false});
            return n;
        }

        vector<V> add_vertices(const int k) {
            vector<V> ids;
            for (int i = 1; i <= k; i++) {
                ids.emplace_back(add_vertex());
            }

            return ids;
        }

        void set_zero_one(const V x, const V y, ET a) {
            assert(a.is_negative(true));

            pair<V, V> arc(x, y);
            mutual.emplace_back(arc, -a);
        }

        inline void set_zero(const V x, const ET a) { indivi[x][0] += a; }
        inline void set_one(const V x, const ET a) { indivi[x][1] += a; }

        void set_all_zero(const vector<V>& Xs, const ET a) {
            assert(a.is_positive(true));

            V k = add_vertex_inner();
            base += a;

            indivi[k][0] -= a;
            guard[k][0] = false;

            for(V x: Xs) {
                pair<V, V> arc(k, x);
                mutual.emplace_back(arc, ET::inf);
            }
        }

        void set_all_one(const vector<V>& Xs, const ET a) {
            assert(a.is_positive(true));

            V k = add_vertex_inner();
            base += a;

            indivi[k][1] -= a;
            guard[k][1] = false;

            for(V x: Xs) {
                pair<V, V> arc(x, k);
                mutual.emplace_back(arc, ET::inf);
            }
        }

        void set_not_equal(const V x, const V y, const ET a) {
            assert(a.is_negative(true));

            set_zero_one(x, y, a);
            set_zero_one(y, x, a);
        }

        void set_equal(const V x, const V y, const ET a) {
            set_all_zero({x, y}, a);
            set_all_one({x, y}, a);
        }

        void ban_zero(const V x) { set_zero(x, -ET::inf); }
        void ban_one(const V x) { set_one(x, -ET::inf); }

        void force_zero(const V x) { ban_one(x); }
        void force_one(const V x) { ban_zero(x); }

        void solve() {
            max_flow::Max_Flow<ET> F(ver_num);

            // solve を複数回呼んでも結果が変わらないように, base 自体は変更しない.
            ET total = base;

            // 通常の頂点 (コンストラクタで作った頂点と add_vertex で追加した頂点)
            for (int i = 0; i < ver_num; i++) {
                if (i == source || i == target || is_auxiliary(i)) { continue; }

                F.add_arc(source, i, 0);
                F.add_arc(i, target, 0);

                if (indivi[i][0].is_positive(true)) {
                    total += indivi[i][0];
                    F.add_arc(source, i, indivi[i][0]);
                } else {
                    F.add_arc(i, target, -indivi[i][0]);
                }

                if (indivi[i][1].is_positive(true)) {
                    total += indivi[i][1];
                    F.add_arc(i, target, indivi[i][1]);
                } else {
                    F.add_arc(source, i, -indivi[i][1]);
                }
            }

            // 補助頂点
            for (int i = target + 1; i < ver_num; i++) {
                unless (is_auxiliary(i)) { continue; }

                unless (guard[i][0]) { F.add_arc(source, i, -indivi[i][0]); }
                unless (guard[i][1]) { F.add_arc(i, target, -indivi[i][1]); }
            }

            for(auto &[arc, a]: mutual) {
                V x, y;
                tie(x, y) = arc;
                F.add_arc(x, y, a);
            }

            ET alpha = F.max_flow(source, target);
            ans = total - alpha;
            choice = F.min_cut(source);
        }
    };
}
