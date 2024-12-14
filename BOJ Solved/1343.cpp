#include <iostream>
#include <string>
using namespace std;

int main(){
    string board;
    cin>> board;
    int n = board.size();
    int cnt=0;
    bool end=false,f=true;
    for(int i = 0; i<n; i++){
        if(board[i]=='X') {cnt++; board.replace(i,1,"B");}
        else {
            if(cnt%2==1){
                end=true;
                cnt=0;
                break;
            }
            cnt=0;
        }
        if(cnt==4){
            board.replace(i-3,4,"AAAA");
            cnt=0;
        }
    }
    if(cnt%2==1) end=true;
    if(end) cout<<"end"<<"-1";
    else if(board.find("X")!=string::npos) cout<<"-1";
    else cout<<board;
    return 0;
}
