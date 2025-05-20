#include <iostream>
using namespace std;

int dp[1000];

int fact(int n){
    if(dp[n]!=0) return dp[n];
    if(n==1) return 1;
    if(n==2) return 2;
    return dp[n] = (fact(n-1)+fact(n-2))%10007;
}

int solve(int n){
    int total;
    total = fact(n)%10007;
    return total;
}


int main() {
    int n;
    cin>>n;

    cout<<solve(n);
    return 0;
}
