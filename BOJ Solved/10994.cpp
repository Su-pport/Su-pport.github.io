#include <iostream>
using namespace std;

void solve(int r, int c, int n){
    if(n==1) cout<<"*";
    else if(r>1&&r<4*n-5&&c>1&&c<4*n-5)
        solve(r-2, c-2, n-1);
    else if((r==0||c==0)||(r==4*n-4||c==4*n-4))
        cout<<"*";
    else cout<<" ";
}

int main(){
    int n;
    cin>>n;
    for(int r = 0; r<4*n-3; r++){
        for(int c = 0; c<4*n-3; c++){
            solve(r, c, n);
        }
        cout<<endl;
    }
}
