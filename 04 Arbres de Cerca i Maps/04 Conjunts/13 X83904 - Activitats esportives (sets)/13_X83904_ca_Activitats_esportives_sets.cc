// Activitats esportives (sets)
// https://jutge.org/problems/X83904_ca
// X83904_ca:std:none:PRO2
// Created on 2026/3/30 17:36:52 by kunyu

#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {

    set<string> tot;

    string s;

    while(cin>>s && s!="."){

        tot.insert(s);
    }

    set<string> cap = tot;


    int k;

    cin>>k;

    for(int i=0; i<k; ++i){

        set<string> temp = tot;

        while(cin>>s && s!="."){

            cap.erase(s);

            temp.erase(s);
        }

        for(auto it = temp.begin(); it!=temp.end(); ++it){

            tot.erase(*it);
        }
    }

    

  
    cout << "Totes les activitats:";
    for (auto it = tot.begin(); it != tot.end(); ++it) {
        cout << ' ' << *it;
    }
    cout << endl;


    cout << "Cap activitat:";
    for (auto it = cap.begin(); it != cap.end(); ++it) {
        cout << ' ' << *it;
    }
    cout << endl;
}