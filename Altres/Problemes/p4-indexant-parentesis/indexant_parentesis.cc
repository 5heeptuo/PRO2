#include <iostream>
#include <string>
using namespace std;

#include "stack.hh"
using namespace pro2;

/**
 * @brief Indexa cada parella de parèntesis d'una seqüència ben parentitzada.
 *
 * Per cada línia d'entrada (una seqüència de '(' i ')' ben
 * parentitzada), escriu la mateixa seqüència afegint un índex
 * després de cada parèntesi: el primer '(' rep l'1, el segon
 * el 2, etc. Cada ')' rep l'índex del '(' corresponent.
 *
 * Exemple: (()()) → (1(2)2(3)3)1
 *
 * Només es pot utilitzar la classe `Stack<T>`
 * feta a classe!
 */


void indexant_parentesis(istream& in, ostream& out) {

    string s;

    Stack<int>pila;

    while(in>>s){
        
        int pos=1;

        int t=s.size();


        for(int i=0; i<t; ++i){

            char a=s[i];

            if(a=='('){

                out<<a<<pos;

                pila.push(pos);

                pos++;
            }

            else if(a==')'){

                out<<a<<pila.top();

                pila.pop();


            }
        }
    
        out<< "\n";

    }

}
