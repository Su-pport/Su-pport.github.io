#include <iostream>
using namespace std;

int getFibo(int a, int b, int n){ 
    int tmp;
    if (n==0) return a;
    else if (n==1) return b;
    else {
        for(int i = 1; i<n; i ++){
            tmp = a + b;
            a = b;
            b = tmp;
        }
        return b;
    }
}

int main(){
    int t;
    cin >> t;
    for(int i = 0; i<t; i++){
        int n;
        cin>>n;
        cout<<getFibo(1, 0, n)<<' '<< getFibo(0, 1, n)<<endl;
    }
}
