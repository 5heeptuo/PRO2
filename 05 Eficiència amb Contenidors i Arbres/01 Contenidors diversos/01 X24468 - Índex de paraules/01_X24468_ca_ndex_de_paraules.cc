// Índex de paraules
// https://jutge.org/problems/X24468_ca
// X24468_ca:std:none:G++17
// Created on 2026/3/31 02:54:16 by kunyu

#include <iostream>
#include<map>
#include<set>
#include<string>
#include<vector>
using namespace std;

int main() {

    map<string,vector<int>> m;

    string x;

    int pos = 1;

    while(cin>>x){

        m[x].push_back(pos);
            
        pos++;

    }

    for(auto jt = m.begin(); jt!=m.end(); jt++){

        cout<<jt->first<<":";

        for(auto i=jt->second.begin(); i<jt->second.end(); ++i){

            cout<<" "<<*i;
        }

        cout<<endl;

    }
    
}
