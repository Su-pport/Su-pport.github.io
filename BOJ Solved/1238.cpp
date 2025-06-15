#include <iostream>
#include <limits>
using namespace std;

int edge[10000][3];


void party(int go[], int n, int m, int x, int f, int t){
    go[x] = 0;
    for(int i = 0; i<n; i++){
        for(int ii = 0; ii<m; ii++){
            int from = edge[ii][f];
            int to = edge[ii][t];
            int time = edge[ii][2];
            if(go[to]>go[from]+time){
              go[to] = go[from]+time;
            }
        }
    }
}

int main() {
    int n, m, x;
    cin>>n>>m>>x;
    int go[1001];
    int back[1001];
    for(int i = 1; i<=n; i++){
        go[i] = back[i] = numeric_limits<int>::max()/2;
    }
    
    for(int i = 0; i<m; i++){
        cin>>edge[i][0]>>edge[i][1]>>edge[i][2];
    }
    party(go, n, m, x, 1, 0);
    party(back, n, m, x, 0, 1);

    int max = -1;
    for(int i = 1; i<=n; i++){
        max = max>go[i]+back[i]?max:go[i]+back[i];
    }
    cout<<max;
}
