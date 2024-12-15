#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double joX, joY, baX,baY,joR,baR;
    //joR+baR이 jo와 ba의 거리보다 크면 2
    //같으면 1, 작으면 0, 
    //jo와 ba의 좌표가 같으면 -1,또는 0
    int t;
    cin>>t;
    for(int i = 0; i<t; i++){
        cin>>joX>>joY>>joR>>baX>>baY>>baR;
        //jo와 ba의 거리
        double distance = sqrt((baX-joX)*(baX-joX)+(baY-joY)*(baY-joY));
        double marin = sqrt((joR+baR)*(joR+baR));
         int R, r;
        R = joR>baR?joR:baR;
        r = joR>baR?baR:joR;
        if(joX==baX&&joY==baY){
            if(joR==baR) cout<<"-1"<<endl;
            else cout<<"0"<<endl;
        }
        else if(R==(distance+r)) cout<<"1"<<endl;
        else if(R>(distance+r)) cout<<"0"<<endl;
        else if(marin>distance) cout<<"2"<<endl;
        else if(marin==distance) cout<<"1"<<endl;
        else cout<<"0"<<endl;
    }
}
