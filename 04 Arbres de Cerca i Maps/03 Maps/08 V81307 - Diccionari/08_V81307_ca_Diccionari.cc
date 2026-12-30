// Diccionari
// https://jutge.org/problems/V81307_ca
// V81307_ca:std:none:G++17
// Created on 2026/3/26 18:56:45 by kunyu

#include <iostream>
#include<map>
#include<sstream>
using namespace std;

int main() {

    string l;

    map<string,string> M;

    pair<string,string> p;

    while(getline(cin,l) && l!=""){

        string a,b;
        
        stringstream ss(l);

        if(ss>>a>>b){

            M[a]=b;
        }
    }

    string x;

    while(cin>>x){

       auto it = M.find(x);

        if(it!=M.end()){

            cout<<it->second<<endl;

        }
       
        else {
        
            cout<<"<not found>"<<endl;
        }

    }

}
