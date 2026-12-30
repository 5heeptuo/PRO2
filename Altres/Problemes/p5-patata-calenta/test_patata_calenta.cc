#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <iostream>
using namespace std;

// Només declarem la funció, amb això és suficient per compilar
void patata_calenta(istream& in, ostream& out);

TEST_CASE("exemple de l'enunciat: N=6, k=3") {
    istringstream sin("6 3");
    ostringstream sout;

    patata_calenta(sin, sout);

    CHECK(sout.str() == "3 6 4 2 5\nSupervivent: 1\n");
}

TEST_CASE("cas mínim: N=1, k=1") {
    istringstream sin("1 1");
    ostringstream sout;

    patata_calenta(sin, sout);

    CHECK(sout.str() == "\nSupervivent: 1\n");
}

TEST_CASE("N=2, k=1") {
    istringstream sin("2 1");
    ostringstream sout;

    patata_calenta(sin, sout);

    CHECK(sout.str() == "1\nSupervivent: 2\n");
}

TEST_CASE("N=5, k=2") {
    istringstream sin("5 2");
    ostringstream sout;

    patata_calenta(sin, sout);

    // Cercle: 1 2 3 4 5 → surt 2
    // Cercle: 3 4 5 1   → surt 4
    // Cercle: 5 1 3     → surt 1
    // Cercle: 3 5       → surt 5
    // Supervivent: 3
    CHECK(sout.str() == "2 4 1 5\nSupervivent: 3\n");
}

TEST_CASE("N=4, k=1") {
    istringstream sin("4 1");
    ostringstream sout;

    patata_calenta(sin, sout);

    // k=1: s'elimina sempre el primer
    // Cercle: 1 2 3 4 → surt 1
    // Cercle: 2 3 4   → surt 2
    // Cercle: 3 4     → surt 3
    // Supervivent: 4
    CHECK(sout.str() == "1 2 3\nSupervivent: 4\n");
}

TEST_CASE("N=3, k=2") {
    istringstream sin("3 2");
    ostringstream sout;

    patata_calenta(sin, sout);

    // Cercle: 1 2 3 → surt 2
    // Cercle: 3 1   → surt 1
    // Supervivent: 3
    CHECK(sout.str() == "2 1\nSupervivent: 3\n");
}

TEST_CASE("N=7, k=3") {
    istringstream sin("7 3");
    ostringstream sout;

    patata_calenta(sin, sout);

    // Cercle: 1 2 3 4 5 6 7 → surt 3
    // Cercle: 4 5 6 7 1 2   → surt 6
    // Cercle: 7 1 2 4 5     → surt 2
    // Cercle: 4 5 7 1       → surt 7
    // Cercle: 1 4 5         → surt 5
    // Cercle: 1 4           → surt 1
    // Supervivent: 4
    CHECK(sout.str() == "3 6 2 7 5 1\nSupervivent: 4\n");
}

TEST_CASE("N=2, k=2") {
    istringstream sin("2 2");
    ostringstream sout;

    patata_calenta(sin, sout);

    // Cercle: 1 2 → es passa 2 cops → surt 2
    // Supervivent: 1
    CHECK(sout.str() == "2\nSupervivent: 1\n");
}

TEST_CASE("k = N") {
    istringstream sin("5 5");
    ostringstream sout;

    patata_calenta(sin, sout);

    // Cercle: 1 2 3 4 5 → surt 5
    // Cercle: 1 2 3 4   → surt 1 (5 passos en 4 elements: 5%4=1)
    // Cercle: 2 3 4     → surt 3 (5%3=2, avança 2 des de 2)
    // Cercle: 4 2       → surt 4 (5%2=1, avança 1 des de 4)
    // Supervivent: 2
    CHECK(sout.str() == "5 1 3 4\nSupervivent: 2\n");
}

TEST_CASE("k > N: N=4, k=7") {
    istringstream sin("4 7");
    ostringstream sout;

    patata_calenta(sin, sout);

    // Cercle: 1 2 3 4 → 7 % 4 = 3 → surt 3
    // Cercle: 4 1 2   → 7 % 3 = 1 → surt 4 (avança 1 des de 4, no: avança 6 en cercle de 3: 4 1 2 4 1 2 → surt 1... hmm)
    // Fem la simulació pas a pas:
    // Cercle: 4 1 2 → avançar 6: 1,2,4,1,2,4 → surt el 4? No: avançar 6 posicions (k-1=6)
    //   pos 0=4, 1=1, 2=2, pos (6 % 3)=0 → surt 4
    // Cercle: 1 2 → avançar 6: (6 % 2)=0 → surt 1
    // Supervivent: 2
    CHECK(sout.str() == "3 4 1\nSupervivent: 2\n");
}

TEST_CASE("N=10, k=3 (més gran)") {
    istringstream sin("10 3");
    ostringstream sout;

    patata_calenta(sin, sout);

    // Simulació completa:
    // [1..10] → surt 3
    // [4 5 6 7 8 9 10 1 2] → surt 6
    // [7 8 9 10 1 2 4 5] → surt 9
    // [10 1 2 4 5 7 8] → surt 2
    // [4 5 7 8 10 1] → surt 7
    // [8 10 1 4 5] → surt 1
    // [4 5 8 10] → surt 8
    // [10 4 5] → surt 5
    // [10 4] → surt 10
    // Supervivent: 4
    CHECK(sout.str() == "3 6 9 2 7 1 8 5 10\nSupervivent: 4\n");
}

// Funció auxiliar per calcular el supervivent de Josephus
int josephus(int n, int k) {
    int pos = 0;
    for (int i = 2; i <= n; i++) {
        pos = (pos + k) % i;
    }
    return pos + 1;
}

TEST_CASE("N=100, k=7 (test gran, comprovem supervivent)") {
    istringstream sin("100 7");
    ostringstream sout;

    patata_calenta(sin, sout);

    string result = sout.str();

    // Comprovem que la última línia conté el supervivent correcte
    int supervivent_esperat = josephus(100, 7);
    string ultima_linia = "Supervivent: " + to_string(supervivent_esperat) + "\n";
    CHECK(result.substr(result.size() - ultima_linia.size()) == ultima_linia);

    // Comprovem que a la primera línia surten exactament 99 eliminats
    string primera_linia = result.substr(0, result.find('\n'));
    int count = 1;
    for (char c : primera_linia) {
        if (c == ' ') count++;
    }
    CHECK(count == 99);
}
