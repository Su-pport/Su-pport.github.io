#include <iostream>
#include <utility>
#include <algorithm>
#include <vector>
using namespace std;

bool compare(pair<int, int>a, pair<int, int>b){
    if(a.second==b.second) return a.first<b.first;
    else if(a.second>b.second) return a.second<b.second;
    else return a.second<b.second;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    vector<pair<int, int>> v;
    while(n--){
        int x, y;
        cin>>x>>y;
        v.push_back(pair(x, y));
    }
    sort(v.begin(), v.end(), compare);

    for(auto i: v){
        cout<<i.first<<' '<<i.second<<'\n';
    }
}
