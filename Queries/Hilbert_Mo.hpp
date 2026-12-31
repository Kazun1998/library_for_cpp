#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Queries/Hilbert_Mo.hpp

#include "../template/template.hpp"

class Hilbert_Mo {
    private:
    int N;
    int query_count;
    int pow;
    vector<int> left, right;

    /// @brief ヒルベルト曲線上で座標 (x, y) が何番目に訪問されるかを求める
    ///
    /// 座標系は, x 軸を左 (0) から右 (2^pow) へ, y 軸を下 (0) から上 (2^pow) へ
    /// 向かうものとする(通常の xy 平面と同じ向き)。
    ///
    /// 一辺 2^pow の正方形を 4 つの子正方形(左下・左上・右上・右下)に分割し,
    /// 左下 → 左上 → 右上 → 右下 の順にたどりながら, 各子正方形の内部を
    /// (回転・反転を加えた)ヒルベルト曲線で再帰的に埋めていくことで訪問順を定める。
    ///
    /// rotate は、現在の正方形が基本パターン(左下 → 左上 → 右上 → 右下 の順に
    /// 子正方形を訪れるパターン)に対してどれだけ回転・反転しているかを表す状態で、
    /// 以下の 4 通りをとる。
    ///
    /// - rotate = 0: 回転なし(基本パターンそのまま)。
    ///   訪問順は 左下(seg=0) → 左上(seg=1) → 右上(seg=2) → 右下(seg=3)。
    /// - rotate = 1: 基本パターンを反時計回りに 90 度回転した状態。
    ///   訪問順は 右下(seg=0) → 左下(seg=1) → 左上(seg=2) → 右上(seg=3)。
    /// - rotate = 2: 基本パターンを 180 度回転した状態。
    ///   訪問順は 右上(seg=0) → 右下(seg=1) → 左下(seg=2) → 左上(seg=3)。
    /// - rotate = 3: 基本パターンを反時計回りに 270 度(= 時計回りに 90 度)回転した状態。
    ///   訪問順は 左上(seg=0) → 右上(seg=1) → 右下(seg=2) → 左下(seg=3)。
    ///
    /// コード中では、(x, y) がどの子正方形に属するかを表す生の区分番号
    /// (左下=0, 左上=1, 右上=2, 右下=3) を求めた後、`seg = (seg + rotate) & 3` として
    /// rotate 分だけずらすことで、現在の正方形における実際の訪問順 seg
    /// (0, 1, 2, 3 の順に訪問される) に変換している。
    /// さらに、左下(seg=0)・右下(seg=3)の子正方形は基本パターンに対して
    /// 反転(鏡映)された向きでヒルベルト曲線が埋め込まれるため、
    /// 子正方形を再帰的に処理する際には rotate_delta で新しい rotate を計算し、
    /// 反転された部分では距離の加算を `sub_square_size - add - 1` として
    /// 逆向きに数える必要がある。
    ///
    /// @param x x 座標 (0 以上 2^pow 未満)
    /// @param y y 座標 (0 以上 2^pow 未満)
    /// @param pow ヒルベルト曲線の次数(一辺の長さが 2^pow)
    /// @param rotate 現在の再帰における回転・反転状態 (0, 1, 2, 3 のいずれか。詳細は上記)
    static long long hilbert_order(int x, int y, int pow, int rotate) {
        if (pow == 0) return 0;

        int hpow = 1 << (pow - 1);
        int seg = (y < hpow) ? (x < hpow ? 0 : 3) : (x < hpow ? 1 : 2);
        seg = (seg + rotate) & 3;

        static const int rotate_delta[4] = {3, 0, 0, 1};
        int nx = x & (x ^ hpow), ny = y & (y ^ hpow);
        int nrot = (rotate + rotate_delta[seg]) & 3;

        long long sub_square_size = 1LL << (2 * pow - 2);
        long long ans = (long long) seg * sub_square_size;
        long long add = hilbert_order(nx, ny, pow - 1, nrot);
        ans += (seg == 1 || seg == 2) ? add : (sub_square_size - add - 1);
        return ans;
    }

    public:
    /// @brief ヒルベルト曲線を用いた Mo's algorithm を扱うクエリ列を初期化する
    /// @param N 列の要素数(添字は [0, N) の範囲を想定)
    Hilbert_Mo(const int N): N(N), query_count(0), left(0), right(0) {
        // 右端は N もとりうるので, 0 以上 N 以下の座標が全て収まるようにする.
        pow = 0;
        while ((1 << pow) <= N) pow++;
    }

    /// @brief 閉区間 [l, r] に関するクエリを追加する
    /// @param l 左端
    /// @param r 右端
    void add_query(const int l, const int r) {
        left.emplace_back(l);
        right.emplace_back(r + 1);
        query_count++;
    }

    /// @brief 半開区間 [l, r) に関するクエリを追加する
    /// @param l 左端 (inclusive)
    /// @param r 右端 (exclusive)
    void add_range(const int l, const int r) {
        left.emplace_back(l);
        right.emplace_back(r);
        query_count++;
    }

    /// @brief ヒルベルト曲線を用いた Mo's algorithm を実行する
    /// @tparam ADD 要素を追加する関数の型
    /// @tparam DEL 要素を削除する関数の型
    /// @tparam REM クエリの回答を処理する関数の型
    /// @param add 要素を追加する関数 (引数は追加する要素の列におけるインデックス)
    /// @param del 要素を削除する関数 (引数は削除する要素の列におけるインデックス)
    /// @param rem クエリの回答を処理する関数 (引数はクエリ ID)
    template<typename ADD, typename DEL, typename REM>
    void run(const ADD &add, const DEL &del, const REM &rem) {
        run(add, add, del, del, rem);
    }

    /// @brief ヒルベルト曲線を用いた Mo's algorithm を実行する(左右で追加・削除の処理を別々に指定する)
    /// @tparam ADD_L 左端を追加する関数の型
    /// @tparam ADD_R 右端を追加する関数の型
    /// @tparam DEL_L 左端を削除する関数の型
    /// @tparam DEL_R 右端を削除する関数の型
    /// @tparam REM クエリの回答を処理する関数の型
    /// @param add_left 左端を追加する関数 (引数は追加する要素の列におけるインデックス)
    /// @param add_right 右端を追加する関数 (引数は追加する要素の列におけるインデックス)
    /// @param del_left 左端を削除する関数 (引数は削除する要素の列におけるインデックス)
    /// @param del_right 右端を削除する関数 (引数は削除する要素の列におけるインデックス)
    /// @param rem クエリの回答を処理する関数 (引数はクエリ ID)
    template<typename ADD_L, typename ADD_R, typename DEL_L, typename DEL_R, typename REM>
    void run(const ADD_L &add_left, const ADD_R &add_right, const DEL_L &del_left, const DEL_R &del_right, const REM &rem) {
        vector<int> order(query_count);
        vector<long long> key(query_count);
        for (int q = 0; q < query_count; q++) {
            order[q] = q;
            key[q] = hilbert_order(left[q], right[q], pow, 0);
        }
        sort(order.begin(), order.end(), [&](const int p, const int q) -> bool { return key[p] < key[q]; });

        int l = 0, r = 0;
        for (const int q: order) {
            while (left[q] < l) add_left(--l);
            while (r < right[q]) add_right(r++);

            while (l < left[q]) del_left(l++);
            while (right[q] < r) del_right(--r);

            rem(q);
        }
    }
};
