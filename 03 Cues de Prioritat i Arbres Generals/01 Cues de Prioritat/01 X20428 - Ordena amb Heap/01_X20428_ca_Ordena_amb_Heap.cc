// Ordena amb Heap
// https://jutge.org/problems/X20428_ca
// X20428_ca:std:none:PRO2
// Created on 2026/3/12 17:15:47 by kunyu

#include <iostream>
#include "heap.hh"
#include "assert.hh"
using namespace std;
using namespace pro2;

int main() {

    Heap<int> h;

    int x;

    while(cin>>x){

        h.push(x);
    }

    bool first = true;
    
    while (!h.empty()) {
        if (!first) cout << ' ';
        cout << h.top();
        h.pop();
        first = false;
    }
    cout << endl;

}
