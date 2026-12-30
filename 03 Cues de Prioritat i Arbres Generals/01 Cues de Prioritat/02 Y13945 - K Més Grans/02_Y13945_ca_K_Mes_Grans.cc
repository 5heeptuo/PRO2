// K Més Grans
// https://jutge.org/problems/Y13945_ca
// Y13945_ca:std:none:PRO2
// Created on 2026/3/12 17:46:22 by kunyu

#include <iostream>
#include "heap.hh"
#include "assert.hh"
using namespace std;
using namespace pro2;

int main() {

    Heap<int> h;

    int n;

    cin>>n;

    int x;

    while(cin>>x){

        h.push(x);
    }

    bool first = true;
    
    for(int i=0; i<n; ++i){
        if (!first) cout << ' ';
        cout << h.top();
        h.pop();
        first = false;
    }
    cout << endl;



}
