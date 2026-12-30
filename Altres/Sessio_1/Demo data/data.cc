#include "data.hh"
#include <iostream>
#include <iomanip>

using namespace std;

bool Data::llegeix(){

    char sep;

    return bool(cin>>dia>>sep>>mes>>sep>>any); //dkadkakjfkajfk
}

void Data::escriu() const{

    cout << setfill('0') << setw(2) << dia;
    cout << '/' << setfill('0') << setw(2) << mes;
    cout << '/' << setfill('0') << setw(4) << any;
}

bool Data::es_de_traspas() const {
    return (any % 4 == 0 && any % 100 != 0) || any % 400 == 0;
}


int Data::dies_mes() const {
    if (mes == 2) {
        return es_de_traspas() ? 29 : 28;
    } else if (mes == 4 || mes == 6 || mes == 9 || mes == 11) {
        return 30;
    } else {
        return 31;
    }
}

Data Data::suma_dies(int dies) const {
    Data res = *this; 
    res.dia += dies;
    while (res.dia > res.dies_mes()) { 
        res.dia -= res.dies_mes();
        res.mes++;
        if (res.mes > 12) {
            res.mes = 1;
            res.any++;
        }
    }
    return res;
}







