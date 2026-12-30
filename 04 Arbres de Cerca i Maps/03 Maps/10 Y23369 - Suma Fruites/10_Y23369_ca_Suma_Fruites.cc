// Suma Fruites
// https://jutge.org/problems/Y23369_ca
// Y23369_ca:std:none:G++17
// Created on 2026/3/30 03:12:23 by kunyu

#include <iostream>
#include<map>
using namespace std;

int main() {

    map<string,int>m;

    string a;

    int b;

    while(cin>>a>>b){

        auto it = m.find(a);

        if(it!=m.end()){

            m[a]=it->second + b;
        }

        else{

            m[a]=b;
        }
    }

    auto it = m.begin();

    while(it!=m.end()){

        cout<<it->first<<" "<<it->second<<endl;

        it++;
    }
}
