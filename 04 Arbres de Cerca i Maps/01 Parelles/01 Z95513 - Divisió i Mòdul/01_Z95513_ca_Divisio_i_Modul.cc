// Divisió i Mòdul
// https://jutge.org/problems/Z95513_ca
// Z95513_ca:std:structs:G++17
// Created on 2026/3/26 17:33:54 by kunyu

#include <iostream>
using namespace std;

pair<int, int> divmod(int a, int b){


    pair <int,int> p={a/b,a%b};

    return p;


}

int main() {
   int a, b;
   cin >> a >> b;
   pair<int, int> p = divmod(a, b);
   cout << p.first << ' ' << p.second << endl;
}

