#include <iostream> 
using namespace std; 

void cacCost(int** cost, int row, int col, int temp){
    if(row==0) {cost[row][col] = temp; return;}
    
    int a = cost[row-1][(col+1)%3];
    int b = cost[row-1][(col+2)%3];
    cost[row][col] = a<b?temp+a:temp+b;
    return;
}

int main(){
    int n;
    cin>>n;
    
    //2차원 배열 동적 할당
    int** cost = new int*[n];
    for(int i = 0; i<n; i++)
        cost[i] = new int[3];
    
    //비용 입력 
    for(int i = 0; i<n; i++){
        for(int ii= 0; ii<3; ii++){
            int temp;
            cin>>temp;
            cacCost(cost, i,ii, temp);
        }
    }
    int min = cost[n-1][0]<cost[n-1][1]?cost[n-1][0]:cost[n-1][1];
    min = min<cost[n-1][2]?min:cost[n-1][2];
    
    cout<<min;
}
