
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <string>
using namespace std;

#include "stack.hh"
using namespace pro2;


TEST_CASE("Constructor per defecte") {
    Stack<char> pila;

    CHECK(pila.empty()==true);
    CHECK(pila.size()==0);
}

TEST_CASE("Constructor amb un vector") {
    Stack<int> pila({1, 2, 3, 4, 5});

    CHECK(pila.empty()==false);
    CHECK(pila.size()==5);
    CHECK(pila.top()==5);

    Stack<string> pila2({"a", "b"});
    CHECK(pila2.empty()==false);
    CHECK(pila2.size()==2);
    CHECK(pila2.top()=="b");

}

TEST_CASE("Constructor de còpia") {
    Stack<int> pila({10, 20, 30});
    Stack<int> copia(pila);

    CHECK(pila.size()==3);
    CHECK(pila.top()==30);

    CHECK(copia.size()==3);
    CHECK(copia.top()==30);

}

TEST_CASE("Mètode push") {
    Stack<char> pila;
    int a = pila.size();
    pila.push('$');

    CHECK(pila.size()==a+1);
}

TEST_CASE("Mètode pop") {
    Stack<double> pila({-4.1, 7.3, 5.9});

    int a = pila.size();

    pila.pop();

    CHECK(pila.size()==a-1);
}

TEST_CASE("Pop en pila buida") {
    Stack<int> pila;
    //pila.pop();

   CHECK_THROWS_WITH(pila.pop(), "pop: pila buida!");
}