#include <iostream>
using namespace std;

int dp[1000001]={0,};
int min(int a, int b){
    return a<b?a:b;
}

int makeOne(int n){
    if(dp[n]!=0) return dp[n];
    if(n==1) return dp[n] = 0;
    else if(n==2) return dp[n] = 1;
    else if(n==3) return dp[n] = 1;
    else {
        if(n%6==0)
            return dp[n] = min(makeOne(n/3), makeOne(n/2))+1;
        else if(n%3==0)
            return dp[n] = min(makeOne(n/3), makeOne(n-1))+1;
        else if(n%2==0)
            return dp[n] = min(makeOne(n/2), makeOne(n-1))+1;
        else
            return dp[n] = makeOne(n-1)+1;
    }
}

int main() {
    int n;
    cin>>n;
    cout<<makeOne(n)<<endl;
}
