#include <iostream>
#include <algorithm>
using namespace std;

long long getDice(long long n, long long dice[6]){
    long long tmp=0;
    if(n==1) {sort(dice,dice+6);tmp=dice[0]+dice[1]+dice[2]+dice[3]+dice[4]; return tmp;}
    dice[0] = dice[0]<dice[5]?dice[0]:dice[5];
    dice[1] = dice[1]<dice[4]?dice[1]:dice[4];
    dice[2] = dice[2]<dice[3]?dice[2]:dice[3];
    sort(dice,dice+3);
    long long num = dice[0];
    tmp +=(4*(n-1)*(n-2)+(n-2)*(n-2))*num;
    num+=dice[1];
    tmp +=(4*(2*n-3))*num;
    num+=dice[2];
    tmp += 4*num;
    
    return tmp;
}

int main(){
    long long n, dice[6];
    cin>>n;
    for(int i = 0; i<6; i++){
        cin>>dice[i];
    }
    
    cout<<getDice(n,dice);

    return 0;
}
