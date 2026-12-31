#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_1_A"

#include "../../template/template.hpp"
#include "../../Sequence/Trie.hpp"

void verify() {
    Trie<char> T;
    T.insert("ab"); T.insert("abc"); T.insert("xyz");

    assert(T.count_prefixing("a") == 2);
    assert(T.count_prefixing("ab") == 2);
    assert(T.count_prefixing("abc") == 1);
    assert(T.count_prefixing("b") == 0);
    assert(T.count_prefixing(vector<char>{'a', 'b'}, false) == 1);
}

int main() {
    verify();
    cout << "Hello World" << endl;
}
