/*
 * Patata Calenta (Problema de Josephus — Simulació amb Cua)
 * ---------------------------------------------------------
 *
 * N persones, numerades de l'1 al N, estan en cercle. Començant per la
 * persona 1, es passa una "patata calenta" k vegades al llarg del cercle
 * (és a dir, se salten k persones). La persona que té la patata després
 * de k passos és eliminada. Es continua passant des de la persona
 * següent que queda al cercle.
 *
 * El procés es repeteix fins que només queda una persona. Escriu els
 * números de les persones eliminades separats per espais, i al final
 * "Supervivent: X" on X és l'última persona que queda.
 *
 * Pista: el cercle es pot guardar en una cua. Per avançar d'una persona
 * a la següent, es treu el primer element i es posa al final.
 *
 * Entrada:
 *   Una línia amb dos enters N i k (1 <= N <= 10^5, 1 <= k <= 10^9).
 *
 * Sortida:
 *   Una línia amb els N-1 números de les persones eliminades separats
 *   per espais, seguit d'una línia "Supervivent: X".
 *
 * Exemple:
 *   Entrada:  6 3
 *   Sortida:
 *     3 6 4 2 5
 *     Supervivent: 1
 *
 * Explicació:
 *   Cercle: 1 2 3 4 5 6 → es passa 3 cops des de l'1 → la persona 3 surt.
 *   Cercle: 1 2 4 5 6   → es passa 3 cops des del 4 → la persona 6 surt.
 *   ... i així successivament.
 */

#include <iostream>
using namespace std;

#include "queue.hh"
using namespace pro2;

void patata_calenta(istream& in, ostream& out) {

    Queue<int>q;

    int k;

    int n;

    in>>n>>k;

        for(int i=1; i<=n; i++){

            q.push(i);
        }

        bool primer=true;

        

        while(q.size()>1){

            for(int i=1; i<k; ++i){
                q.push(q.front());

                q.pop();
            }

            if (primer) {
                out << q.front();
                primer = false;
            } 
        
            else {

                out << " " << q.front();
            }

            q.pop();    

        }

    out<<"\n";

    out<<"Supervivent: "<<q.front()<<"\n";

}