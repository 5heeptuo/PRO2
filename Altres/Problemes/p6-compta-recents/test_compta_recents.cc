#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <iostream>
using namespace std;

// Només declarem la funció, amb això és suficient per compilar
void compta_recents(istream& in, ostream& out);

TEST_CASE("exemple de l'enunciat: 5 peticions, finestra 3000") {
    istringstream sin("5 3000\n100 1000 3001 3002 7000");
    ostringstream sout;

    compta_recents(sin, sout);

    CHECK(sout.str() == "1 2 3 4 1\n");
}

TEST_CASE("una sola petició") {
    istringstream sin("1 1000\n500");
    ostringstream sout;

    compta_recents(sin, sout);

    CHECK(sout.str() == "1\n");
}

TEST_CASE("totes dins de la finestra") {
    istringstream sin("4 10000\n1 2 3 4");
    ostringstream sout;

    compta_recents(sin, sout);

    CHECK(sout.str() == "1 2 3 4\n");
}

TEST_CASE("finestra molt petita: cada petició sola") {
    istringstream sin("3 0\n10 20 30");
    ostringstream sout;

    compta_recents(sin, sout);

    // Amb T=0, la finestra és [t, t], només hi cap la petició actual
    CHECK(sout.str() == "1 1 1\n");
}

TEST_CASE("peticions amb distància exacta a la finestra") {
    istringstream sin("4 5\n1 3 6 8");
    ostringstream sout;

    compta_recents(sin, sout);

    // t=1: finestra [-4, 1] → {1} → 1
    // t=3: finestra [-2, 3] → {1, 3} → 2
    // t=6: finestra [1, 6] → {1, 3, 6} → 3  (1 == 1, dins)
    // t=8: finestra [3, 8] → {3, 6, 8} → 3  (1 < 3, fora)
    CHECK(sout.str() == "1 2 3 3\n");
}

TEST_CASE("dues peticions, segona fora de finestra") {
    istringstream sin("2 10\n5 100");
    ostringstream sout;

    compta_recents(sin, sout);

    // t=5: finestra [-5, 5] → {5} → 1
    // t=100: finestra [90, 100] → {100} → 1  (5 < 90)
    CHECK(sout.str() == "1 1\n");
}

TEST_CASE("frontera exacta de la finestra") {
    istringstream sin("3 10\n0 10 20");
    ostringstream sout;

    compta_recents(sin, sout);

    // t=0:  finestra [-10, 0]  → {0}       → 1
    // t=10: finestra [0, 10]   → {0, 10}   → 2  (0 >= 0, dins)
    // t=20: finestra [10, 20]  → {10, 20}  → 2  (0 < 10, fora)
    CHECK(sout.str() == "1 2 2\n");
}

TEST_CASE("totes fora una per una") {
    istringstream sin("5 1\n1 10 20 30 40");
    ostringstream sout;

    compta_recents(sin, sout);

    // Cada petició està a distància > 1 de l'anterior, excepte la mateixa
    // t=1:  finestra [0, 1]   → {1}   → 1
    // t=10: finestra [9, 10]  → {10}  → 1
    // t=20: finestra [19, 20] → {20}  → 1
    // t=30: finestra [29, 30] → {30}  → 1
    // t=40: finestra [39, 40] → {40}  → 1
    CHECK(sout.str() == "1 1 1 1 1\n");
}

TEST_CASE("finestra molt gran: totes dins") {
    istringstream sin("6 1000000000\n1 2 3 4 5 6");
    ostringstream sout;

    compta_recents(sin, sout);

    CHECK(sout.str() == "1 2 3 4 5 6\n");
}

TEST_CASE("peticions consecutives") {
    istringstream sin("5 2\n1 2 3 4 5");
    ostringstream sout;

    compta_recents(sin, sout);

    // t=1: finestra [-1, 1] → {1}       → 1
    // t=2: finestra [0, 2]  → {1, 2}    → 2
    // t=3: finestra [1, 3]  → {1, 2, 3} → 3
    // t=4: finestra [2, 4]  → {2, 3, 4} → 3  (1 < 2, fora)
    // t=5: finestra [3, 5]  → {3, 4, 5} → 3  (2 < 3, fora)
    CHECK(sout.str() == "1 2 3 3 3\n");
}

TEST_CASE("seqüència llarga generada") {
    const int N = 10000;
    const int T = 50;

    // Peticions: 1, 2, 3, ..., N (distància 1 entre elles)
    ostringstream entrada, sortida;
    entrada << N << ' ' << T << '\n';
    for (int i = 1; i <= N; i++) {
        if (i > 1) entrada << ' ';
        entrada << i;
    }

    // Resposta esperada: min(i, T+1) per cada i
    for (int i = 1; i <= N; i++) {
        if (i > 1) sortida << ' ';
        int count = (i < T + 1) ? i : T + 1;
        sortida << count;
    }
    sortida << '\n';

    istringstream sin(entrada.str());
    ostringstream sout;

    compta_recents(sin, sout);

    CHECK(sout.str() == sortida.str());
}

TEST_CASE("seqüència llarga amb buits") {
    const int N = 1000;
    const int T = 10;

    // Peticions: 1, 101, 201, 301, ... (distància 100 entre elles)
    // Cap petició cau dins la finestra de l'anterior
    ostringstream entrada, sortida;
    entrada << N << ' ' << T << '\n';
    for (int i = 0; i < N; i++) {
        if (i > 0) entrada << ' ';
        entrada << (i * 100 + 1);
    }

    // Cada petició està sola
    for (int i = 0; i < N; i++) {
        if (i > 0) sortida << ' ';
        sortida << 1;
    }
    sortida << '\n';

    istringstream sin(entrada.str());
    ostringstream sout;

    compta_recents(sin, sout);

    CHECK(sout.str() == sortida.str());
}
