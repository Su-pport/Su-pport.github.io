#include <iostream>
using namespace std;

int solve(int arr[][2], int n, int tmp){
    int max = 0;
    for(int i = 0; i<n; i++){
        if(arr[n][0]>arr[i][0]){
            max = max>arr[i][1]?max:arr[i][1];
        }
    }
    return max;
}

int main() {
    int n;
    int arr[1000][2] = {{0, 0}, };
    cin>>n;

    int tmp, max=0;
    for(int i = 0; i<n; i++){
        cin>>arr[i][0];
        arr[i][1] = solve(arr, i, tmp)+1;
        max = max>arr[i][1]?max:arr[i][1];
    }
    cout<<max;
    return 0;
}
