#include <iostream>
#include <string.h>
#include <algorithm>
using namespace std;
int main(){
    string s;
    cin>>s;
    int freq[26] = {0};
    for(char c:s){
        freq[c-'A']++;
    }
    int odd = 0;
    for(int i = 0; i < 26; i++){
        if(freq[i] % 2 != 0){
            odd++;
        }
    }
    if(odd>1){
        cout<<"NO SOLUTION\n";
        return 0;
    }
    string left = "", mid = "";
    for(int i=0;i<26;i++){
        char ch = 'A'+i;
        left.append(freq[i]/2,ch);
        if(freq[i]%2!=0){
            mid += ch;
        }
    }
    string right = left;
    reverse(right.begin(),right.end());
    cout<<left+mid+right<<endl;
    return 0;
    
}
