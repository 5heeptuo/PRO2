#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "racional.hh"
#include <string>
using namespace std;


TEST_CASE("suma"){

    Racional a(1,2);
    Racional b(1,2);

    Racional res(1,1);

    Racional c=a.suma(b);

    CHECK(c.igual_que(res));
}

TEST_CASE("resta"){

    Racional a(1,2);
    Racional b(1,2);

    Racional res(0,1);

    Racional c=a.resta(b);

    CHECK(c.igual_que(res));
}

TEST_CASE("multiplicacio"){

    Racional a(1,2);
    Racional b(1,2);

    Racional res(1,4);

    Racional c=a.multiplica(b);

    CHECK(c.igual_que(res));
}

TEST_CASE("divisio"){

    Racional a(1,2);
    Racional b(1,2);

    Racional res(1,1);

    Racional c=a.divideix(b);

    CHECK(c.igual_que(res));
}