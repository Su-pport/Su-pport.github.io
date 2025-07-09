#include <iostream>
using namespace std;

#define abs(a) (((a)>0)?(a):((a)*(-1)))

int pos[15];
int ans = 0;
int n;

void solve(int cnt){
    if(cnt==n) {
        ans++;
        return;
    }
    for(int i = 0; i<n; i++){
        if(cnt==0){
            pos[cnt] = i;
            solve(cnt+1);
        }
        else{
            bool possible = true;
            for(int ii = 0; ii<cnt; ii++){
                if(i==pos[ii]||cnt-ii==abs(pos[ii]-i)){
                    possible = false;
                    break;
                }
            }
            if(possible){
                pos[cnt] = i;
                solve(cnt+1);
            }
        }
    }
}

int main() {
    cin>>n;
    solve(0);
    cout<<ans;
}
