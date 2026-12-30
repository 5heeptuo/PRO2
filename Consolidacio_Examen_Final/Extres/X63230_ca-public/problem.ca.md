# Afegir el mètode getLast a la classe Queue

En aquest exercici afegirem el mètode `getLast` a la classe `Queue`.
Simplement, retorna l'últim element de la cua, a diferència del mètode
`front`, que en retorna el primer. Ambdós mètodes suposen, com a
precondició, que la cua no està buida.

Per exemple, suposeu que la `Queue` `q` conté els elements $[1,3,6]$ (on
els elements els representem en ordre des del front fins el final, i en
particular $6$ és l'últim element de la cua). Una crida `q.getLast()`
retorna 6, mentre que una crida `q.front()` retorna 1.

D'entre els fitxers que s'adjunten en aquest exercici, trobareu
`queue.hh`, a on hi ha una implementació de la classe genèrica `Queue`.
Haureu de buscar dins `queue.hh` el següent fragment, descomentar les
línies que s'indiquen i implementar el mètode.

      // Pre: el paràmetre implícit representa una cua no buida.
      // Post: retorna l'últim element de la cua representada pel paràmetre implícit.
      // Remove "//" on the following two lines and implement the method.
      // T getLast() {
      // }

D'entre els fitxers que s'adjunten a l'exercici també hi ha `main.cc`
(programa principal), i el podeu compilar directament, doncs fa include
de `queue.hh`. Només cal que pugeu `queue.hh` al jutge.

## Entrada

L'entrada del programa comença amb una declaració d'unes quantes cues
d'enters (`q0, q1, ...`), i després té una seqüència de comandes sobre
les cues declarades. Com que ja us oferim el `main.cc`, no cal que us
preocupeu d'implementar la lectura d'aquestes entrades. Només cal que
implementeu la extensió de la classe cua abans esmentada.

Se suposa que la seqüència d'entrada serà correcta (sense pop ni front
ni getLast sobre cua buida).

El programa principal que us oferim ja s'encarrega de llegir aquestes
entrades i fer les crides als corresponents mètodes de la classe cua.
Només cal que feu els canvis abans esmentats.

## Sortida

Per a cada comanda d'escriptura sobre la sortida s'escriurà el resultat
corresponent. El `main.cc` que us oferim ja fa això. Només cal que
implementeu la extensió de la classe cua abans esmentada.

## Observació

Avaluació sobre 10 punts:

- Solució lenta: 5 punts.

- solució ràpida: 10 punts.

Entenem com a solució ràpida una que és correcta i capaç de superar els
jocs de proves públics i privats. Entenem com a solució lenta una que no
és ràpida, però és correcta i capaç de superar els jocs de proves
públics.

## Informació del problema

Autoria: PRO2

Generació: 2026-01-27T18:54:01.689Z

© *Jutge.org*, 2006--2026.\
<https://jutge.org>
