#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <iostream>
using namespace std;

// Només declarem la funció "escriu", amb això és suficient per compilar
void escriu(int n, ostream& out);

TEST_CASE("n = 1") {
    ostringstream sout;

    escriu(1, sout);

    CHECK(sout.str() == " 1");
}

TEST_CASE("n = 2") {
    ostringstream sout;

    escriu(2, sout);

    CHECK(sout.str() == " 2 1 1");
}

TEST_CASE("n = 3") {
    ostringstream sout;

    escriu(3, sout);

    CHECK(sout.str() == " 3 2 1 1 2 1 1");
}

TEST_CASE("n = 4") {
    ostringstream sout;

    escriu(4, sout);

    CHECK(sout.str() == " 4 3 2 1 1 2 1 1 3 2 1 1 2 1 1");
}

TEST_CASE("n = 5") {
    ostringstream sout;

    escriu(5, sout);

    // escriu(5) = 5 escriu(4) escriu(4)
    string e4 = " 4 3 2 1 1 2 1 1 3 2 1 1 2 1 1";
    CHECK(sout.str() == " 5" + e4 + e4);
}

// Funció auxiliar que calcula la sortida esperada recursivament
string escriu_recursiu(int n) {
    if (n <= 0) return "";
    return " " + to_string(n) + escriu_recursiu(n - 1) + escriu_recursiu(n - 1);
}

TEST_CASE("n = 0 (cas base)") {
    ostringstream sout;

    escriu(0, sout);

    CHECK(sout.str() == "");
}

TEST_CASE("n = 6") {
    ostringstream sout;

    escriu(6, sout);

    CHECK(sout.str() == escriu_recursiu(6));
}

TEST_CASE("n = 10 (comprovació amb recursió)") {
    ostringstream sout;

    escriu(10, sout);

    CHECK(sout.str() == escriu_recursiu(10));
}

TEST_CASE("longitud de la sortida") {
    // La sortida de escriu(n) té 2^n - 1 nombres.
    // Per n = 10, hi ha 1023 nombres.
    ostringstream sout;
    escriu(10, sout);

    // Comptem els nombres a la sortida: cada nombre va precedit d'un espai
    string s = sout.str();
    int count = 0;
    for (int i = 0; i < int(s.size()); i++) {
        if (s[i] == ' ') count++;
    }
    CHECK(count == 1023);  // 2^10 - 1
}
