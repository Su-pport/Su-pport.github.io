#include <bits/stdc++.h>
using namespace std;

bool compare(pair<int, int> a, pair<int, int> b){
    return a.first>b.first;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int n, k;
    cin>>n>>k;
    vector<pair<int, int>> jewel; // f 무게, s 가격
    vector<int> bag;
    for(int i = 0; i<n; i++){
        int m, v;
        cin>>m>>v;
        jewel.push_back(pair(m, v));
    }
    for(int i = 0; i<k; i++){
        int tmp; cin>>tmp;
        bag.push_back(tmp);
    }
    sort(jewel.begin(), jewel.end(), compare);
    sort(bag.begin(), bag.end());

    long long int ans = 0;

    priority_queue<int> pq;
    for(int i = 0; i<k; i++){
        while(!jewel.empty()&&bag[i]>=jewel.back().first){
            pq.push(jewel.back().second);
            jewel.erase(jewel.end());
        }
        if(!pq.empty()){
            ans+= pq.top();
            pq.pop();
       }
    }

    
    cout<<ans;
}
