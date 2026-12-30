#include <list>
using namespace std;

void ordenacio_seleccio(list<int>::iterator begin, list<int>::iterator end){

    for(auto i=begin; i!=end; ++i){

        auto min=i;

        for(auto it=i; it!=end; ++it){

            if(*it<*min){
                min=it;
            }
        }

        /*if(min!=i){

            int a=*i;

            *i=*min;

            *min=a;
        }*/

        if(min!=i){

            swap(*i,*min);
        }
    }


}
