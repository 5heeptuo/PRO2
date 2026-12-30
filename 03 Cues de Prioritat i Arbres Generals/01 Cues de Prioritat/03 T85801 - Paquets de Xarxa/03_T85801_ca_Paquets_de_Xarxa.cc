// Paquets de Xarxa
// https://jutge.org/problems/T85801_ca
// T85801_ca:std:none:PRO2
// Created on 2026/3/12 17:51:19 by kunyu

#include <iostream>
#include "heap.hh"
#include "assert.hh"
using namespace std;
using namespace pro2;

struct Paquet {
    int prioritat;
    string origen, desti;
};

bool operator>(const Paquet& p1, const Paquet& p2) {
    return p1.prioritat > p2.prioritat;
}

int main() {

    Paquet p;

    Heap<Paquet> h;

    int n;

    cin>>n;

    int s=h.size();

    while(cin>>p.prioritat>>p.origen>>p.desti){

        
        if(s==n){

            cout<<h.top().prioritat<<" "<<h.top().origen<<" "<<h.top().desti<<endl;

            h.pop();

            s=h.size();
        }
            h.push(p);

            s=h.size();
            

    }

    while(!h.empty()){

        cout<<h.top().prioritat<<" "<<h.top().origen<<" "<<h.top().desti<<endl;

        h.pop();
    }

}
