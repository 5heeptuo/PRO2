#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN

#include "vector.hh"
using namespace pro2;

#include <algorithm>
#include <numeric>
#include "doctest.h"
using namespace std;

TEST_CASE("Vector buit") {
    Vector<int> v;
    CHECK(v.empty());
}



TEST_CASE("Vector buit 2") {
    Vector<int> v;
    CHECK(v.empty());
    CHECK_EQ(v.size(), 0);
    CHECK_EQ(v.capacity(), 0);
    CHECK(v.begin() == v.end());
}

TEST_CASE("Vector buit") {
    Vector<int> v;
    CHECK(v.empty());
    CHECK_EQ(v.size(), 0);
    CHECK_EQ(v.capacity(), 0);
    CHECK(v.begin() == v.end());
}


TEST_CASE("Vector(int n)") {
    Vector<int> v(5);
    CHECK_EQ(v.size(), 5);
    CHECK_EQ(v.capacity(), 5);
    CHECK(!v.empty());
}

TEST_CASE("Vector(int n, const T& x)") {
    Vector<int> v(4, 42);
    CHECK_EQ(v.size(), 4);
    for (int i = 0; i < 4; ++i) {
        CHECK_EQ(v[i], 42);
    }
}

TEST_CASE("push_back i operator[]") {
    Vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    CHECK_EQ(v.size(), 3);
    CHECK_EQ(v[0], 10);
    CHECK_EQ(v[1], 20);
    CHECK_EQ(v[2], 30);
}

TEST_CASE("pop_back") {
    Vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.pop_back();
    CHECK_EQ(v.size(), 2);
    CHECK_EQ(v[1], 2);
    v.pop_back();
    v.pop_back();
    CHECK(v.empty());
}

TEST_CASE("pop_back vector buit") {
    Vector<int> v;
    CHECK_THROWS_WITH(v.pop_back(), "Vector::pop_back: vector buit!");
}
TEST_CASE("operator[] fora de rang") {
    Vector<int> v(3, 0);
    CHECK_THROWS_WITH(v[3], "Vector::operator[]: índex fora de rang!");
    CHECK_THROWS_WITH(v[-1], "Vector::operator[]: índex fora de rang!");
}


TEST_CASE("Constructor amb mida negativa") {
    CHECK_THROWS_WITH(Vector<int>(-1), "Vector::Vector(int): mida negativa!");
    CHECK_THROWS_WITH(Vector<int>(-5, 42), "Vector::Vector(int, const T&): mida negativa!");
}

TEST_CASE("resize amb mida negativa") {
    Vector<int> v(3, 0);
    CHECK_THROWS_WITH(v.resize(-1), "Vector::resize: mida negativa!");
}

TEST_CASE("reserve amb capacitat negativa") {
    Vector<int> v;
    CHECK_THROWS_WITH(v.reserve(-1), "Vector::reserve: capacitat negativa!");
}

TEST_CASE("Còpia") {
    Vector<int> v1(3, 7);
    Vector<int> v2(v1);
    CHECK_EQ(v2.size(), 3);
    for (int i = 0; i < 3; ++i) {
        CHECK_EQ(v2[i], 7);
    }

    // Modificar la còpia no afecta l'original
    v2[0] = 99;
    CHECK_EQ(v1[0], 7);
    CHECK_EQ(v2[0], 99);
}


TEST_CASE("Assignació") {
    Vector<int> v1(3, 5);
    Vector<int> v2;
    v2 = v1;
    CHECK_EQ(v2.size(), 3);
    for (int i = 0; i < 3; ++i) {
        CHECK_EQ(v2[i], 5);
    }

    // Modificar l'assignat no afecta l'original
    v2[1] = 88;
    CHECK_EQ(v1[1], 5);

    // Autoassignació
    v1 = v1;
    CHECK_EQ(v1.size(), 3);
    CHECK_EQ(v1[0], 5);
}

TEST_CASE("clear") {
    Vector<int> v(5, 1);
    v.clear();
    CHECK(v.empty());
    CHECK_EQ(v.size(), 0);
    CHECK_EQ(v.capacity(), 0);  // s'allibera la memòria
}

