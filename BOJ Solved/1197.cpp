#include <iostream>
#include <algorithm>
#include <utility>
#include <vector>
using namespace std;

typedef long long int ll;

int ranks[10000] = {0};

int find(int parent[], int a){
    if(parent[a]==a) return a;
    if(parent[a]==0) return parent[a] = a;
    return parent[a] = find(parent, parent[a]);
}

void mst(vector<pair<ll, pair<ll, ll>>> edge, int parent[], int& ans, int v){
    int cnt = 0;
    int i = 0;
    while(cnt!=v-1){
        pair<ll, pair<ll, ll>> tmp;
        tmp = edge[i++];
        
        int a = tmp.second.first;
        int b = tmp.second.second;
    
        a = find(parent, a);
        b = find(parent, b);
    
        if(a!=b){
            if(ranks[a]>ranks[b]) swap(a, b);
            parent[a] = b;
            if(ranks[a]==ranks[b]) ranks[b]++;
            
            ans+=tmp.first;
            cnt++;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int v, e;
    cin>>v>>e;

    int* parent = new int[v+1];
    
    vector<pair<ll , pair<ll, ll>>> edge; // weight, start, end
    for(int i = 0; i<e; i++){
        int start, end, weight;
        cin>>start>>end>>weight;
        edge.push_back(pair(weight, pair(start, end)));
    }
    sort(edge.begin(), edge.end());
    int ans = 0;
    mst(edge, parent, ans, v);
    cout<<ans;
}
