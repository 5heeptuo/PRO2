#include <iostream>
using namespace std;

#include "bintree-inline.hh"
#include "bintree-io.hh"
#include "bintree.hh"
using namespace pro2;

/**
 * @brief Determina si un arbre binari és un "arbre de múltiples"
 *
 * Un arbre de múltiples és un arbre on el valor de cada fill és
 * múltiple del valor del seu pare.
 *
 * @param t L'arbre binari d'enters.
 * @returns `true` si l'arbre és un arbre de múltiples, `false` altrament.
 */


bool helper(BinTree<int> t,int x){
    
    if(t.empty()){

        return true;
    }

    if(t.value()%x!=0) return false;

    return helper(t.left(),t.value()) && helper(t.right(),t.value());

    
}
bool arbre_de_multiples(BinTree<int> t){

    if(t.empty()) return true;

    return helper(t,t.value());

}
