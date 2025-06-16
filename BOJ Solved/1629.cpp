#include <iostream>
using namespace std;

int main() {
    long long int a, b, c;
    cin>>a>>b>>c;
    long long int ans, tmp = 1;
    while(b>1){
        if(b%2==0){
            b/=2;
            a*=a;
        }
        else{
            b--;
            tmp*=a;
        }
        a%=c;
        tmp%=c;
    }
    ans=a*tmp;
    ans%=c;
    cout<<ans;
}
