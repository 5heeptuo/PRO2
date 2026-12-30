#include <iostream>
#include <string>
#include <cstdlib>
#include <vector>
#include <memory>

using namespace std;

#include "BinTree.hh"

int getIdVar(string s)
{
	return atoi(s.substr(1).c_str());
}

struct InfoNode{

	int mida;
	int suma;
	shared_ptr<InfoNode> esq;

	shared_ptr<InfoNode> dre;

	InfoNode (int mida, int suma, shared_ptr<InfoNode> esq, shared_ptr<InfoNode>dre) : mida(mida), suma(suma), esq(esq), dre(dre){}
};


struct  Variable
{
	BinTree<int> arbre;

	shared_ptr<InfoNode> info;
};

int mida(shared_ptr<InfoNode> p){
	if(p == nullptr) return 0;

	return p->mida;
}

int suma(shared_ptr<InfoNode> p){

	if(p==nullptr) return 0;

	return p->suma;
}




int main()
{
	//...
	string s1, s2, s3, s4, s5, s6, s7;
	int numvars;
	cin >> s1 >> numvars >> s2;

	vector<Variable> v(numvars);

	while (cin >> s1 >> s2) {

		if (s1[0] == 't') {
			int idvar = getIdVar(s1);
			if (s2 == "=BinTree(") {
				int value;
				cin >> value >> s3 >> s4 >> s5 >> s6 >> s7;
				int idvar1 = getIdVar(s4);
				int idvar2 = getIdVar(s6);

				v[idvar].arbre = BinTree<int>(value,v[idvar1].arbre,v[idvar2].arbre);

				shared_ptr<InfoNode> esq = v[idvar1].info;

				shared_ptr<InfoNode> dre = v[idvar2].info;

				int nova_mida = 1+mida(esq)+mida(dre);

				int nova_suma = value + suma(esq) + suma(dre);

				v[idvar].info = make_shared<InfoNode>(nova_mida,nova_suma,esq,dre);

			} else if (s2 == "=") {
				cin >> s3 >> s4;
				int idvar1 = getIdVar(s3);
				if (s4 == ".left();") {

					v[idvar].arbre = v[idvar1].arbre.left();
					v[idvar].info = v[idvar1].info->esq;

				} else {

					v[idvar].arbre = v[idvar1].arbre.right();
					v[idvar].info = v[idvar1].info->dre;
				}
			}
		} else if (s1 == "cout<<") {
			int idvar = getIdVar(s2);
			cin >> s3;
			//...
			v[idvar].arbre.setOutputFormat(BinTree<int>::INLINEFORMAT);
			cout << v[idvar].arbre << endl;
		} else if (s1 == "cout<<size(") {
			int idvar = getIdVar(s2);
			cin >> s3;
			cout << mida(v[idvar].info) << endl;
		} else if (s1 == "cout<<sum(") {
			int idvar = getIdVar(s2);
			cin >> s3;
			cout << suma(v[idvar].info) << endl;
		}
	}
}