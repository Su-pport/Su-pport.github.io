#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin>>n;
    map<int, int> m;
    while(n--){
        int tmp; cin>>tmp;
        if(!m.count(tmp)) m[tmp] = 1;
        else m[tmp]++;
    }
    cin>>n;
    vector<int> v;
    for(int i = 0; i<n; i++){
        int tmp; cin>>tmp;
        v.push_back(m[tmp]);
    }
    for(int next: v)
        cout<<next<<' ';
    return 0;
}
