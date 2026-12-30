#include <iostream>
#include <map>
#include <set>
using namespace std;

struct Bot{

    set<string> url;

    int time;

    int rep;

    bool is_bot;

    Bot(){

        rep = 0;

        is_bot = false;
    }
};


int main(){

    string path,ip;

    int time;

    map<string,Bot> m;

    bool trobat = false;

    while(cin>>ip>>path>>time){
        Bot b;

        if(m.find(ip) == m.end()){        
            
        b.time = time;

        b.url.insert(path);

        b.rep = 1;

        m[ip] = b;

        }

        else{

            m[ip].url.insert(path);

            if(time-m[ip].time<100){

                m[ip].rep++;
            }

            else{

                m[ip].rep = 1;

            }
            
            m[ip].time = time;

            if(m[ip].rep>=20){
                
                m[ip].is_bot = true; 

                trobat = true;
            
            }

            
        }

    }

    if(!trobat){

        cout<<"No bots"<<endl;
    }

    else{

        for(auto it = m.begin(); it!=m.end(); it++){

            if(it->second.is_bot){

                cout<<it->first;

                for(auto jt = it->second.url.begin(); jt!=it->second.url.end(); jt++){

                    cout<<" "<<*jt;
                }
                
                cout<<endl;
            }
            
            
        }

        
    }
}