TEST_CASE("reserve") {
    Vector<int> v;
    v.reserve(100);
    CHECK_EQ(v.capacity(), 100);
    CHECK_EQ(v.size(), 0);

    // reserve amb valor menor no fa res
    v.reserve(50);
    CHECK_EQ(v.capacity(), 100);
}

TEST_CASE("resize") {
    Vector<int> v(3, 10);

    // Créixer
    v.resize(5);
    CHECK_EQ(v.size(), 5);

    // Encongir
    v.resize(2);
    CHECK_EQ(v.size(), 2);
    CHECK_EQ(v[0], 10);
    CHECK_EQ(v[1], 10);
}

TEST_CASE("Capacitat es duplica amb push_back") {
    Vector<int> v;
    CHECK_EQ(v.capacity(), 0);
    v.push_back(1);
    CHECK_EQ(v.capacity(), 4); // Vector<T>::initial_capacity_!
    v.push_back(2);
    CHECK_EQ(v.capacity(), 4);
    v.push_back(3);
    CHECK_EQ(v.capacity(), 4);
    v.push_back(4);
    CHECK_EQ(v.capacity(), 4);
    v.push_back(5);
    CHECK_EQ(v.capacity(), 8);
}

TEST_CASE("Capacitat es redueix amb pop_back") {
    Vector<int> v;
    for (int i = 0; i < 8; ++i) {
        v.push_back(i);
    }
    CHECK_EQ(v.capacity(), 8);

    v.pop_back();  // mida 7, cap 8
    v.pop_back();  // mida 6, cap 8
    v.pop_back();  // mida 5, cap 8
    v.pop_back();  // mida 4, cap 8
    CHECK_EQ(v.capacity(), 8);

    v.pop_back();  // mida 3, cap 8
    v.pop_back();  // mida 2, cap 8
    v.pop_back();  // mida 1, cap 4
    CHECK_EQ(v.capacity(), 4);
}
TEST_CASE("Iteradors amb std::sort") {
    Vector<int> v;
    v.push_back(5);
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);
    v.push_back(3);

    std::sort(v.begin(), v.end());

    for (int i = 0; i < 5; ++i) {
        CHECK_EQ(v[i], i + 1);
    }
}

TEST_CASE("Iteradors amb std::find") {
    Vector<int> v;
    for (int i = 0; i < 10; ++i) {
        v.push_back(i * 10);
    }

    auto it = std::find(v.begin(), v.end(), 50);
    CHECK(it != v.end());
    CHECK_EQ(*it, 50);

    it = std::find(v.begin(), v.end(), 99);
    CHECK(it == v.end());
}

TEST_CASE("Iteradors amb std::accumulate") {
    Vector<int> v;
    for (int i = 1; i <= 5; ++i) {
        v.push_back(i);
    }

    int sum = std::accumulate(v.begin(), v.end(), 0);
    CHECK_EQ(sum, 15);
}

TEST_CASE("const_iterator") {
    Vector<int> v(3, 7);
    const Vector<int>& cv = v;

    int count = 0;
    for (Vector<int>::const_iterator it = cv.begin(); it != cv.end(); ++it) {
        CHECK_EQ(*it, 7);
        ++count;
    }
    CHECK_EQ(count, 3);
}

TEST_CASE("Range-based for") {
    Vector<int> v;
    for (int i = 0; i < 5; ++i) {
        v.push_back(i);
    }

    int sum = 0;
    for (int x : v) {
        sum += x;
    }
    CHECK_EQ(sum, 10);
}

TEST_CASE("Molts elements") {
    Vector<int> v;
    for (int i = 0; i < 1000; ++i) {
        v.push_back(i);
        CHECK_EQ(v.size(), i + 1);
        CHECK_EQ(v[i], i);
    }
    for (int i = 999; i >= 0; --i) {
        CHECK_EQ(v[i], i);
        v.pop_back();
    }
    CHECK(v.empty());
}
