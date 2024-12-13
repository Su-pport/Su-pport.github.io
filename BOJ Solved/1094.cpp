// 처음 답
#include <iostream>
using namespace std;

//
int main(){
    int n;
    cin>>n;
    int total=0;
    while(n>0){
        if(n==64){
            total++;
            n-=64;
        }
        else if(n>=32) {
            total++;
            n-=32;
            
        }
        else if(n>=16){
            total++;
            n-=16;
        }
        else if(n>=8){
            total++;
            n-=8;
        }
        else if(n>=4){
            total++;
            n-=4;
        }
        else if(n>=2){
            total++;
            n-=2;
        }
        else if(n>=1){
            total++;
            n-=1;
        }
    }
    cout<<total;
}

---------------------------------------------------
//비트마스킹
#include <iostream>
using namespace std;

//
int main(){
    int n;
    cin>>n;
    int ans=0;
  //비트에서 1을 하나씩 밀면서 1이 몇개인지 구하는 방법
    for(int i = 0; i<=6; i++){
        if(n&(1<<i)) ans++;
    }
    cout<<ans;
}
