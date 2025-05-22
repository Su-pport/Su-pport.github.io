#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    int n, m;
    cin>>n>>m;
    int* arr = new int[n+1];
    int tmp;
    arr[0] = 0;
    for(int i = 1; i<=n; i++){
        cin>>tmp;
        arr[i] = arr[i-1] + tmp;
    }

    int start, end;
    for(int i = 0; i<m; i++){
        cin>>start>>end;
        cout<<arr[end]-arr[start-1]<<"\n";
    }
    return 0;
}
