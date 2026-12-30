
#include <string>
#include <vector>
using namespace std;

#include "player.hh"

/*
   Implementa la funció `winners` i envia només aquest fitxer al Jutge.
*/
vector<string> winners(vector<Player>::iterator begin, vector<Player>::iterator end){

   vector<string>s;

   if(begin==end){

      return s;

   }

   int max;

   max=(*begin).score;

   for (auto it = begin; it != end; ++it) {

      if (it->score > max){

         max = it->score;

      } 

    }

   for (auto it = begin; it != end; ++it) {

      if (it->score == max){

         s.push_back(it->name);
      }
        
    }

    return s;


}
