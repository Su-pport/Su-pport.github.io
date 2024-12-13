#include <iostream>
#include <vector>
using namespace std;

void dp(vector<int>& tri,vector<int>& vTemp, int val, int row, int col){
    if(row==0) {tri[col]=val; return;} // 첫줄은 바로 저장
    
    //윗층의 값을 비교해서 입력받은 값과 더해서 저장
    int big = vTemp[col]>vTemp[col-1]?vTemp[col]:vTemp[col-1];
    tri[col]=val+big;
}
int main()
{
    int n;
    cin>>n;
    
    //정수를 입력받을 벡터
    vector<int> triangle(500);
    //윗층까지의 합을 저장할 벡터
    vector<int> vTemp(500);
    
    for(int i = 0; i<n; i++){
        //윗층 저장
        vTemp=triangle;
        for(int ii=0; ii<=i; ii++){
            int temp;
            cin>>temp;
            dp(triangle, vTemp, temp, i, ii);
        }
    }
    int big;
    //벡터를 순환하기 위한 반복자 선언
    vector<int>::iterator iter;
    for(iter=triangle.begin(); iter!=triangle.end(); iter++){
        big=big>*iter?big:*iter;
    }
    cout<<big;
    return 0;
}
