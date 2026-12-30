#include <iostream>
#include "data.hh" 

using namespace std;

int main() {
    Data d;
    int n;

    while (d.llegeix()) { 

        cin >> n; 

        cout << "Data original: ";
        d.escriu();

        cout<<endl;
        
     
        Data nova_data = d.suma_dies(n);

        nova_data.escriu();

        cout << endl;
    }
}