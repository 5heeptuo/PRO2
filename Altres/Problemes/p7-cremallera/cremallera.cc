/*
 * CREMALLERA DE DUES MEITATS D'UNA CUA
 *
 * Enunciat:
 * ---------
 * Et donen una cua de N elements (N és parell). Intercala la primera
 * meitat de la cua amb la segona meitat.
 *
 * És a dir, si la cua conté:
 *     a1 a2 a3 ... a_{N/2}  b1 b2 b3 ... b_{N/2}
 *       (primera meitat)         (segona meitat)
 *
 * transforma-la en:
 *     a1 b1 a2 b2 a3 b3 ... a_{N/2} b_{N/2}
 *
 * Es pot utilitzar com a màxim una cua (o pila) addicional auxiliar.
 *
 * Entrada:
 *   La primera línia conté un enter parell N (2 <= N <= 10^5).
 *   La segona línia conté N enters separats per espais: els elements de
 *   la cua de davant cap enrere.
 *
 * Sortida:
 *   Una sola línia amb els N elements de la cua intercalada, separats
 *   per espais, de davant cap enrere.
 *
 * Exemple:
 *   Entrada:
 *     6
 *     1 2 3 4 5 6
 *
 *   Sortida:
 *     1 4 2 5 3 6
 *
 * Explicació:
 *   Primera meitat:  1 2 3
 *   Segona meitat:   4 5 6
 *   Intercalada:     1 4 2 5 3 6
 *
 * Un altre exemple:
 *   Entrada:
 *     8
 *     10 20 30 40 50 60 70 80
 *
 *   Sortida:
 *     10 50 20 60 30 70 40 80
 */

#include <iostream>
using namespace std;

#include "queue.hh"
using namespace pro2;

void cremallera(istream& in, ostream& out) {

    Queue<int>q;

    int n;

    in>>n;

    int mig=n/2;

    bool is_b_turn= true;

    for(int i=1; i<=n; ++i){

        int a;

        in>>a;

        q.push(a);
    }

    out<<q.front();

    q.pop();

    int m=1;

    while(!q.empty()){

        for(int i=0; i<mig-m; ++i){

            q.push(q.front());

            q.pop();

        }

        out<<" "<<q.front();

        q.pop();

        if (!is_b_turn) {

                m++;
            }

        is_b_turn = !is_b_turn;
    }

    out<<endl;
    

}
