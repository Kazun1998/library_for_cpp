#pragma once

// Source: https://github.com/Kazun1998/library_for_cpp/blob/main/Linear_Algebra/Field_Matrix.hpp

#include"../template/template.hpp"

class SingularMatrixError: public exception{
    public:
    const char* what() const noexcept override {
        return "非正則行列に関する操作を行いました.";
    }
};

template<typename F>
class Field_Matrix{
    public:
    vector<vector<F>> mat;
    int row, col;

    public:
    Field_Matrix() = default;

    constexpr Field_Matrix(int row, int col): row(row), col(col){
        mat.assign(row, vector<F>(col, F()));
    }

    constexpr Field_Matrix(int row): Field_Matrix(row, row){}

    // ele が空のときは 0 x 0 行列とする. (0 x n 行列は Field_Matrix(0, n) で生成する.)
    constexpr Field_Matrix(const vector<vector<F>> &ele): Field_Matrix(ele.size(), ele.empty() ? 0 : ele[0].size()){
        for (int i = 0; i < row; i++){
            assert ((int)ele[i].size() == col);
            copy(ele[i].begin(), ele[i].end(), mat[i].begin());
        }
    }

    static constexpr Field_Matrix Zero_Matrix(int row, int col) { return Field_Matrix(row, col); }

    static constexpr Field_Matrix Identity_Matrix(int size) {
        Field_Matrix A(size);
        for (int i = 0; i < size; i++) { A[i][i] = 1; }
        return A;
    }

    // サイズ
    constexpr pair<int, int> size() const { return make_pair(row, col); }

    // 正方行列?
    constexpr bool is_square() const { return row == col; }

    // 要素
    constexpr const vector<F> &operator[](int i) const { return mat[i]; }
    constexpr vector<F> &operator[](int i) { return mat[i]; }

    constexpr const F &operator[](const int i, const int j) const { return mat[i][j]; }
    constexpr F &operator[](const int i, const int j) { return mat[i][j]; }

    // 比較
    constexpr bool operator==(const Field_Matrix &B) const {
        if (row != B.row || col != B.col){ return false; }

        for (int i = 0; i < row; i++){
            for (int j = 0; j < col; j++){
                if ((*this)[i] != B[i]) return false;
            }
        }
        return true;
    }

    constexpr bool operator!=(const Field_Matrix &B) const { return !((*this) == B); }

    // マイナス元
    constexpr Field_Matrix operator-() const {
        Field_Matrix A(row, col);
        for (int i = 0; i < row; i++){
            for (int j = 0; j < col; j++) A[i][j] = -(*this)[i][j];
        }
        return A;
    }

    // 加法
    constexpr Field_Matrix& operator+=(const Field_Matrix &B){
        assert (row == B.row && col == B.col);
        for (int i = 0; i < row; i++){
            for (int j = 0; j < col; j++){
                (*this)[i][j] += B[i][j];
            }
        }
        return *this;
    }

    constexpr Field_Matrix operator+(const Field_Matrix &B) const { return Field_Matrix(*this) += B; }

    // 減法
    constexpr Field_Matrix& operator-=(const Field_Matrix &B){
        assert (row == B.row && col == B.col);
        for (int i = 0; i < row; i++){
            for (int j = 0; j < col; j++){
                (*this)[i][j] -= B[i][j];
            }
        }
        return *this;
    }

    constexpr Field_Matrix operator-(const Field_Matrix &B) const  {return Field_Matrix(*this) -= B; }

    // 乗法
    constexpr Field_Matrix& operator*=(const Field_Matrix &B){
        assert (col == B.row);
        vector<vector<F>> C(row, vector<F>(B.col, F()));

        for (int i = 0; i < row; i++){
            for (int k = 0; k < col; k++){
                for (int j = 0; j < B.col; j++){
                    C[i][j] += mat[i][k] * B.mat[k][j];
                }
            }
        }

        mat.swap(C); col = B.col;
        return *this;
    }

    constexpr Field_Matrix operator*(const Field_Matrix &B) const { return Field_Matrix(*this)*=B; }

    // スカラー倍
    friend constexpr Field_Matrix operator*(const F &scaler, const Field_Matrix &rhs){
        Field_Matrix res(rhs);
        for (int i = 0; i < rhs.row; i++){
            for (int j = 0; j < rhs.col; j++) { res[i][j] *= scaler; }
        }

        return res;
    }

    // 逆行列
    constexpr Field_Matrix inverse() const {
        assert (is_square());
        int N = col;
        Field_Matrix A(*this), B(N,N);
        for (int i = 0; i < N; i++) B[i][i] = F(1);

        for (int j = 0; j < N; j++){
            if (A[j][j] == 0){
                int i = j + 1;
                for (; i < N; i++){
                    if (A[i][j] != 0) break;
                }

                if (i == N) { throw SingularMatrixError(); }

                swap(A[i], A[j]); swap(B[i], B[j]);
            }

            F a_inv = A[j][j].inverse();

            for (int k = 0; k < N; k++){
                A[j][k] *= a_inv;
                B[j][k] *= a_inv;
            }

            for (int i = 0; i < N; i++){
                if (i == j) { continue; }

                F c = A[i][j];
                for (int k = 0; k < N; k++){
                    A[i][k] -= A[j][k] * c;
                    B[i][k] -= B[j][k] * c;
                }
            }
        }

        return B;
    }

