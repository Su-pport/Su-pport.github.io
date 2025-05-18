#include <iostream>
using namespace std;

typedef long long int ll;

int cutLan(ll lans[], int n, int answer, ll mid){
    int cnt = 0;
    for(int i = 0; i<n; i++){
        cnt += lans[i]/mid;
    }
    return cnt;
}

int main() {
    int n, answer;
    cin>>n>>answer;

    ll* lans = new ll[n];
    ll max=-1;
    for(int i = 0; i<n; i++){
        cin>>lans[i];
        max = max>lans[i]?max:lans[i];
    }
    ll start = lans[0] / answer+1;
    ll end = max;
    ll mid;
    
    while(start <= end){
        mid = (start+end) / 2;
        int cnt = cutLan(lans, n , answer, mid);

        if(cnt < answer) end = mid-1;
        else if(cnt>=answer) start = mid+1;
        else end = mid;
    }
    cout<<end;
}
