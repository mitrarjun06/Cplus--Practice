#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    if(n>=4){
        int i=n,j=n-1;
        while(i>0){
            cout<<i<<" ";
            i=i-2;
        }
        while(j>0){
            cout<<j<<" ";
            j=j-2;
        }
    }
}
