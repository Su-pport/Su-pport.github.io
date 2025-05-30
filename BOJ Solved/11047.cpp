#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n, k;
    cin>>n>>k;

    int* coin = new int[n];

    int index = -1;
    for(int i = 0; i<n; i++){
        cin>>coin[i];
        if(coin[i]>k&&index==-1)
            index = i-1;
    }
    if(index==-1) index = n-1;

    int cnt = 0;
    while(k>0){
        cnt+=k/coin[index];
        k%=coin[index];
        index--;
    }

    cout<<cnt;
    
}
