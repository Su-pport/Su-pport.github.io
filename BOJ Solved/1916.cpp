#include <iostream>
#include <vector>
#include <queue>
#include <limits>
using namespace std;

vector<int> graph[1001];
int city[1001];
int bus[1001][1001];
bool change = true;

void bf(int start){
    queue<int> node;
    
    node.push(start);
    while(!node.empty()){
        int current = node.front();
        //cout<<"current : "<<current<<endl;
        node.pop();
        
        for(int next: graph[current]){
            //cout<<current<<" to "<<next<<": "<<city[current]<<", "<<bus[start][next]<<endl;
            if(city[next]>city[current]+bus[current][next]){
                node.push(next);
                city[next] = city[current]+bus[current][next];
                change = true;
                //bf(next);
            }
        }
    }
}

int main() {
    int n, m;
    cin>>n>>m;
    for(int i = 0; i<=n; i++){
        city[i] = numeric_limits<int>::max();
        for(int j = 0; j<=n; j++)
            bus[i][j] = numeric_limits<int>::max();
    }
  
    while(m--){
        int node1, node2, cost;
        cin>>node1>>node2>>cost;
        graph[node1].push_back(node2);
        //graph[node2].push_back(node1);
        bus[node1][node2] = cost<bus[node1][node2]?cost:bus[node1][node2];
        //bus[node2][node1] = cost;
    }
    int start, end;
    cin>>start>>end;
    city[start] = 0;
    while(change){
        change = false;
        bf(start);
    }

    cout<<city[end];
    return 0;
}
