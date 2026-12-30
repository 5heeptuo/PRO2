#include <list>
#include <string>
#include "persona.hh"
using namespace std;


list<Persona> interseccio_ordenada(const list<Persona>& a, const list<Persona>& b){

    list<Persona> res;

    auto itA = a.begin();
    auto itB = b.begin();

    while (itA != a.end() && itB != b.end()) {

        if (itA->dni() == itB->dni()) {
            res.push_back(*itA);
            ++itA;
            ++itB;
        }
        else if (itA->dni() < itB->dni()) {
            ++itA;
        }
        else {
            ++itB;
        }
    }

    return res;

}
