#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <iostream>
using namespace std;

// Només declarem la funció "reverse", amb això és suficient per compilar
void reverse(istream& in, ostream& out);

TEST_CASE("només un element") {
    istringstream sin("0");
    ostringstream sout;

    reverse(sin, sout);

    CHECK(sout.str() == "0");
}

TEST_CASE("seqüència curta") {
    istringstream sin("5 1 4 2 3 -4");
    ostringstream sout;

    reverse(sin, sout);

    CHECK(sout.str() == "-4 3 2 4 1 5");
}

TEST_CASE("dos elements") {
    istringstream sin("7 3");
    ostringstream sout;

    reverse(sin, sout);

    CHECK(sout.str() == "3 7");
}

TEST_CASE("elements negatius") {
    istringstream sin("-3 -1 -4 -1 -5");
    ostringstream sout;

    reverse(sin, sout);

    CHECK(sout.str() == "-5 -1 -4 -1 -3");
}

TEST_CASE("tots iguals") {
    istringstream sin("7 7 7 7");
    ostringstream sout;

    reverse(sin, sout);

    CHECK(sout.str() == "7 7 7 7");
}

TEST_CASE("seqüència llarga") {
    const int N = 100000;

    // Fabriquem una entrada i la sortida esperada de longitud N
    ostringstream entrada, sortida;
    for (int i = 0; i < N; i++) {
        entrada << i << ' ';
    }
    sortida << N-1;
    for (int i = N-2; i >= 0; i--) {
        sortida << ' ' << i;
    }

    istringstream sin(entrada.str());
    ostringstream sout;

    reverse(sin, sout);

    CHECK(sout.str() == sortida.str());
}

TEST_CASE("seqüència llarga amb negatius") {
    const int N = 10000;

    ostringstream entrada, sortida;
    for (int i = 0; i < N; i++) {
        int val = i - N/2;  // valors de -5000 a 4999
        entrada << val << ' ';
    }
    sortida << (N - 1 - N/2);
    for (int i = N-2; i >= 0; i--) {
        sortida << ' ' << (i - N/2);
    }

    istringstream sin(entrada.str());
    ostringstream sout;

    reverse(sin, sout);

    CHECK(sout.str() == sortida.str());
}