#include <iostream>
using namespace std;

#define max(a, b) (((a)>(b))?(a):(b))
#define min(a, b) (((a)<(b))?(a):(b))

int arr[100000][3];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;

    for(int i = 0; i<n; i++){
        cin>>arr[i][0]>>arr[i][1]>>arr[i][2];
    }

    int maxS[3], minS[3];
    maxS[0] = minS[0] = arr[n-1][0];
    maxS[1] = minS[1] = arr[n-1][1];
    maxS[2] = minS[2] = arr[n-1][2];

    int tmpMaxS[3], tmpMinS[3];
    for(int i = n-2; i>=0; i--){
        tmpMaxS[0] = arr[i][0] + max(maxS[0], maxS[1]);
        tmpMinS[0] = arr[i][0] + min(minS[0], minS[1]);
        tmpMaxS[1] = arr[i][1] + max(max(maxS[0], maxS[1]), maxS[2]);
        tmpMinS[1] = arr[i][1] + min(min(minS[0], minS[1]), minS[2]);
        tmpMaxS[2] = arr[i][2] + max(maxS[1], maxS[2]);
        tmpMinS[2] = arr[i][2] + min(minS[1], minS[2]);

        maxS[0] = tmpMaxS[0];
        maxS[1] = tmpMaxS[1];
        maxS[2] = tmpMaxS[2];
        minS[0] = tmpMinS[0];
        minS[1] = tmpMinS[1];
        minS[2] = tmpMinS[2];
        
    }
    cout<<max(max(maxS[0], maxS[1]), maxS[2])<<" "<<min(min(minS[0], minS[1]), minS[2]);
    
    return 0;
}
