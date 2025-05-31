#include <iostream>
using namespace std;

long long int dp[101] = {0, 1, 1, 1, 2, 2, 3, 4, 5, 7, 9, };

long long int solve(int n){
    if(n<10){
        return dp[n];
        
    }
    else if(dp[n]!=0) return dp[n];
    
    return dp[n] = solve(n-1)+solve(n-5);
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    for(int i = 0; i<t; i++){
        int n;
        cin>>n;   
        cout<<solve(n)<<"\n";
    }
    return 0;
}
