#include "breadthTree.hh"
#include <vector>

using namespace std;

typedef BinTree<int> BT;

static vector<BT> tractaNivell(const vector<BT>& nivell, int& seguent) {
    if (nivell.empty()) return vector<BT>();

    vector<int> valors;
    vector<BT> fills;

    for (int i = 0; i < int(nivell.size()); ++i) {
        valors.push_back(seguent);
        ++seguent;

        if (!nivell[i].left().empty()) {
            fills.push_back(nivell[i].left());
        }

        if (!nivell[i].right().empty()) {
            fills.push_back(nivell[i].right());
        }
    }

    vector<BT> fills_fets = tractaNivell(fills, seguent);

    vector<BT> resultat;
    int pos_fill = 0;

    for (int i = 0; i < int(nivell.size()); ++i) {
        BT esquerre;
        BT dret;

        if (!nivell[i].left().empty()) {
            esquerre = fills_fets[pos_fill];
            ++pos_fill;
        }

        if (!nivell[i].right().empty()) {
            dret = fills_fets[pos_fill];
            ++pos_fill;
        }

        resultat.push_back(BT(valors[i], esquerre, dret));
    }

    return resultat;
}

BinTree<int> breadthTree(BinTree<int> t) {
    if (t.empty()) return BT();

    vector<BT> nivell;
    nivell.push_back(t);

    int seguent = 1;

    vector<BT> resultat = tractaNivell(nivell, seguent);

    return resultat[0];
}