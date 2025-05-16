#include <iostream>
using namespace std;

typedef long long int ll;

ll pow(int n){
    ll tmp = 1;
    for(int i = 0; i<n; i++){
        tmp*=31;
        tmp%=1234567891;
    }
    return tmp;
}

ll hasing(char a, int t){
    ll ans;
    return ans = (a-'a'+1)*pow(t);
}

int main() {
    int n;
    cin>>n;
    char hash[51];
    cin>>hash;
    ll ans= 0;
    for(int i = 0; i<n; i++){
        ans+=hasing(hash[i], i);
        ans = ans %1234567891;
    }
    cout<<ans;
    return 0;
}
