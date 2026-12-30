#include <iostream>
#include <sstream>
#include<stack>
#include "html_elem.hh"

using namespace std;

/**
 * @brief Determina si una seqüència de paraules és una pàgina HTML correcta
 * 
 * @param in Un `stream` d'entrada d'on llegir les paraules
 * @returns `true` si la seqüència llegida de `in` és una pàgina HTML, `false` altrament.
 */
bool is_correct_html(istream& in){
    string word;

    stack<string> s;

    bool html = false;

    // Llegeix cada paraula del canal d'entrada `in` mentre es pugui
    while (in >> word) {

        if(is_tag(word)){

            if(!is_close_tag(word)){

                if(word == "<html>"){

                    html = !html;

                    if(!s.empty()){

                        return false;
                    }
                }

                s.push(word);
            }

            else{

                if(s.empty()) {return false;}

                if(tag_name(word)!=tag_name(s.top())){

                    return false;
                    
                }

                else{

                    s.pop();

                }
            }

        }     
        
        else{

            if(!html){

                return false;
            }

        }
    }

    
    return s.empty() && html;

    
}




/*int main() {
    string line;
    while (getline(cin, line)) {
        istringstream iss(line);
        cout << (is_correct_html(iss) ? "HTML" : "text") << endl;
    }
    return 0;
}
*/