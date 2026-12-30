#include <iostream>
#include <vector>
using namespace std;

#include "bintree-inline.hh"
#include "bintree-io.hh"
#include "bintree.hh"
#include "vector-io.hh"
using namespace pro2;

/**
 * @brief Retorna els valors del camí més llarg de l'arrel a una fulla
 *
 * Si hi ha empat en la longitud, es prefereix el camí més a l'esquerra.
 *
 * @param t L'arbre binari d'enters.
 * @returns Un vector amb els valors del camí més llarg.
 */
vector<int> longest_leftmost_path(BinTree<int> t){

    vector<int> v;

    if(t.empty()){
        
        return v;
    }

    vector<int> left = longest_leftmost_path(t.left());

    vector<int> right = longest_leftmost_path(t.right());

    if(left.size()>=right.size()){

        left.insert(left.begin(),t.value());

        return left;

    }

    else{

        right.insert(right.begin(),t.value());

        return right;
    }

}

/*void main_visual() {
    BinTree<int> t;
    while (cin >> t) {
        auto path = longest_leftmost_path(t);
        print_vector(path);
    }
}

void main_inline() {
    string line;
    while (getline(cin, line)) {
        auto t = bintree_inline_read<int>(line);
        auto path = longest_leftmost_path(t);
        print_vector(path);
    }
}

int main() {
    string format;
    getline(cin, format);
    if (format == "inline") {
        main_inline();
    } else {
        main_visual();
    }
}*/
