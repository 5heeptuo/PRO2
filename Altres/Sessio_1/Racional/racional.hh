#ifndef RACIONAL_H
#define RACIONAL_H
#include <iostream>


class Racional {
    private:
	int num_, den_;

    public:
    Racional(int a, int b);
    Racional();

	int mcd(int a, int b);
	int signe(int n);
	Racional llegeix();
	Racional crea(int n, int d);
	Racional suma(Racional b);
	Racional resta(Racional b);
	Racional multiplica (Racional b);
	Racional divideix(Racional b);
	void escriu();
};


#endif