#include <iostream>
using namespace std;
int main() {
    int n;
    cin>> n;
    char arr[n];
    cin>>arr;int Max=0;int count=1;
    for(int i=0;i<n-1;i++){
        if(arr[i] == arr[i+1]){
            count++;
            Max = max(Max,count);
        }else{
            count=1;
        }
    }
    cout<<Max;
    return 0;
}
