#include <iostream>
#include <algorithm>
#include <string>
#include <map>
using namespace std;
string noList[500001];
int main() {
    int n, m;
    cin>>n>>m;
    map<string, string> people;
    string tmp;
    
    for(int i = 0; i<n; i++){
        cin>>tmp;
        people[tmp] = tmp;
    }
    int cnt = m;
    int index = 0;
    for(int i = 0; i<m; i++){
        cin>>tmp;
        if(people.find(tmp)!=people.end()){
            noList[index++] = tmp;
        }
        else cnt--;
    }
    sort(noList, noList+index);
    cout<<cnt<<endl;
    for(int i = 0; i<index; i++) cout<<noList[i]<<endl;
    return 0;
}
