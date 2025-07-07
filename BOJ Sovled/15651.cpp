#include <iostream>
using namespace std;

int bt[7] = {0};

void print(int m, int d){
    if(d!=m-1) return;
    for(int i = 0; i<m; i++)
        cout<<bt[i]<<' ';
    cout<<'\n';
}

void solve(int n, int m, int d){
    for(int i = 1; i<=n; i++){
        bt[d] = i;
        if(d+1!=m)
            solve(n, m, d+1);
        print(m, d);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, m;
    cin>>n>>m;
    solve(n, m, 0);

}
