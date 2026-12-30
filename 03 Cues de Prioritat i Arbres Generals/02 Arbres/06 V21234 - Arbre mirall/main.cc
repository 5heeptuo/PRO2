#include "tree-io.hh"
#include "tree.hh"
using namespace pro2;

#include <iostream>
#include <vector>
using namespace std;

/**
 * @brief Retorna un arbre que és el mirall de l'arbre `t`.
 * 
 * Un arbre és el mirall d'un altre si les seves branques esquerra i dreta
 * estan intercanviades recursivament en tots els nodes.
 * 
 * @param t L'arbre original.
 * 
 * @returns Un arbre que és el mirall de l'arbre `t`.
 */
Tree<int> tree_mirror(Tree<int> t){

    if(t.empty()){

        return t;

    }

    vector<Tree<int>> fills;

    for(auto i = t.num_children()-1; i>=0; --i){

        fills.push_back(tree_mirror(t.child(i)));

    }

    return Tree<int>(t.value(),fills);

}

/*int main() {
    Tree<int> t;
    while (cin >> t) {
        cout << tree_mirror(t);
    }
}
*/