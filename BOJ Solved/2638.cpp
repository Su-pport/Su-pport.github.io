#include <iostream>
#include <queue>
#include <utility>
using namespace std;

int visit[100][100];

void init(int arr[][100]){
    for(int i = 0; i<100; i++)
        for(int ii = 0; ii<100; ii++)
            arr[i][ii] = 0;
}

void bfs(int map[][100],int n, int m, int r, int c, int& cheese){
    queue<pair<int, int>> q;
    q.push(pair(r, c));
    visit[r][c] = 1;
    
    while(!q.empty()){
        pair<int, int> xy = q.front();
        q.pop();
        if(xy.second+1<m&&visit[xy.first][xy.second+1]!=1){ // 우
            if(map[xy.first][xy.second+1]==0){
                q.push(pair(xy.first, xy.second+1));
                visit[xy.first][xy.second+1] = 1;
            }
            else{
                map[xy.first][xy.second+1]++;
            }
        }
        if(xy.second-1>-1&&visit[xy.first][xy.second-1]!=1){ // 좌
            if(map[xy.first][xy.second-1]==0){
                q.push(pair(xy.first, xy.second-1));
                visit[xy.first][xy.second-1] = 1;
            }
            else{
                map[xy.first][xy.second-1]++;
            }
        }
        if(xy.first-1>-1&&visit[xy.first-1][xy.second]!=1){ // 상
            if(map[xy.first-1][xy.second]==0){
                q.push(pair(xy.first-1, xy.second));
                visit[xy.first-1][xy.second] = 1;
            }
            else{
                map[xy.first-1][xy.second]++;
            }
        }
        if(xy.first+1<n&&visit[xy.first+1][xy.second]!=1){ // 하
            if(map[xy.first+1][xy.second]==0){
                q.push(pair(xy.first+1, xy.second));
                visit[xy.first+1][xy.second] = 1;
            }
            else{
                map[xy.first+1][xy.second]++;
            }
        }
    }
    
}

void update(int map[][100], int n, int m, int& cheese){
    for(int i = 0; i<n; i++)
        for(int ii = 0; ii<m; ii++){
            if(map[i][ii]==0) continue;
            if(map[i][ii]>=3) {
                map[i][ii] = 0;
                cheese--;
            }
            else map[i][ii] = 1;
        }
}

void show(int map[][100], int n, int m){
    for(int i = 0; i<n; i++){
        for(int ii = 0; ii<m; ii++)
            cout<<map[i][ii]<<' ';
        cout<<endl;
    }
    cout<<endl;
}

int main() {
    int n, m;
    cin>>n>>m;

    int map[100][100];
    
    int cheese = 0;
    for(int i = 0; i<n; i++){
        for(int ii = 0; ii<m; ii++){
            cin>>map[i][ii];
            if(map[i][ii]==1) cheese++;
        }
    }
    int ans = 0;
    while(cheese){
        init(visit);
        bfs(map,n, m, 0, 0, cheese);
        //show(map, n, m);
        update(map, n, m, cheese);
        ans++;
    }

    cout<<ans;
    return 0;
}
/*
0,0 bfs, 1만나면 ++ 
초기화 한번싹 하면서 ans++
초기화는 3이상은 0으로 2는 1로

*/
