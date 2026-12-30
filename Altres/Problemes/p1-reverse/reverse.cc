#include <iostream>
using namespace std;

#include "stack.hh"
using namespace pro2;

/**
 * @brief Revessa una seqüència d'enters.
 *
 * Només es pot utilitzar la classe `Stack<T>`
 * feta a classe!
 */
void reverse(istream& in, ostream& out) {

    Stack<int>pila;

    int num;

    while(in>>num){

        pila.push(num);
    }

    bool primer = true;

    while(!pila.empty()){

        if(!primer){
            out<<" ";
        }

        out<<pila.top();

        pila.pop();

        primer=false;


    }
    
}
