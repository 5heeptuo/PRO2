// Freqüència de paraules amb diccionaris (amb esborrat)
// https://jutge.org/problems/X79905_ca
// X79905_ca:std:none:PRO2
// Created on 2026/3/30 14:54:45 by kunyu

#include <iostream>
#include <map>
using namespace std;

int main() {

    map<string,int> m;

    char a;

    string b;

    while(cin>>a>>b){

        

        if (a == 'a') {
            auto p = m.insert({b, 0}); 
            ++p.first->second;          
        }

        else if(a=='e'){

            auto it = m.find(b);

            if(it!=m.end()){

                m[b]=--it->second;            
                
                if(it->second==0){

                    it = m.erase(it);
                }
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