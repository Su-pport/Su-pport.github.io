#include <iostream>
#include <vector>
using namespace std;

int getBridge(vector<vector<int>> &map, int n, int m){
    if(map[n][m]!=0) return map[n][m];
    if (n==1) {map[n][m] = m;; return map[n][m];}
    if (n==m) {map[n][m] = 1; return map[n][m];}
    int minus = m-n, total=0;
    for(int i = 0; i<=minus; i++){
        total+=getBridge(map, n-1, m-1-i);
    }
    map[n][m] = total;
    return map[n][m];
}

int main(){
    int t, n, m;
    cin>>t;
    vector<vector<int> > mVector(30, vector<int>(30, 0));
    int ans = 923;
    for(int i = 0; i<t; i++){
        cin>>n>>m;
        ans = getBridge(mVector, n, m);
        cout<<ans<<endl;
    }
}
