// Turistes
// https://jutge.org/problems/U20331_ca
// U20331_ca:std:none:G++17
// Created on 2026/3/31 14:02:02 by kunyu

#include <iostream>
#include<map>
#include<vector>
#include<sstream>
#include<set>
using namespace std;

int main() {

    map<pair<string,string>,set<string>> m;

    string line;

    while(getline(cin,line) && line!=""){

        
        string a, b, c;

        stringstream ss(line);

        if(ss>>a>>b>>c){

            m[{b,c}].insert(a);
        }
        
    }

    for(auto jt = m.begin(); jt!=m.end(); jt++){

        if(jt->second.size()>=2){
            
            cout<<jt->first.first<<" "<<jt->first.second<<":";
        
            for(auto i=jt->second.begin(); i!=jt->second.end(); ++i){
                
                cout<<" "<<*i;

            }

            cout<<endl;
        }

    }

}
