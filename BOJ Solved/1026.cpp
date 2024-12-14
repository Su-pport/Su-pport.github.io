#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> aline(n), bline(n);
    int tmp;
    for(int i = 0; i<n; i++){
        cin>>aline[i];
    }
    for(int i = 0; i<n; i++){
        cin>>bline[i];
    }
    sort(aline.begin(),aline.end());
    sort(bline.begin(),bline.end(),greater<int>());
    int total=0;
    for(int i = 0; i<n; i++)
        total += aline[i]*bline[i];
    cout<<total;
}
