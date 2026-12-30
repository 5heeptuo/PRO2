#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>

using namespace std;

int main() {
    int preu_minim;
    cin >> preu_minim;


    vector<pair<int, string>> historial;

   
    unordered_set<string> retirats;

    string tipus;

    while (cin >> tipus) {
        if (tipus == "oferta") {
            string nom;
            int quantitat;
            cin >> nom >> quantitat;

            
            if (retirats.count(nom)) continue;

            
            int millor_actual = preu_minim;
            if (!historial.empty()) millor_actual = historial.back().first;

            if (quantitat > millor_actual) {
                historial.push_back({quantitat, nom});
                cout << "millor oferta: " << quantitat << " (" << nom << ")" << endl;
            }
        }
        else if (tipus == "retira") {
            string nom;
            cin >> nom;

     
            if (retirats.count(nom)) continue;

            retirats.insert(nom);

            if (!historial.empty() && historial.back().second == nom) {
          
                while (!historial.empty() && retirats.count(historial.back().second)) {
                    historial.pop_back();
                }

                if (!historial.empty()) {
                    cout << "millor oferta: "
                         << historial.back().first
                         << " (" << historial.back().second << ")" << endl;
                }
            }
        }
    }

    if (historial.empty()) {
        cout << "no hi ha guanyador" << endl;
    }
    else {
        cout << "guanyador: "
             << historial.back().second
             << " (" << historial.back().first << ")" << endl;
    }
}