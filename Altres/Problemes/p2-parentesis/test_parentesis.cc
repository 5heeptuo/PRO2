#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <iostream>
using namespace std;

// Només declarem la funció "parentesis", amb això és suficient per compilar
void parentesis(istream& in, ostream& out);

TEST_CASE("seqüència correcta simple") {
    istringstream sin("().");
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Correcte");
}

TEST_CASE("seqüència correcta amb claudàtors") {
    istringstream sin("(()[[]])."); // (()[[]])
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Correcte");
}

TEST_CASE("error de tipus: ( tancat amb ]") {
    istringstream sin("(()[[(]]))."); // posició 7: ] no tanca (
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Incorrecte 7");
}

TEST_CASE("error per parèntesi obert sense tancar") {
    istringstream sin("(()[](."); // posició 6: ( queda obert
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Incorrecte 6");
}

TEST_CASE("tancament sense obertura") {
    istringstream sin(")."); // posició 1: ) sense (
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Incorrecte 1");
}

TEST_CASE("seqüència buida") {
    istringstream sin(".");
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Correcte");
}

TEST_CASE("només claudàtors correcte") {
    istringstream sin("[[][[]]][].");
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Correcte");
}

TEST_CASE("aniuament mixt profund") {
    istringstream sin("([([()])]).");
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Correcte");
}

TEST_CASE("un sol parèntesi obert") {
    istringstream sin("(.");
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Incorrecte 1");
}

TEST_CASE("un sol claudàtor obert") {
    istringstream sin("[.");
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Incorrecte 1");
}

TEST_CASE("] sense [") {
    istringstream sin("].");
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Incorrecte 1");
}

TEST_CASE("error al final de seqüència llarga") {
    // (((... ))) però l'últim ) és un ]
    string entrada(100, '(');
    entrada += string(99, ')');
    entrada += ']';  // error a la posició 200
    entrada += '.';

    istringstream sin(entrada);
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Incorrecte 200");
}

TEST_CASE("seqüència llarga correcta") {
    const int N = 50000;

    // Fabriquem una seqüència de N parelles: (((...)))
    string entrada(N, '(');
    entrada += string(N, ')');
    entrada += '.';

    istringstream sin(entrada);
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Correcte");
}

TEST_CASE("seqüència llarga correcta alternada") {
    const int N = 50000;

    // Fabriquem ()()()...()
    string entrada;
    for (int i = 0; i < N; i++) {
        entrada += "()";
    }
    entrada += '.';

    istringstream sin(entrada);
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Correcte");
}

TEST_CASE("seqüència llarga correcta mixta") {
    const int N = 25000;

    // Fabriquem ([])([])...([])
    string entrada;
    for (int i = 0; i < N; i++) {
        entrada += "([])";
    }
    entrada += '.';

    istringstream sin(entrada);
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Correcte");
}

TEST_CASE("error per tancament prematur a meitat de seqüència llarga") {
    const int N = 1000;

    // Fabriquem (((...(  ))) ... ) amb un ] al mig
    string entrada(N, '(');
    entrada += ']';  // error a la posició N+1
    entrada += string(N - 1, ')');
    entrada += '.';

    istringstream sin(entrada);
    ostringstream sout;

    parentesis(sin, sout);

    CHECK(sout.str() == "Incorrecte " + to_string(N + 1));
}
