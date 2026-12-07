#include <iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int y,x;
        cin>>y>>x;
        int k = max(y,x);
        if(k%2==0){
            if(y==k){
                cout<<k*k-x+1<<endl;
            }else{
                cout<<(k-1)*(k-1)+y<<endl;
            }
        }else{
            if(x==k){
                cout<<k*k-y+1<<endl;
            }else{
                cout<<(k-1)*(k-1)+x<<endl;
            }
        }
    }
}
