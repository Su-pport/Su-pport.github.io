#include <iostream>
#include <queue>
using namespace std;

int main(){
    int n;
    cin>>n;
    queue<int> card;
    for(int i = 0; i<n; i++){
        card.push(i+1);
    }
    int temp;
    while(true){
        //첫장은 버림
        temp=card.front();//마지막일수도 있으니 저장
        card.pop();
        if(card.empty()){
            break;//마지막이었으므로 종료
        }
        //둘째는 내림
        temp = card.front();
        card.pop();
        card.push(temp);
    }
    cout<<temp;
}
