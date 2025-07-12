#include <iostream>
#include <algorithm>
using namespace std;

class ad{
public:
    int num;
    int cost;
    void init(int n, int c){
        num = n;
        cost = c;
    }
};

int main() {
    int m, n;
    cin>>m>>n;

    int**  cost = new int*[m+1];
    for(int i = 0; i<=m; i++)
        cost[i] = new int[n+1];

    for(int i = 0; i<=m; i++)
        cost[i][0] = 999999;
    for(int i = 0; i<=n; i++)
        cost[0][i] = 999999;
    
    ad ads[n+1];
    for(int i = 1; i<=n; i++){
        int a, b;
        cin>>a>>b;
        ads[i].init(b, a);
    }

    for(int c = 1; c<=n; c++){
        for(int r = 1; r<=m; r++){
            if(ads[c].num>=r) cost[r][c] = min(ads[c].cost, cost[r][c-1]);
            else{
                cost[r][c] = min(cost[r-ads[c].num][c]+ ads[c].cost, cost[r][c-1]);
            }
        }
    }
    cout<<cost[m][n];
  
    return 0;
}
