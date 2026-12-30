#include <list>
#include <string>
#include "fruit.hh"
using namespace std;

list<Fruit> fusio_ordenada(const list<Fruit>& a, const list<Fruit>& b){

    auto ita=a.begin();

    auto itb=b.begin();

    list<Fruit> res;

    while(ita!=a.end() && itb!=b.end()){

        if(ita->is_greater_than(*itb)){

            res.push_back(*ita);

            ++ita;
        }

        else{
            
            res.push_back(*itb);

            ++itb;
        
        }


    }

    while(ita!=a.end()){

        res.push_back(*ita);

        ++ita;
    }

    while(itb!=b.end()){

        res.push_back(*itb);

        ++itb;
    }

    return res;
}
