// Rànking de tennis (1)
// https://jutge.org/problems/Z99038_ca
// Z99038_ca:std:none:G++17
// Created on 2026/3/31 15:32:18 by kunyu

#include <iostream>
#include <string>
#include <map>
#include <algorithm>
#include <vector>
using namespace std;

struct Jugador {
    string nom;
    int punts;
};

// Llegeix un jugador de l'entrada.
// Retorna cert si s'ha llegit correctament, fals si s'ha arribat a "---".
bool llegeix_jugador(string& codi, string& nom) {
    cin >> codi;
    if (codi == "---") {
        return false;
    }
    // std::ws és un manipulador que descarta els espais en blanc del flux
    getline(cin >> ws, nom);
    return true;
}

bool ordenar(const pair<string,int> &a,const pair<string,int> &b){
    if(a.second==b.second){
        return a.first<b.first;
    }
    return a.second>b.second;
}

int main() {

    string codi, nom;

    map<string, pair<string,int>> m;

    while(llegeix_jugador(codi,nom)){

        m[codi]={nom,0};

    }

    int x;

    while(cin>>codi>>x){

        auto it = m.find(codi);

        m[codi]={it->second.first,it->second.second+x};
    }

    vector<pair<string,int>> ranking;

    auto it = m.begin();

    while(it!=m.end()){

        ranking.push_back({it->second.first, it->second.second});

        ++it;
    }

    int a = 1;

    sort(ranking.begin(), ranking.end(),ordenar);

    for(auto jt = ranking.begin(); jt!=ranking.end(); ++jt){

        cout<<a<<". "<<jt->first<<" - "<< jt->second<<endl;

        ++a;
    }


}
