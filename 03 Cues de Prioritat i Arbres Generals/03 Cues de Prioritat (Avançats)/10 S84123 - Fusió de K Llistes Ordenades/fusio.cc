#include <list>
#include <vector>
#include "heap.hh"
using namespace std;
using namespace pro2;

// Implementa aquí la funció fusiona_llistes
list<int> fusiona_llistes(const vector<list<int>>& llistes){

    int k = llistes.size();

    vector<list<int>::const_iterator> it(k),jt(k);

    Heap<pair<int,int>> h;

    for(int i = 0; i<k; ++i){

        it[i]=llistes[i].begin();

        jt[i]=llistes[i].end();

        if(it[i]!=jt[i]){

            h.push({*it[i],i});
            ++it[i];
        }
    }

    list<int> res;

    while(!h.empty()){

        int maz = h.top().first;

        int i = h.top().second;

        h.pop();

        res.push_back(maz);

        if(it[i]!=jt[i]){

            h.push({*it[i],i});

            ++it[i];
        }

    }

    return res;

}
