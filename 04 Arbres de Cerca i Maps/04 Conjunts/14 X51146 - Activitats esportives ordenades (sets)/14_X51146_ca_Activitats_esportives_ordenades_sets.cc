// Activitats esportives ordenades (sets)
// https://jutge.org/problems/X51146_ca
// X51146_ca:std:none:PRO2
// Created on 2026/4/2 15:28:42 by kunyu
#include <iostream>
#include <set>
using namespace std;

int main() {


    set<string> tot,cap;


    string s;

    while(cin>>s && s!="."){

        cap.insert(s);
    }

    int k;

    cin>>k;

    while (cin >> s && s != ".") {
        tot.insert(s);   
        cap.erase(s);    
    }


    for(int i=1; i<k; ++i){

        auto it = tot.begin();

        cin>>s;

        while(it!=tot.end() && s!="."){

            if(*it<s){

                auto aux = it;

                it++;

                tot.erase(aux);

            }

            else if(*it>s){

                cap.erase(s);

                cin>>s;
                
            }

            else{

                cap.erase(s);

                it++;

                cin>>s;
            }

        }

        while(it!=tot.end()){

            auto aux = it;

            it++;

            tot.erase(aux);

        }

        while(s!="."){

            cap.erase(s);

            cin>>s;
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
