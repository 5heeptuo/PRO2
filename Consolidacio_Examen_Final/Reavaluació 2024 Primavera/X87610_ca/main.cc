#include <iostream>
#include <stack>
#include <string>
#include <vector>


using namespace std;

int main(){

    string x;
    
    while(cin>>x){

        int m = x.size();

        stack<int> p;

        vector<int> v(m,0);

        int res = 0;

        for(int i = 0; i<m; i++) {

            if(x[i]=='('){
            
                p.push(i);
            }

            else{

                int j = p.top();

                p.pop();

                v[i]=1;

                if(j>0){

                    v[i] +=v[j-1];
                }

                res +=v[i];


            }
        }
            
        cout<<res<<endl;

    }   

}