#ifndef DATA_HH
#define DATA_HH

#include <iostream>

class Data
{

    private:
        int dia, mes, any;
    public:
        bool llegeix();

        void escriu() const;

        Data suma_dies(int dies) const;

        bool es_de_traspas() const; 

        int dies_mes() const;

        bool menor(const Data& b) const;


};

#endif
