#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, t;
    cin>>n>>t;
    map<string, int> strToInt;
    map<int, string> intToStr;
    string tmp;
    for(int i = 0; i<n; i++){
        cin>>tmp;
        strToInt[tmp] = i;
        intToStr[i]=tmp;
    }
    for(int i = 0; i<t; i++){
        cin>>tmp;
        if(tmp[0]>='0'&&tmp[0]<='9'){
            int index = stoi(tmp)-1;
            cout<<intToStr[index]<<"\n";
        }
        else
            cout<<strToInt[tmp]+1<<"\n";
    }
        
    return 0;
}
