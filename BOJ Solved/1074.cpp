#include <iostream>
using namespace std;
int visit[2][2] = {{0, 1},{2, 3}};

int pow(int a, int n){ //a의 n제곱  2 3
    int tmp = 1;
    if(n==0) return tmp;
    for(int i = 0; i<n; i++){
        tmp*=a;
    }
    return tmp;
}

int z(int max, int n, int r, int c, int t){
    int tmp;
    int pow2 = pow(2, (n-1));
    if(t==0) return 0;
    tmp = visit[r/pow2][c/pow2]*pow(2, 2*(t-1)) + z(max, n-1, r%pow2, c%pow2, t-1);
    return tmp;
}

int main() {
    int n, r, c;
    cin>>n>>r>>c;
    cout<<z(n, n,r,c,n);

    int pow2 = pow(2, (n-1));
    return 0;
}
