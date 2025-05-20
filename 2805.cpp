#include <iostream>
using namespace std;

typedef long long int ll;

ll cut(ll trees[], int n, int mid){
    ll ans=0;
    ll tmp;
    for(int i = 0; i<n; i++){
        tmp = trees[i]-mid;
        if(tmp>0) ans+=tmp;
    }
    return ans;
}

int main(){
    int n, m;
    cin>>n>>m;
    ll* trees = new ll[n];

    int max = -1;
    for(int i = 0; i<n; i++){
        cin>>trees[i];
        max = max>trees[i]?max:trees[i];
    }
    
    int start, end, mid;
    start =0; end = max;
    mid = (start+end)/2;
    ll ans;
    while(start<end){
        mid = (start+end)/2;
        ans = cut(trees, n, mid);
        if(ans>=m) start = mid+1;
        else end = mid;
    }

    cout<<end-1;
}
