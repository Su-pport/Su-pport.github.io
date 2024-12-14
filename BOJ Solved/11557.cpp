//스트릭 유지용 문제
#include <iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    for(int i = 0; i<t; i++){
        string name, topName;
        int n, top=0, alc;
        cin>>n;
        for(int i = 0; i<n; i++){
            cin>>name>>alc;
            if(alc>top){
                topName = name;
                top = alc;
            }
        }
        cout<<topName<<endl;
    }
    
}
