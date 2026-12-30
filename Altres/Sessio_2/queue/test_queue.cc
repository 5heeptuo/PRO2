
#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <string>
using namespace std;

#include "queue.hh"
using namespace pro2;

TEST_CASE("Constructor per defecte") {
    Queue<int> cua;
}

TEST_CASE("Constructor amb un vector") {
    Queue<int> cua({1});
    Queue<string> cua2({"a", "b"});
}

TEST_CASE("Constructor de còpia") {
    Queue<int> cua({10, 20, 30});
    Queue<int> copia(cua);
}

TEST_CASE("Mètode push") {
    Queue<char> cua;
    cua.push('1');
}

TEST_CASE("Mètode pop") {
    Queue<double> cua({-4.1, 7.3, 5.9});
}

TEST_CASE("Pop amb cua buida") {
    Queue<int> cua;
    cua.pop();
}
