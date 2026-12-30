
#include <map>
#include <iostream>
using namespace std;

char up(char c){

   return c-'a'+'A';
}

string to_morse(string s, const map<char, string>& M){

   int n = s.size();

   string r;

   for(int i=0; i<n; ++i){

      char c = s[i];

      if(c>='a' && c<='z'){

         c=up(s[i]);
      }

      auto it = M.find(c);

      if(it!=M.end()){

         if(r!=""){r+=' ';}
         
         r+=it->second;
      }
 
   }

   return r;
}

int main() {
   map<char, string> M;
   M['A'] = ".-";   M['B'] = "-..."; M['C'] = "-.-."; M['D'] = "-..";
   M['E'] = ".";    M['F'] = "..-."; M['G'] = "--.";  M['H'] = "....";
   M['I'] = "..";   M['J'] = ".---"; M['K'] = "-.-";  M['L'] = ".-..";
   M['M'] = "--";   M['N'] = "-.";   M['O'] = "---";  M['P'] = ".--.";
   M['Q'] = "--.-"; M['R'] = ".-.";  M['S'] = "...";  M['T'] = "-";
   M['U'] = "..-";  M['V'] = "...-"; M['W'] = ".--";  M['X'] = "-..-";
   M['Y'] = "-.--"; M['Z'] = "--..";
   M['0'] = "------"; M['1'] = ".-----"; M['2'] = "..---"; M['3'] = "...--";
   M['4'] = "....-";  M['5'] = ".....";  M['6'] = "-...."; M['7'] = "--...";
   M['8'] = "---..";  M['9'] = "----.";

   string s;
   getline(cin, s);
   cout << to_morse(s, M) << endl;   
}
