#include <iostream>
using namespace std;

int solve(int arr[], int n, int tmp){
    int max = 0;
    for(int i = 0; i<tmp; i++){
        max = max>arr[i]?max:arr[i];
    }
    return max;
}

int main() {
    int n;
    int arr[1000] = {0};
    cin>>n;

    int tmp, max=0;
    for(int i = 0; i<n; i++){
        cin>>tmp;
        arr[tmp] = solve(arr, n, tmp)+1;
        max = max>arr[tmp]?max:arr[tmp];
    }
    cout<<max;
    return 0;
}
