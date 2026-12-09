#include <iostream>
#include <vector>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long sum = n*(n+1)/2;
    if(sum%2!=0){
        cout<<"No"<<endl;
        return 0;
    }
    long long target = sum/2;
    vector<int> a,b;
    for(int x=n;x>=1;x--){
        if(x<=target){
            a.push_back(x);
            target -= x;
        } else {
            b.push_back(x);
        }
    }
    cout<<"Yes\n"<<a.size()<<"\n";
    for(int x:a) cout<<x<<" ";
    cout<<"\n"<<b.size()<<"\n";
    for(int x:b) cout<<x<<" ";
    cout<<"\n";
    return 0;
}
