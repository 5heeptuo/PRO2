// Rànking de tennis (2)
// https://jutge.org/problems/U14997_ca
// U14997_ca:std:none:G++17
// Created on 2026/3/31 22:57:33 by kunyu

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

struct Jugador {
    string nom;
    int punts;
    int ranking;
};

// Llegeix un jugador de l'entrada.
// Retorna cert si s'ha llegit correctament, fals si s'ha arribat a "---".
bool llegeix_jugador(string& codi, string& nom, int& punts) {
    cin >> codi;
    if (codi == "---") return false;
    cin >> punts;
    // std::ws és un manipulador que descarta els espais en blanc del flux
    getline(cin >> ws, nom);
    return true;
}

bool cmp(const pair<string,Jugador>& a, const pair<string,Jugador>& b) {
    if (a.second.punts == b.second.punts) {
        return a.second.nom < b.second.nom;
    }
    return a.second.punts > b.second.punts;
}
int main() {

    vector<pair<string,Jugador>> v;

    string codi, nom;
    int punts;
    while(llegeix_jugador(codi,nom,punts)){

        Jugador j;

        j.nom=nom;
        j.punts=punts;
        j.ranking=0;

        v.push_back({codi,j});
    }

    sort(v.begin(),v.end(),cmp);

    int n = v.size();
    
    for(int i=0; i<(int)n; ++i){

        v[i].second.ranking=i+1;
    }

    unordered_map<string,int> m1;

    

    for(int i=0; i<n; ++i){

        m1[v[i].first]=i;
    }


    while(cin>>codi>>punts){

        v[m1[codi]].second.punts+=punts;
    }

    sort(v.begin(),v.end(),cmp);

    for(int i=0; i<n; i++){

        int new_ = i+1;

        int old = v[i].second.ranking;

        cout<<i+1<<". "<<v[i].second.nom<<" - "<<v[i].second.punts;

        if(new_<old){

            cout<<" [+"<<old-new_<<"]"<<endl;

        }

        else if(old<new_){

            cout<<" [-"<<new_-old<<"]"<<endl;

        }

        else{

            cout<<" [=]"<<endl;
        }

            
    }





    

    

}
