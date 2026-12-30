# Mètode de la classe pila per a revessar-la

Implementeu un nou mètode de la classe Stack que revessi els seus propis
elements. És a dir, el que estava al cim ara apareixerà al fons, el que
era el segon des del cim ara apareixerà com a segon des del fons, i així
successivament.

D'entre els fitxers que s'adjunten en aquest exercici, trobareu
`stack.hh`, a on hi ha una implementació de la classe genèrica `Stack`.
Haureu de buscar dins `stack.hh` la part:

    // Pre: Sigui [e1,e2...,en] el contingut inicial de la pila des del fons fins al cim
    // Post: El contingut final de la pila és [en,...,e2,e1], és a dir, la pila ha estat revessada.
    // Descomenteu les següents dues linies i implementeu la funció:
    // void reverse() {
    // }

Haureu de descomentar les dues línies que s'indiquen i implementar
aquest mètode. No toqueu la resta de la implementació de la classe,
excepte si, per algun motiu, considereu que necessiteu afegir algun
mètode auxiliar a la part privada.

Preferiblement, haurieu d'aconseguir implementar `reverse` a base
d'intercanviar els punters de l'objecte. De fet, una implementació a
base d'usar `push` i `pop` us permetrà passar els jocs de proves públics
(i així obtenir una part de la nota), però no els privats.

D'entre els fitxers que s'adjunten a l'exercici també hi ha `main.cc`
(programa principal), i el podeu compilar directament, doncs inclou
`stack.hh`. Només cal que pugeu `stack.hh` al jutge.

## Entrada

La entrada del programa és una seqüència d'instruccions del següent
tipus que s'aniran aplicant sobre una pila que se suposa inicialment
buida:

    push x (x és un string)
    pop
    top
    size
    reverse

Se suposa que la seqüència d'entrada serà correcta (sense pop ni top
sobre pila buida).

El programa principal que us oferim ja s'encarrega de llegir aquestes
entrades i fer les crides als corresponents mètodes de la classe pila.
Només cal que implementeu el mètode abans esmentat.

## Sortida

Per a cada instrucció `top`, s'escriurà el top actual de la pila. Per a
cada instrucció `size`, s'escriurà la mida de la pila. El programa que
us oferim ja fa això. Només cal que implementeu el mètode abans
esmentat.

## Informació del problema

Autoria: PRO2

Generació: 2026-01-27T18:52:24.729Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
