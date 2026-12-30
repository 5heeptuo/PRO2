// Freqüència de paraules amb diccionaris
// https://jutge.org/problems/X34352_ca
// X34352_ca:std:none:PRO2
// Created on 2026/3/30 02:59:40 by kunyu

#include <iostream>
#include <map>
using namespace std;

int main() {

    map<string,int> m;

    char a;

    string b;

    while(cin>>a>>b){

        

        if(a=='a'){

            auto it = m.find(b);

            if(it!=m.end()){

                m[b]=it->second+1;
            }

            else{

                m[b]=1;
            }
        }

        else if(a=='f'){

            auto it = m.find(b);

            if(it!=m.end()){

                cout<<it->second<<endl;

            }

            else{

                cout<<"0"<<endl;
            }
        }
    }

}
