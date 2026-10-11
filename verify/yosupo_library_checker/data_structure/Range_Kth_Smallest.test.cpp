#define PROBLEM "https://judge.yosupo.jp/problem/range_kth_smallest"

#include "../../../template/template.hpp"
#include "../../../Data_Structure/Wavelet_Matrix.hpp"

vector<int> verify() {
    int N, Q; cin >> N >> Q;
    auto a = input_vector<int>(N);
    auto W = Wavelet_Matrix<int>(a, 30);

    vector<int> ans(Q);
    for (int q = 0; q < Q; ++q) {
        int l, r, k; cin >> l >> r >> k;
        ans[q] = W.quantile(l, r, k);
    }

    return ans;
}

int main(){
    for (int kth: verify()) {
        cout << kth << "\n";
    }
}
