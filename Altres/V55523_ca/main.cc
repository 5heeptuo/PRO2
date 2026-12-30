#include <cassert>
#include <iostream>
#include <list>
#include <sstream>
using namespace std;

/**
 * @pre  cierto
 * @post se devuelve si l1 y l2 son iguales de forma circular
 */
bool circularly_equal(const list<int>& L1, const list<int>& L2){

	if(L1.size() != L2.size()) return false;

	if(L1.empty()||L2.empty()) return true;

	auto kt = L1.begin();

	int n = L1.size();
	
	for(int i = 0; i<n; ++i){
		
		auto it2 = L2.begin();

		auto it = kt;
		
		bool ok = true;

		for(int j = 0; j<n && ok; ++j){

			if(*it!=*it2) ok = false;

			else {
				it++;

				it2++;

				if(it==L1.end()) it = L1.begin();
			}

		}

		if(ok) return true;

		kt++;

	}

	return false;


}

