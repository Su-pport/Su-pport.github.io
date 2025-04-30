#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int **people = new int*[n];
    for(int i = 0; i<n; i++){
        people[i] = new int[2];
    }
    for(int i = 0; i<n; i++){
        cin>>people[i][0]>>people[i][1];
    }
    int cnt;
    for(int i = 0; i<n; i++){
        cnt = 1;
        for(int ii = 0; ii<n; ii++){
            if(i==ii) continue;
            else if(people[i][0]<people[ii][0]&&people[i][1]<people[ii][1])
                cnt++;
        }
        cout<<cnt<<' ';
    }
}
