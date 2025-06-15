#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> graph[100001];
int parent[100001];

void bfs(){
    queue<int> q;
    q.push(1);
    parent[1] = 1;

    while(!q.empty()){
        int current = q.front();
        q.pop();
        for(int next: graph[current]){
            if(parent[next] == 0){
            parent[next] = current;
            q.push(next);
            }
        }

    }
}

int main(){
    int n;
    cin>>n;
    for(int i = 0; i<n; i++){
        int node1, node2;
        cin>>node1>>node2;
        graph[node1].push_back(node2);
        graph[node2].push_back(node1);
    }
    bfs();
    for(int i = 2; i<=n; i++)
        cout<<parent[i]<<endl;
}
