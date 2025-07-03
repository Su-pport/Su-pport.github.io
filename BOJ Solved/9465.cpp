#include <iostream>
using namespace std;

#define max(a, b) (((a)>(b))?(a):(b))

int arr[2][100001];
int dp[2][100001];

void init(int a[][100001]){
    for(int i = 0; i<2; i++)
        for(int ii = 0; ii<100001; ii++)
            a[i][ii] = -1;
}

int solve(int i, int n){
    if(n==0) return arr[i][n];
    if(n==1){
        if(i==0) return arr[0][1] + arr[1][0];
        else if(i==1) return arr[1][1]+arr[0][0];
    }
    if(dp[i][n]!=-1) return dp[i][n];

    if(i==0) return dp[i][n] = arr[i][n] + max(solve(1, n-1), solve(1, n-2));
    else
        return dp[i][n] = arr[i][n] + max(solve(0, n-1), solve(0, n-2));
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        init(dp);
        int n;
        cin>>n;
        for(int i = 0; i<n; i++)
            cin>>arr[0][i];
        for(int i = 0; i<n; i++)
            cin>>arr[1][i];

        int ans = max(solve(0, n-1), solve(1, n-1));
        cout<<ans<<'\n';
    }
    return 0;
}
