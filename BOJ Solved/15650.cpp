#include <iostream>
using namespace std;

int answer[9];
bool visited[9] = {false, };

void solve(int n, int m, int depth){
    if(depth==m){
        for(int i = 0; i<m; i++)
            cout<<answer[i]<<' ';
        cout<<endl;
        return;
    }
    for(int i = 1; i<=n; i++){//i=f
        if(visited[i]==false&&i>answer[depth-1]){
            answer[depth] = i;
            visited[depth] = true;
            solve(n, m, depth+1);
            visited[depth] = false;
        }
    }
    
}

int main() {
    int n, m;
    cin>>n>>m;

    solve(n, m, 0);
    return 0;
}
