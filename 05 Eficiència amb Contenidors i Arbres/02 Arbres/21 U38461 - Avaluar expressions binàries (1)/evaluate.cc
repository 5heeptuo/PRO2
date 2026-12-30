#include "eval.hh"
#include "util.hh"
using namespace std;
using namespace pro2;


/**
 * @brief Avalua un arbre no buit que representa una expressió binària.
 *
 * L'expressió binària és sobre els naturals i els operadors +, -, i *. 
 * Les operacions de l'arbre no produeixen errors de sobreeiximent 
 * (_overflow_).
 *
 * @pre L'arbre és no buit i l'expressió binària és correcta.
 *
 * @param t Arbre que representa l'expressió binària.
 * @return Resultat de l'avaluació de l'expressió.
 */
int evaluate(BinTree<string> t){

    if(is_number(t.value())){

        return string_to_int(t.value());
    }

    int left=evaluate(t.left());

    int right=evaluate(t.right());

    string x=t.value();

    if(x=="+"){

        return left+right;
    }

    else if(x=="-"){

        return left-right;
    }

    return left*right;
}