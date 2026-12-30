#include "numLeavesLikeRoot.hh"

int comptaFulles(BinTree<int> t, int valor_arrel) {
    if (t.empty()) return 0;

    if (t.left().empty() and t.right().empty()) {
        if (t.value() == valor_arrel) return 1;
        else return 0;
    }

    return comptaFulles(t.left(), valor_arrel) + comptaFulles(t.right(), valor_arrel);
}

int numLeavesLikeRoot(BinTree<int> t) {
    int valor_arrel = t.value();
    return comptaFulles(t, valor_arrel);
}