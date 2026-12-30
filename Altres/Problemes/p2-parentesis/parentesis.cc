#include <iostream>
using namespace std;

#include "stack.hh"
using namespace pro2;

/**
 * @brief Comprova si una seqüència de parèntesis és correcta.
 *
 * Llegeix una seqüència de parèntesis '(', ')', '[', ']'
 * acabada en un punt '.'. Escriu "Correcte" si la seqüència
 * és correcta, o "Incorrecte P" on P és la posició on es
 * detecta l'error.
 *
 * Només es pot utilitzar la classe `Stack<T>`
 * feta a classe!
 */

struct ele{

    char a;

    int pos;
};

 
void parentesis(istream& in, ostream& out) {

    Stack<ele>pila;

    char a;

    int pos=1;

    while(in>>a && a!='.'){

        if(a=='(' || a=='['){

            pila.push({a, pos});
        }

        else if(a==')' || a==']'){

            if(pila.empty()){

                out<<"Incorrecte "<<pos;

                return;

            }

            char last= pila.top().a;
            
            if(a==')' && last=='(' || a==']' && last=='[' ){

                pila.pop();

            }

            else{

                out<<"Incorrecte "<<pos;

                return;
            }

        }

        pos++;

    }

    if(pila.empty()){

        out<<"Correcte";
    }

    else {

        out << "Incorrecte " << pila.top().pos;
    }


}
