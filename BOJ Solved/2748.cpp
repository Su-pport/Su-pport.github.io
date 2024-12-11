#include <iostream> 
using namespace std;

int main(){
    int n;
    cin>>n;
    long long FIBO = 1, fibo= 0;
    if(n==0) cout<<0;
    else if(n==1) cout<<1;
    else{
        for(int i = 1; i<n; i++){
            FIBO+=fibo;
            fibo=FIBO-fibo;
        }
        cout<<FIBO;
    }
    
}
