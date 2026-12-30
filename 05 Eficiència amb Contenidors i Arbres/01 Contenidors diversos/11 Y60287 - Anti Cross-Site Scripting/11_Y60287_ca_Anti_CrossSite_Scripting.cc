// Anti Cross-Site Scripting
// https://jutge.org/problems/Y60287_ca
// Y60287_ca:std:none:PRO2
// Created on 2026/4/1 19:10:19 by kunyu

#include <iostream>
#include "html_elem.hh"
#include "vstack.hh"
#include <string>
using namespace std;

int main() {

    VStack v;

    string x;

    while(cin>>x){

        if(is_tag(x)){

            cout<<x<<' ';

            if(is_close_tag(x)){

                v.pop();
            }        
            
            else{

                v.push(tag_name(x));
            }

        }

        else{

            bool del = false;

            if(!v.empty() && v.top(0)=="script"){

                bool exc = v.size()>=3 && v.top(0)=="script" && v.top(-1)=="head" &&v.top(-2)=="html";

                if(!exc){

                    del=true;

                }
            }

            if(!del){cout<<x<<' ';}
        }

    }

}
