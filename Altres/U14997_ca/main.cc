#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

struct Jugador {
    string codi;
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

bool cmp(const Jugador &a, const Jugador &b){

    if(a.punts == b.punts) return a.nom<b.nom;

    return a.punts>b.punts;
}

int main() {

    string codi,nom;

    int punts;

    map<string,Jugador> m;

    vector<Jugador> v;

    while(llegeix_jugador(codi,nom,punts)){

        Jugador j;

        j.codi = codi;

        j.nom = nom;

        j.punts = punts;

        j.ranking = 0;

        v.push_back(j);

        m[codi] = j;

    }

    sort(v.begin(),v.end(),cmp);

    for(size_t i = 0; i<v.size(); ++i){

        v[i].ranking = i+1; //ranking inicial

        m[v[i].codi].ranking = i+1;
    }


    while(cin>>codi>>punts){

        m[codi].punts+=punts; //ranking final

        v[m[codi].ranking-1].punts+=punts;

    }

    sort(v.begin(), v.end(), cmp);


    for(size_t i = 0; i<v.size(); ++i){

        int pos = v[i].ranking;

        int new_pos = pos-(i+1);

        if(new_pos==0){

            cout<<i+1<<". "<<v[i].nom<<" - "<<v[i].punts<<" "<<"[=]"<<endl;
        }

        else if(new_pos>0){

            cout<<i+1<<". "<<v[i].nom<<" - "<<v[i].punts<<" "<<"[+"<<new_pos<<"]"<<endl;

        }

        else if(new_pos<0){

            cout<<i+1<<". "<<v[i].nom<<" - "<<v[i].punts<<" "<<"["<<new_pos<<"]"<<endl;


        }
    }


    









}
