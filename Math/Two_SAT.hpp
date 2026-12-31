#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Math/Two_SAT.hpp

#include"../template/template.hpp"
#include"../Graph/Digraph/Strongly_Connected_Components.hpp"

/**
 * @brief 2-SAT (2-Satisfiability Problem) を強連結成分分解を用いて解くクラス.
 */
class Two_SAT {
    int N;

    // 含意 X[i] => X[j] を表す弧 (p, q) のリスト. ただし, p, q は var_to_index で変換した頂点番号.
    vector<pair<int, int>> clauses;

    static constexpr int var_to_index(const int v) { return max(2 * v, 2 * (-v - 1) + 1); }

    // 弧 X[i] => X[j] を追加する. ただし, X[~i] = not X[i] とする.
    void add_clause(const int i, const int j) { clauses.emplace_back(var_to_index(i), var_to_index(j)); }

    public:
    bool satisfiable;
    vector<bool> answer;

    explicit Two_SAT(const int N): N(N) {}

    int add_variable() { return N++; }

    vector<int> add_variables(const int k = 1) {
        vector<int> I;
        I.reserve(max(k, 0));
        for (int t = 0; t < k; t++) { I.emplace_back(add_variable()); }
        return I;
    }

    /// @brief 現在の変数の数を返す.
    /// @return 変数の数
    inline int variable_number() const { return N; }

    /// @brief 制約 (X_i = f) => (X_j = g) を追加する.
    /// @param i 変数 i
    /// @param f 変数 i の真偽
    /// @param j 変数 j
    /// @param g 変数 j の真偽
    void add_imply(const int i, const bool f, const int j, const bool g) { add_imply(f ? i : ~i, g ? j : ~j); }

    /// @brief リテラル i => リテラル j という制約を追加する.
    /// @details ~i とすることでリテラルの否定を指定できる.
    /// @param i 始点となるリテラル
    /// @param j 終点となるリテラル
    void add_imply(const int i, const int j) {
        add_clause(i, j);
        add_clause(~j, ~i);
    }

    /// @brief (X_i = f) or (X_j = g) という制約を追加する.
    /// @param i 変数 i
    /// @param f 変数 i の真偽
    /// @param j 変数 j
    /// @param g 変数 j の真偽
    inline void add_or(const int i, const bool f, const int j, const bool g) { add_imply(i, !f, j, g); }

    /// @brief リテラル i or リテラル j という制約を追加する.
    /// @param i リテラル i
    /// @param j リテラル j
    inline void add_or(const int i, const int j) { add_imply(~i, j); }

    /// @brief not ((X_i = f) and (X_j = g)) という制約を追加する.
    /// @param i 変数 i
    /// @param f 変数 i の真偽
    /// @param j 変数 j
    /// @param g 変数 j の真偽
    inline void add_nand(const int i, const bool f, const int j, const bool g) { add_imply(i, f, j, !g); }

    /// @brief リテラル i nand リテラル j という制約を追加する.
    /// @param i リテラル i
    /// @param j リテラル j
    inline void add_nand(const int i, const int j) { add_imply(i, ~j); }

    /// @brief X_i = X_j という制約を追加する.
    /// @param i 変数 i
    /// @param j 変数 j
    inline void add_equal(const int i, const int j) { add_imply(i, j); add_imply(j, i); }

    /// @brief X_i != X_j という制約を追加する.
    /// @param i 変数 i
    /// @param j 変数 j
    inline void add_not_equal(const int i, const int j) { add_equal(i, ~j); }

    /// @brief X_i = True という制約を追加する.
    /// @param i 変数 i
    inline void set_true(const int i) { add_clause(~i, i); }

    /// @brief X_i = False という制約を追加する.
    /// @param i 変数 i
    inline void set_false(const int i) { add_clause(i, ~i); }

    /// @brief リテラルの集合のうち、真になるものが高々 1 つであるという制約を追加する.
    /// @details 変数 k 個に対し、補助変数を k-1 個導入することで O(k) の辺数で実現する.
    /// @param literals リテラルのリスト (~i で否定)
    void add_at_most_one(const vector<int>& literals) {
        const int n = int(literals.size());
        if (n <= 1) return;

        const vector<int> s = add_variables(n - 1);
        for (int i = 0; i < n - 1; i++) {
            add_imply(literals[i], s[i]);
            add_imply(s[i], ~literals[i + 1]);
            if (i > 0) {
                add_imply(s[i - 1], s[i]);
            }
        }
    }

    /// @brief リテラルの集合のうち、真になるものが高々 1 つであるという制約を追加する.
    /// @param literals リテラルのリスト ((i, f) の形のペアのベクトルであり, (i, f) は X_i = f であることを意味する)
    void add_at_most_one(const vector<pair<int, bool>> &literals) {
        const int n = int(literals.size());
        if (n <= 1) return;
        vector<int> converted_literals(n);
        for (int i = 0; i < n; ++i) {
            const auto &[v, f] = literals[i];
            converted_literals[i] = f ? v : ~v;
        }

        add_at_most_one(converted_literals);
    }

    /// @brief 2-SAT を解き、充足可能性を判定する.
    /// @details 強連結成分分解を用いて O(N + M) (M は制約数) で計算する.
    /// @return 充足可能であれば true, 不可能であれば false.
    bool solve() {
        digraph::Digraph D(2 * N);
        for (const auto &[p, q]: clauses) { D.add_arc(p, q); }

        const digraph::Strongly_Connected_Components S(D);

        // 強連結成分はトポロジカル順に番号付けされている. X_i から not X_i へ到達可能ならば X_i は偽でなければならないので,
        // トポロジカル順で後にあるリテラルを真とする.
        answer.assign(N, false);
        for (int i = 0; i < N; i++) {
            if (S.same(2 * i, 2 * i + 1)) {
                answer.clear();
                return satisfiable = false;
            }

            answer[i] = (S.component_ids[2 * i] > S.component_ids[2 * i + 1]);
        }

        return satisfiable = true;
    }
};
