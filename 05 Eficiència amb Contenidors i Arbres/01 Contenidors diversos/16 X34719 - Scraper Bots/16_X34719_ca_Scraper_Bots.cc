// Scraper Bots
// https://jutge.org/problems/X34719_ca
// X34719_ca:std::G++17
// Created on 2026/4/1 21:44:46 by kunyu

#include <iostream>
#include <set>
#include <map>
#include <string>
using namespace std;

struct bot{

    string ip;
    
    set<string> path;

    int rep;

    int time;

    bool is_bot;

    bool first;

    bot() {
        time = 0;
        rep = 0;
        is_bot = false;
        first = true;
    }
};

int main() {

    map<string,bot> m;

    string ip, url;

    int time;

    while(cin>>ip>>url>>time){

        bot &x = m[ip];

        x.path.insert(url);

        if(x.first){

            x.time = time;

            x.rep = 1;

            x.first = false;
        }

        else{

            if(time-x.time<100){x.rep++;}

            else{

                x.rep = 1;
            }

            x.time = time;

            if(x.rep>=20){

                x.is_bot = true;
            }
        }
    }

    bool trobat = false;

    for(auto it = m.begin(); it!=m.end() && !trobat; ++it){

        if(it->second.is_bot){

            trobat = true;
        }
    }

    if(!trobat){

        cout<<"No bots"<<endl;
    }

    else{

        for(auto it = m.begin(); it!=m.end(); ++it){

            if(it->second.is_bot){

                cout<<it->first;

                for(auto jt = it->second.path.begin(); jt!=it->second.path.end(); ++jt){

                    cout<<" "<<*jt;
                }
                
                cout<<endl;
            }

             
        }
    }



}
