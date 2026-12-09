#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
void printNumbers(int current, int N){
if (current > N){
return;
}
cout<<current<<" ";
printNumbers(current+1,N);
}

int main(){
Solution sol;
int N = 10;
sol.printNumbers(1,N);
cout<<"\n";
return 0;
}
