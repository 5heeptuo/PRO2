#include "bintree-inline.hh"
#include "bintree-io.hh"
#include "bintree.hh"
#include "vector-io.hh"
using namespace pro2;

#include <chrono>
#include <iostream>
using namespace std;
using namespace std::chrono;

/**
 * @brief Retorna l'arbre de graus de desequilibri de `t`.
 *
 * @param t L'arbre binari original.
 * @returns L'arbre de graus de desequilibri de `t`.
 */

int max(int a, int b){

    if(a>b) return a;

    return b;
}

BinTree<int> helper(BinTree<int> t, int &h){

    if(t.empty()){
        
        h=0;

        return t;
    }

    int hl, hr;

    auto left = helper(t.left(),hl);

    auto right = helper(t.right(),hr);

    h = 1 + max(hl,hr);

    return BinTree<int>(hl-hr,left,right);

}

BinTree<int> bintree_of_height_diffs(BinTree<int> t){

    int h;

    return helper(t,h);

}

void main_inline() {
    string line;
    while (getline(cin, line)) {
        auto t = bintree_inline_read<int>(line);
        auto D = bintree_of_height_diffs(t);
        bintree_inline_write(D);
    }
}

void main_visual() {
    BinTree<int> t;
    while (cin >> t) {
        auto D = bintree_of_height_diffs(t);
        cout << D;
    }
}

int main() {
    string format, line;
    getline(cin, format);  // determina el format dels arbres
    if (format == "inline") {
        main_inline();
    } else {
        main_visual();
    }
}
