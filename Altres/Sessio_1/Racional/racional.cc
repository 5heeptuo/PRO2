#include <iostream>
#include "racional.hh"
using namespace std;

Racional::Racional(int a, int b){

	num_=a;

	den_=b;
}

Racional::Racional(){

	num_=0;

	den_=0;
}

int Racional::mcd(int a, int b) {
	while (b != 0) {

		int aux = b;

		b = a % b;

		a = aux;
	}

	return a;
}

int Racional ::signe(int n) {

	return n < 0 ? -1 : 1;
}

Racional Racional::llegeix() {
    char _;

    Racional r;

    cin >> r.num_ >> _ >> r.den_;

    return r;
}

Racional Racional::crea(int n, int d) {
	if (n == 0) {

		return {0, 1};
	}
	int sig = signe(n) * signe(d);

	n = abs(n);

	d = abs(d);

	const int m = mcd(n, d);

	return {sig * n / m, d / m};
}

Racional Racional::suma(Racional b) {

	return b.crea(num_ * b.den_ + b.num_ * den_, den_ * b.den_);
}

Racional Racional::resta(Racional b) {

	return b.crea(num_ * b.den_ - b.num_ * den_, den_ * b.den_);
}

Racional Racional::multiplica(Racional b) {

	return b.crea(num_ * b.num_, den_ * b.den_);
}

Racional Racional::divideix(Racional b) {

	return b.crea(num_ * b.den_, den_ * b.num_);
}


void Racional::escriu() {

	Racional r=r.crea(num_,den_);

	cout<<r.num_;

	if (r.den_>1){

		cout<<'/'<<r.den_;
	}
}