    constexpr bool is_regular() const {
        assert (is_square());
        int N = row;

        vector<vector<F>> A(N, vector<F>(N));

        for (int i = 0; i < N; i++){
            copy(mat[i].begin(), mat[i].end(), A[i].begin());
        }

        for (int j = 0; j < N; j++){
            if (A[j][j] == 0){
                int i = j + 1;
                for (; i < N; i++){
                    if (A[i][j] != 0) break;
                }
                if (i == N) return false;
                swap(A[i], A[j]);
            }

            F a_inv = A[j][j].inverse();
            for (int i = j + 1; i < N; i++){
                F c = -a_inv * A[i][j];

               for (int k = 0; k < N; k++){ A[i][k] += c * A[j][k]; }
            }
        }

        return true;
    }

    // 転置
    constexpr Field_Matrix transpose() const {
        Field_Matrix B(col, row);
        for (int i = 0; i < col; i++){
            for (int j = 0; j < row; j++) B[i][j] = (*this)[j][i];
        }
        return B;
    }

    // 入力
    friend istream &operator>>(istream &is, Field_Matrix &A) {
        for (int i = 0; i < A.row; i++){
            for (int j = 0; j < A.col; j++){
                is >> A[i][j];
            }
        }
        return is;
    }

    // 出力
    friend ostream &operator<<(ostream &os, const Field_Matrix &A){
        for (int i = 0; i < A.row; i++){
            for (int j = 0; j < A.col; j++){
                os << (j ? " ": "") << A[i][j];
            }
            if (i < A.row - 1) os << "\n";
        }
        return os;
    }
};

template<typename F>
constexpr Field_Matrix<F> power(Field_Matrix<F> A, int64_t n){
    assert (A.is_square());

    if (n < 0) { return power(A.inverse(), -n); }

    return binary_power(A, n, Field_Matrix<F>::Identity_Matrix(A.row));
}

// 行列 A の行列式を求める
template<typename F>
constexpr F Determinant(const Field_Matrix<F> &A){
    assert (A.is_square());

    int n = A.row;
    F det(1);
    Field_Matrix<F> B(A);

    for (int j = 0; j < n; j ++){
        if (B[j][j] == 0){
            int i = j + 1;
            for (; i < n; i++) {
                if (B[i][j] != 0) { break; }
            } 

            if (i == n) { return F(0); }

            swap(B[i], B[j]);
            det = -det;
        }

        F a_inv = B[j][j].inverse();
        for (int i = j + 1; i < n; i++){
            F c = -a_inv * B[i][j];
            for (int k = 0; k < n; k++) { B[i][k] += c * B[j][k]; }
        }

        det *= B[j][j];
    }

    return det;
}

// トレース
template<typename F>
constexpr F Trace(const Field_Matrix<F> &A) {
    assert (A.is_square());
    F tr = F(0);
    for (int i = 0; i < A.row; i++) tr += A[i, i];
    return tr;
}

// 第 (i, i) 要素が a[i] である対角行列を生成する.
template<typename F>
constexpr Field_Matrix<F> Diagonal_Matrix(vector<F> a) {
    int n = a.size();
    vector<vector<F>> X(n, vector<F>(n));

    for (int i = 0; i < n; i++) { X[i][i] = a[i]; }

    return X;
}

/**
 * @brief 複数の行列を並べて一つの大きな行列（ブロック行列）を作る便利関数
 * @tparam F 体の型
 * @param blocks 行列の2次元配列
 * @return Field_Matrix<F> 結合された行列
 */
template<typename F>
constexpr Field_Matrix<F> Block_Matrix(const vector<vector<Field_Matrix<F>>> &blocks) {
    if (blocks.empty() || blocks[0].empty()) return Field_Matrix<F>(0, 0);
    int total_row = 0;
    for (int i = 0; i < (int)blocks.size(); i++) total_row += blocks[i][0].row;
    int total_col = 0;
    for (int j = 0; j < (int)blocks[0].size(); j++) total_col += blocks[0][j].col;

    Field_Matrix<F> res(total_row, total_col);
    int row_offset = 0;
    for (int i = 0; i < (int)blocks.size(); i++) {
        int col_offset = 0;
        int block_h = blocks[i][0].row;
        for (int j = 0; j < (int)blocks[i].size(); j++) {
            const auto &B = blocks[i][j];
            assert(B.row == block_h); // 同じ行内のブロックは高さが一致している必要がある
            for (int r = 0; r < B.row; r++) {
                for (int c = 0; c < B.col; c++) {
                    res[row_offset + r][col_offset + c] = B[r][c];
                }
            }
            col_offset += B.col;
        }
        row_offset += block_h;
    }
    return res;
}
