// K nombres més freqüents
// https://jutge.org/problems/X14956_ca
// X14956_ca:std:none:G++17
// Created on 2026/3/31 16:31:49 by kunyu

#include <iostream>
#include<map>
#include<vector>
#include<algorithm>
using namespace std;


bool cmp(const pair<int,int> &a, const pair<int,int> &b){

    if(a.second==b.second){

        return a.first<b.first;
    }

    return a.second>b.second;
}

int main() {

    int n, k;

    while(cin>>n>>k){
        
        vector<int> v(100001,0);
        
        int x;

        for(int i=0; i<n; ++i){
            
            cin>>x;

            v[x]++;

        }

        vector<pair<int,int>> p;

        for(int i = 1; i<=100000; ++i){

            if(v[i]>0){

                p.push_back({i,v[i]});
            }

            
        }
        
        sort(p.begin(),p.end(),cmp);

        for(int i = 0; i<k; ++i){

            cout<<p[i].first<<endl;
        }

        cout<<"---"<<endl;
    }

}
