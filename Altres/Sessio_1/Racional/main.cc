#include <iostream>
#include "racional.hh"
using namespace std;


int main() {
    Racional acum = acum.llegeix();
	acum.escriu();
    cout << endl;

	string op;
	while (cin >> op) {
		Racional r = r.llegeix();
		if (op == "+") {
			acum = acum.suma(r);
		} else if (op == "-") {
			acum = acum.resta(r);
		} else if (op == "*") {
			acum = acum.multiplica( r);
		} else if (op == "/") {
			acum = acum.divideix( r);
		}
		acum.escriu();
        cout << endl;
	}
}