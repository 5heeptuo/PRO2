// Ok Cupid
// https://jutge.org/problems/V42348_ca
// V42348_ca:std:none:G++17
// Created on 2026/3/30 17:02:35 by kunyu

#include <iostream>
#include<map>
#include<vector>
using namespace std;

int main() {

    map<string,int> m;

    map<int,vector<string>> g;

    string a;

    int b;

    while(cin>>a>>b){

        m[a]=b;

        g[b].push_back(a);
    }

    for(auto it=m.begin(); it!=m.end(); ++it){

        cout<<it->first;

        auto jt = g.find(-it->second);

        if(jt!=g.end()){

            for(auto it1=jt->second.begin(); it1!=jt->second.end(); ++it1){
        
                if(*it1!=it->first){

                    cout<<" "<<*it1;
                }
            }
        }
        cout<<endl;
    }
    

}
