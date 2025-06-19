#include <iostream>
using namespace std;

int main(){
    int n, k;
    cin>>n>>k;
    cout<<'<';

    int* people = new int[n]; // 사람 배열
    int size = n; // 현재 사람 수로 이용
    int cnt = k; // 줄여가며 체크

    for(int i = 0; i<n; i++){
        people[i] = i+1;
    }
    int index = -1;
    while(size>0){
        cnt = k;
        
        while(cnt>0){
            index++;
            index%=n;
            if(people[index]!=0)
                cnt--;
        }
        cout<<people[index];
        people[index] = 0;
        size--;
        if(size)
            cout<<", ";
        else cout<<'>';
    }
}
