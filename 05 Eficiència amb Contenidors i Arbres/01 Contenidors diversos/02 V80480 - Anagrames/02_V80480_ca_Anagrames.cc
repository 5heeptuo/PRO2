// Anagrames
// https://jutge.org/problems/V80480_ca
// V80480_ca:std:none:G++17
// Created on 2026/3/31 03:23:04 by kunyu

#include <iostream>
#include<map>
#include<algorithm>
#include<set>
using namespace std;

int main() {

    map<string, set<string>> m;

    string x;

    while(cin>>x){

        string a = x;

        sort(x.begin(),x.end());

        m[x].insert(a);


    }

    for(auto it = m.begin(); it!=m.end(); ++it){

        cout<<it->first<<":";

        for(auto jt = it->second.begin(); jt!=it->second.end(); ++jt){

            cout<<" "<<*jt;
        }

        cout<<endl;
    }

    

}
