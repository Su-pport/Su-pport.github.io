#include <iostream>
#include <map>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int n, m;
    cin>>n>>m;
    
    map<string, string> notepad;
    string site, password;
    for(int i = 0; i<n; i++){
        cin>>site>>password;
        notepad[site] = password;
    }

    for(int i = 0; i<m; i++){
        cin>>site;
        cout<<notepad[site]<<"\n";
    }
}
