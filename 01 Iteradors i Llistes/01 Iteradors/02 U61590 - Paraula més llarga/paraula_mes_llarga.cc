
#include <list>
#include <string>
using namespace std;

list<string>::const_iterator paraula_mes_llarga(const list<string>& L){

    if(L.end()==L.begin()){
        
        return L.end();
    }

    list<string>::const_iterator max_it = L.begin();

    list<string>::const_iterator aux_it = L.begin();

    ++aux_it;
    
    while(aux_it!=L.end()){

        if((*aux_it).size()>(*max_it).size()){

            max_it=aux_it;
        }

        aux_it++;
    }

    return max_it;

}