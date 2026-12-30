#include "bintree-io.hh"
#include "bintree.hh"
using namespace pro2;

#include <iostream>
using namespace std;

/**
 * @brief Retorna l'arbre de sumes de `t`.
 *
 * L'arbre de sumes és un arbre binari amb la mateixa forma de `t` però a on cada valor conté la
 * suma dels valors del subarbre que penja de la mateixa posició a `t`.
 *
 * @param t L'arbre binari original.
 *
 * @returns L'arbre de sumes de `t`.
 */

int suma(const BinTree<int> t){

    if (t.empty()) {return 0;}

    return t.value()+suma(t.right())+suma(t.left());
}


BinTree<int> tree_of_sums(BinTree<int> t){

    if (t.empty()) {return t;}

    BinTree<int> left=tree_of_sums(t.left());

    BinTree<int> right=tree_of_sums(t.right());

    int s=suma(t);

    return BinTree<int>(s,left,right);

    
}

/*int main() {
    BinTree<int> t;
    while (cin >> t) {
        cout << tree_of_sums(t);
    }
}*/
