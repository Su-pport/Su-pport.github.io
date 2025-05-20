#include <iostream>
using namespace std;

int dp[1000];

int fact(int n){
    if(dp[n]!=0) return dp[n];
    int total = 1;
    int i = n;
    while(n>1){
        total*=n--%10007;
    }
    return dp[i] = total;
}

int solve(int n){
    if(n==2) return 2;
    int total = n;
    int r = 2;
    n-=2;
    cout<<total<<endl;
    while(n>=r){
        cout<<"n: "<<n<<" r: "<<r<<endl;
        total += fact(n)%10007/(fact(n-r)/fact(r))%10007;
        cout<<total<<endl;
        n--;
        r++;
    }
    return total;
}


int main() {
    int n;
    cin>>n;

    cout<<solve(n);
    return 0;
}
