#include <string>
#include <vector>
using namespace std;

string join(vector<string>::iterator begin, vector<string>::iterator end,string separador){

    string res;

    if(begin==end){

        return res;
    }

    res+=*begin;

    begin++;

    while(begin!=end){

        res+=separador;

        res+=*begin;

        ++begin;
    }

    return res;





}