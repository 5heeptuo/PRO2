#include "racional.hh"

#include <iostream>
using namespace std;

// Funcions auxiliars

static int mcd(int a, int b) {
    while (b != 0) {
        int aux = b;
        b = a % b;
        a = aux;
    }
    return a;
}

static int signe(int n) {
    return n < 0 ? -1 : 1;
}

// Implementació de Racional

Racional::Racional(int num, int den) {
    if (num == 0) {
        num_ = 0;
        den_ = 1;
        return;
    }
    int sig = signe(num) * signe(den);
    num = abs(num);
    den = abs(den);
    const int m = mcd(num, den);
    num_ = sig * num / m;
    den_ = den / m;
}

void Racional::llegeix() {
    int num, den;
    char _;
    cin >> num >> _ >> den;

    int sig = signe(num) * signe(den);
    num = abs(num);
    den = abs(den);
    const int m = mcd(num, den);
    num_ = sig * num / m;
    den_ = den / m;
}

void Racional::escriu() const {
    cout << num_;
    if (den_ > 1) {
        cout << '/' << den_;
    }
}

Racional Racional::suma(const Racional& b) const {
    return Racional(num_ * b.den_ + b.num_ * den_, den_ * b.den_);
}

Racional Racional::resta(const Racional& b) const {
    return Racional(num_ * b.den_ - b.num_ * den_, den_ * b.den_);
}

Racional Racional::multiplica(const Racional& b) const {
    return Racional(num_ * b.num_, den_ * b.den_);
}

Racional Racional::divideix(const Racional& b) const {
    return Racional(num_ * b.den_, den_ * b.num_);
}

bool Racional::igual_que(const Racional& b) const {
    return num_ == b.num_ && den_ == b.den_;
}