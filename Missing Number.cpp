#include <iostream>
using namespace std;
int main() {
    int n;
    cin>> n;
    int arr[n];
    int aSum=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        aSum += arr[i];
    }
    int eSum=0;
    for(int i=1;i<=n;i++){
        eSum += i;
    }
    cout<<eSum-aSum;
    return 0;
}
