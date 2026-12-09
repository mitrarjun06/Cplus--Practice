// Iterative Approach

#include <iostream>
using namespace std;

int factorial(int X){
int ans=1;
for(int i =1; i<=X;i++){
ans = ans * i;
}
return ans;
}

// Recursive Approach

#include <bits/stdc++.h>
using namespace std;

int factorial ( int n){
if ( n==0){
return 1;
}
return n * factorial(n-1);
}
