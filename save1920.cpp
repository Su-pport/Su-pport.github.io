#include <iostream>
#include <map>
using namespace std;

typedef long long int ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    map<ll, ll> num;
    int n, m;
    cin>>n;
    while(n--){
        ll tmp;
        cin>>tmp;
        num[tmp] = 1;
    }
    cin>>m;
    while(m--){
        ll tmp;
        cin>>tmp;
        if(num[tmp]==1)
            cout<<1<<'\n';
        else
            cout<<0<<'\n';
    }
}
