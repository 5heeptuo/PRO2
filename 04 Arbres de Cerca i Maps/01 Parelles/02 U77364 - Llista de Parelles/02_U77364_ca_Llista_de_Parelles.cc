// Llista de Parelles
// https://jutge.org/problems/U77364_ca
// U77364_ca:std:structs:G++17
// Created on 2026/3/26 17:55:55 by kunyu

#include <iostream>
#include <list>
#include <map>
using namespace std;

list<pair<string, int>> all_pairs(map<string, int>& M){

    list<pair<string, int>> l;

    for(auto it = M.begin(); it!=M.end();it++){

        l.push_back({it->first,it->second});

    }

    return l;
}

int main() {
    string s;
    int n;
    map<string, int> M;
    while (cin >> s >> n) {
        M[s] = n;
    }
    list<pair<string, int>> L = all_pairs(M);
    list<pair<string, int>>::iterator it = L.begin();
    for (; it != L.end(); it++) {
        cout << it->first << ' ' << it->second << endl;
    }
}
