// Casino
// https://jutge.org/problems/W49269_ca
// W49269_ca:std:none:G++17
// Created on 2026/3/31 15:02:39 by kunyu

#include <iostream>
#include<map>
#include<sstream>
using namespace std;

int main() {

    map<string,int> m;

    string line;

    while(getline(cin,line) && line!=""){

        string a, b;

        int x;

        stringstream ss(line);

        if(ss>>a>>b){

            if( b=="enters" && m.find(a)==m.end() ){

                m[a]=0;

            }

            else if( b=="leaves" && m.find(a)!=m.end()){

                auto it = m.find(a);

                cout<<it->first<<" has won "<<it->second<<endl;

                m.erase(a);

            }

            else if( b=="wins" && m.find(a)!=m.end() ){

                ss>>x;

                auto jt = m.find(a);

                m[a]=jt->second+x;
            }
        }
    }

    cout<<endl;

    for(auto it = m.begin(); it != m.end(); ++it){

        cout<<it->first<<" is winning "<<it->second<<endl;

    }


}
