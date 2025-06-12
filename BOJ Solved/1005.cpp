#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int build[1050] = {-1, };
int visited[1050] = {false, };
int weight[1050] = {-1, };

void init(int arr[]){
    for(int i = 0; i<=1050; i++)
        visited[i] = false;
}

int search(vector<int> graph[], int v){
    while(graph[v].size()){
        int next = graph[v].front();
        graph[v].erase(graph[v].begin());

        int tmp = search(graph, next);
            
        weight[v] = build[v]+tmp>weight[v]?build[v]+tmp:weight[v];
        
    }
    return weight[v];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int t, n, k; // 테스트케이스, 노드 개수, 간선 개수
    cin>>t;

    for(int test = 0; test<t; test++){
        cin>>n>>k;
        init(visited);
        init(build);
        init(weight);
        for(int i = 1; i<=n; i++){
            cin>>build[i];
            weight[i] = build[i];
        }
        

        vector<int> graph[1001];
        int node1, node2;
        for(int i = 1; i<=k; i++){
            cin>>node1>>node2;
            graph[node2].push_back(node1);        
        }
        int target;
        cin>>target;
        weight[target] = search(graph, target);
        
        
        cout<<weight[target]<<'\n';
        }

    
    return 0;
}
