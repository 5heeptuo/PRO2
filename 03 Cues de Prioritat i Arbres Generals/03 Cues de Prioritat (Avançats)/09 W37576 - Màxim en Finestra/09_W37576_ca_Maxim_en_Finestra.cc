// Màxim en Finestra
// https://jutge.org/problems/W37576_ca
// W37576_ca:std:none:PRO2
// Created on 2026/4/1 18:16:34 by kunyu

#include <iostream>
#include "heap.hh"
using namespace std;
using namespace pro2;

struct Elem {

    int valor;
    int index;
};

bool operator>(const Elem& a, const Elem& b) {
    return a.valor > b.valor;
}

int main() {

    Heap<Elem> h;

    int w;

    cin>>w;

    int x;

    int i = 0;

    while(cin>>x){

        h.push({x,i});

        while(!h.empty() && h.top().index<=i-w){

            h.pop();
        }

        cout<<h.top().valor<<endl;

        ++i;
    }


}
