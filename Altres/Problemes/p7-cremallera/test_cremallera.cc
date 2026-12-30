#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <iostream>
using namespace std;

// Només declarem la funció, amb això és suficient per compilar
void cremallera(istream& in, ostream& out);

TEST_CASE("exemple de l'enunciat: 6 elements") {
    istringstream sin("6\n1 2 3 4 5 6");
    ostringstream sout;

    cremallera(sin, sout);

    CHECK(sout.str() == "1 4 2 5 3 6\n");
}

TEST_CASE("segon exemple: 8 elements") {
    istringstream sin("8\n10 20 30 40 50 60 70 80");
    ostringstream sout;

    cremallera(sin, sout);

    CHECK(sout.str() == "10 50 20 60 30 70 40 80\n");
}

TEST_CASE("cas mínim: 2 elements") {
    istringstream sin("2\n1 2");
    ostringstream sout;

    cremallera(sin, sout);

    CHECK(sout.str() == "1 2\n");
}

TEST_CASE("4 elements") {
    istringstream sin("4\n10 20 30 40");
    ostringstream sout;

    cremallera(sin, sout);

    // Primera meitat: 10 20
    // Segona meitat:  30 40
    // Intercalada:    10 30 20 40
    CHECK(sout.str() == "10 30 20 40\n");
}

TEST_CASE("elements iguals") {
    istringstream sin("4\n5 5 5 5");
    ostringstream sout;

    cremallera(sin, sout);

    CHECK(sout.str() == "5 5 5 5\n");
}

TEST_CASE("10 elements") {
    istringstream sin("10\n1 2 3 4 5 6 7 8 9 10");
    ostringstream sout;

    cremallera(sin, sout);

    // Primera meitat: 1 2 3 4 5
    // Segona meitat:  6 7 8 9 10
    // Intercalada:    1 6 2 7 3 8 4 9 5 10
    CHECK(sout.str() == "1 6 2 7 3 8 4 9 5 10\n");
}

TEST_CASE("elements negatius") {
    istringstream sin("6\n-3 -2 -1 1 2 3");
    ostringstream sout;

    cremallera(sin, sout);

    // Primera meitat: -3 -2 -1
    // Segona meitat:  1 2 3
    // Intercalada:    -3 1 -2 2 -1 3
    CHECK(sout.str() == "-3 1 -2 2 -1 3\n");
}

TEST_CASE("seqüència decreixent") {
    istringstream sin("6\n6 5 4 3 2 1");
    ostringstream sout;

    cremallera(sin, sout);

    // Primera meitat: 6 5 4
    // Segona meitat:  3 2 1
    // Intercalada:    6 3 5 2 4 1
    CHECK(sout.str() == "6 3 5 2 4 1\n");
}

TEST_CASE("seqüència llarga generada") {
    const int N = 10000;

    ostringstream entrada, sortida;
    entrada << N << '\n';
    for (int i = 1; i <= N; i++) {
        if (i > 1) entrada << ' ';
        entrada << i;
    }

    // Primera meitat: 1, 2, ..., N/2
    // Segona meitat:  N/2+1, ..., N
    // Intercalada:    1, N/2+1, 2, N/2+2, ...
    int meitat = N / 2;
    for (int i = 0; i < meitat; i++) {
        if (i > 0) sortida << ' ';
        sortida << (i + 1) << ' ' << (meitat + i + 1);
    }
    sortida << '\n';

    istringstream sin(entrada.str());
    ostringstream sout;

    cremallera(sin, sout);

    CHECK(sout.str() == sortida.str());
}

TEST_CASE("tots zeros") {
    istringstream sin("6\n0 0 0 0 0 0");
    ostringstream sout;

    cremallera(sin, sout);

    CHECK(sout.str() == "0 0 0 0 0 0\n");
}

TEST_CASE("valors grans") {
    istringstream sin("4\n1000000 2000000 3000000 4000000");
    ostringstream sout;

    cremallera(sin, sout);

    // Primera meitat: 1000000 2000000
    // Segona meitat:  3000000 4000000
    // Intercalada:    1000000 3000000 2000000 4000000
    CHECK(sout.str() == "1000000 3000000 2000000 4000000\n");
}
