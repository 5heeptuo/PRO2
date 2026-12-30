#include<iostream>
#include<list>

using namespace std;

int main(){

    list<int> L;

    string x;

    auto it=L.end();

    while(cin>>x){

        if(x=="ins"){

            int a;

            cin>>a;

            it = L.insert(it,a);

        }

        else if(x=="del" && it != L.end()){

            it = L.erase(it);

        }

        else if(x=="++" && it!=L.end()){

            it++;
        }

        else if(x=="--" && it!=L.begin()){

            it--;
        }
    }

    bool primer = false;

    for(auto i=L.begin(); i!=L.end();++i){

        if(!primer){

            if(i==it){

                cout<<"["<<*i<<"]";

            }

            else {cout<<*i;}

            primer=true;
        }

        
        else {
            
            if(i==it){

                cout<<" "<<"["<<*i<<"]";
            }

            else {cout<<" "<<*i;}
        }
    }   

    if(it==L.end()){

        cout<<" []";
    }

    cout<<endl;
}
