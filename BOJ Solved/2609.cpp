#include <iostream>
using namespace std;

int Euclidean(int a, int b)
{
    int r = a % b;
    if (r == 0) {
      return b;
    }
    return Euclidean(b, r);
}

int main() {
    int n, m;
    cin>>n>>m;
    if(m>n){
        int tmp = n; n = m; m = tmp;
    }
    int gcd = Euclidean(n,m);
    int lcm = n*m/gcd;
    cout<<gcd<<endl<<lcm;
}
