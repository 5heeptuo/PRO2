#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

#include <iostream>
using namespace std;

// Només declarem la funció, amb això és suficient per compilar
void indexant_parentesis(istream& in, ostream& out);

TEST_CASE("un sol parell") {
    istringstream sin("()");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1)1\n");
}

TEST_CASE("dos parells consecutius") {
    istringstream sin("()()");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1)1(2)2\n");
}

TEST_CASE("tres parells consecutius") {
    istringstream sin("()()()");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1)1(2)2(3)3\n");
}

TEST_CASE("un nivell d'aniuament") {
    istringstream sin("(())");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1(2)2)1\n");
}

TEST_CASE("dos nivells d'aniuament") {
    istringstream sin("((()))");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1(2(3)3)2)1\n");
}

TEST_CASE("combinació aniuament i consecutius") {
    istringstream sin("(()())(()())");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1(2)2(3)3)1(4(5)5(6)6)4\n");
}

TEST_CASE("seqüència complexa") {
    istringstream sin("()(())(()())((()())(()()))");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1)1(2(3)3)2(4(5)5(6)6)4(7(8(9)9(10)10)8(11(12)12(13)13)11)7\n");
}

TEST_CASE("múltiples línies") {
    istringstream sin("()\n(())\n(()())");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1)1\n(1(2)2)1\n(1(2)2(3)3)1\n");
}

TEST_CASE("aniuament molt profund") {
    const int N = 100;

    // Fabriquem (((...))) amb N nivells
    string entrada(N, '(');
    entrada += string(N, ')');

    // Sortida esperada: (1(2(3...(N)N...)3)2)1
    ostringstream sortida;
    for (int i = 1; i <= N; i++) {
        sortida << '(' << i;
    }
    for (int i = N; i >= 1; i--) {
        sortida << ')' << i;
    }
    sortida << '\n';

    istringstream sin(entrada);
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == sortida.str());
}

TEST_CASE("molts parells consecutius") {
    const int N = 500;

    // Fabriquem ()()()...() amb N parells
    string entrada;
    for (int i = 0; i < N; i++) {
        entrada += "()";
    }

    // Sortida esperada: (1)1(2)2(3)3...(N)N
    ostringstream sortida;
    for (int i = 1; i <= N; i++) {
        sortida << '(' << i << ')' << i;
    }
    sortida << '\n';

    istringstream sin(entrada);
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == sortida.str());
}

TEST_CASE("moltes línies generades") {
    const int NLINES = 50;

    // Cada línia és ()
    ostringstream entrada, sortida;
    for (int i = 0; i < NLINES; i++) {
        if (i > 0) entrada << '\n';
        entrada << "()";
        sortida << "(1)1\n";
    }

    istringstream sin(entrada.str());
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == sortida.str());
}

TEST_CASE("patró repetit amb aniuament") {
    // (())(())(()) - 3 repeticions de (())
    istringstream sin("(())(())(())");
    ostringstream sout;

    indexant_parentesis(sin, sout);

    CHECK(sout.str() == "(1(2)2)1(3(4)4)3(5(6)6)5\n");
}
