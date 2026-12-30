#include <iostream>
#include <stack>
#include <string>
#include <vector>


using namespace std;

int main(){

    string x;
    
    while(cin>>x){

        int m = x.size();

        stack<char> p;

        int res = 0;

        for(int i = 0; i<m; i++) {

            if(x[i]=='('){
            
                p.push(x[i]);
            }

            else{

                while(!p.empty()){
                    
                    p.pop();
                    
                    res++;
                }
            }
        }
            
        cout<<res<<endl;

    }   

}