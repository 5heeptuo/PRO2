#include <list>
#include <string>
using namespace std;

void inserta_don(list<string>& texto){

    auto it=texto.begin();

    string don="Don";

    while(it!=texto.end()){

        if(*it=="Camilo"){

           it = texto.insert(it,don);

            ++it;

            ++it;
        }

        else{++it;}


    }


}