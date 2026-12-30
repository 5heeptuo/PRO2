#include <iostream>
#include "heap.hh"
#include <algorithm>
#include <vector>
using namespace std;
using namespace pro2;


struct Punt
{
    double x, y;

    double d;
};


bool operator>(const Punt& a, const Punt& b) {
    if (a.d != b.d) return a.d > b.d;
    if (a.x != b.x) return a.x > b.x;
    return a.y > b.y;
}


bool operator<(const Punt& a, const Punt& b) {
    if (a.d != b.d) return a.d < b.d;
    if (a.x != b.x) return a.x < b.x;
    return a.y < b.y;
}

void escriu_tauler(Heap<Punt> h) {
    vector<Punt> v;

    while (!h.empty()) {
        v.push_back(h.top());
        h.pop();
    }

    for (int i = (int)v.size() - 1; i >= 0; --i) {
        cout << "(" << v[i].x << ", " << v[i].y << ")" << endl;
    }
}


int main() {

    Heap<Punt> h;

    int k,m;

    cin>>k>>m;

    double x, y;

    int i=0;

    bool primer = true;

    while(cin>>x>>y){

        Punt p;

        p.x = x;

        p.y = y;

        p.d = x*x+y*y;

        if(h.size()<k){

            h.push(p);
        }

        else if(p<h.top()){

            h.pop();

            h.push(p);
        }

        i++;

        if (i % m == 0) {
            if (!primer) cout << "---" << endl;
            escriu_tauler(h);
            primer = false;
        }

    }        
    
    if (i % m != 0) {
        
        if (!primer) cout << "---" << endl;
            escriu_tauler(h);
        }
}
