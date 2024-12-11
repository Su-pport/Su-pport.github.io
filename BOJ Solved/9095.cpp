#include <iostream>
using namespace std; 

int dp(int n){
    if(n==1) return 1;
    if(n==2) return 2;
    if(n==3) return 4; 
    
    return dp(n-1)+dp(n-2)+dp(n-3);
}

int main(){
    int T, n;
    cin>>T;
    for(int i = 0; i<T; i++){
        cin>>n;
        cout<<dp(n)<<endl;
    }
}
