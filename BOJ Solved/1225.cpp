#include <iostream>
#include <string>
using namespace std;

int main() {
    string numA, numB;
    cin>>numA>>numB;
    long long int newA, newB;
    newA = newB = 0;
    int n = numA.size();
    for(int i = 0; i<n; i++){
        newA += numA[i]-'0';
    }
    n = numB.size();
    for(int i = 0; i<n; i++){
        newB += numB[i]-'0';
    }
    cout<<newA*newB;
    return 0;
}
