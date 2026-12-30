#include <iostream>
using namespace std;

#include "tree-io.hh"
#include "eval.hh"
using namespace pro2;

/**
 * @brief Avalua un arbre no buit que representa una expressió Booleana.
 *
 * L'expressió és sobre l'1 (true) i el 0 (fals) i els operadors 
 * 'and', 'or', i 'not'.
 *
 * @pre L'arbre és no buit i l'expressió és correcta, és a dir, els operands
 * 'and' i 'or' tenen més d'un operand, i l'operador 'not' en té només 1.
 *
 * @param t Arbre que representa l'expressió.
 * @return Resultat de l'avaluació de l'expressió.
 */
bool evaluate(Tree<string> t){

    string x = t.value();

    if(x=="0"){return false;}

    if(x=="1"){return true;}

    if(x=="not"){

        return !evaluate(t.child(0));
        
    }

    if(x=="and"){

        for(int i = 0; i<t.num_children(); ++i){

            if(!evaluate(t.child(i))){
                
                return false;
            }
        }
        
        return true;
    }

    

    for(int i = 0; i<t.num_children(); ++i){

        if(evaluate(t.child(i))){
            return true;
        }

    }
    
    return false;

}