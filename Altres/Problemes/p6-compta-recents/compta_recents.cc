/*
 * COMPTADOR DE RECENTS
 *
 * Enunciat:
 * ---------
 * Estàs construint un sistema que compta quantes peticions s'han rebut
 * dins d'una finestra de temps recent de durada T mil·lisegons.
 *
 * Rebràs una seqüència de peticions, una per línia. Cada petició és un
 * temps (un enter estrictament creixent que representa el temps en
 * mil·lisegons en què ha arribat la petició).
 *
 * Per cada petició amb temps t, indica quantes peticions tenen
 * temps dins del rang inclusiu [t - T, t].
 *
 * Entrada:
 *   La primera línia conté dos enters: N (nombre de peticions, 1 <= N <= 10^5)
 *   i T (la mida de la finestra en mil·lisegons, 1 <= T <= 10^9).
 *   La següent línia conté N enters t_i (el temps de la i-èsima petició).
 *   Els temps són estrictament creixents.
 *
 * Sortida:
 *   Per cada petició, escriu un enter: el nombre de peticions dins de la
 *   finestra de temps [t_i - T, t_i].
 *
 * Exemple:
 *   Entrada:
 *     5 3000
 *     100 1000 3001 3002 7000
 *
 *   Sortida:
 *     1 2 3 4 1
 *
 * Explicació:
 *   t=100:  finestra [0, 100]      → {100}                       → 1
 *   t=1000: finestra [0, 1000]     → {100, 1000}                 → 2
 *   t=3001: finestra [1, 3001]     → {100, 1000, 3001}           → 3
 *   t=3002: finestra [2, 3002]     → {100, 1000, 3001, 3002}     → 4
 *   t=7000: finestra [4000, 7000]  → 100, 1000, 3001, 3002 són
 *                                     tots < 4000, així que
 *                                     s'eliminen → {7000}        → 1
 */

#include <iostream>
using namespace std;

#include "queue.hh"
using namespace pro2;

void compta_recents(istream& in, ostream& out) {

    Queue<int>Time;

    int segons,n;

    in>>n>>segons;
    
    int t;

    for(int i=0; i<n;++i){

        in>>t;

        int start;

        start=t-segons;

        Time.push(t);


        while(!Time.empty() && Time.front()<start){

            Time.pop();

        }

        int tamany=Time.size();

        if(i==0){

            out<<tamany;
        }

        else{

            out<<" "<<tamany;
        }
    }

    out<<endl;

}
