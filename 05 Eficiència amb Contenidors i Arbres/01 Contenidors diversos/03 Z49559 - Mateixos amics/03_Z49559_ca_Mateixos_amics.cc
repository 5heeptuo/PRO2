// Mateixos amics
// https://jutge.org/problems/Z49559_ca
// Z49559_ca:std:none:G++17
// Created on 2026/3/31 03:36:10 by kunyu

#include <iostream>
#include<map>
#include<set>
#include<vector>
using namespace std;

int main() {

    map<string,set<string>> m;

    string a, b;

    while(cin>>a>>b){

        m[a].insert(b);

        m[b].insert(a);
    }

    map<set<string>,vector<string>> amics;

    for(auto it = m.begin(); it != m.end(); ++it){

        amics[it->second].push_back(it->first);
    }


    for(auto jt = amics.begin(); jt!=amics.end(); jt++){

        if(jt->second.size()>=2){

            for(auto kt = jt->second.begin(); kt != jt->second.end(); ++kt){

                if(kt==jt->second.begin()){

                    cout<<*kt;
                }

                else{

                    cout<<' '<<*kt;
                }
                
            }

            cout<<endl;

        }  

    }

}
