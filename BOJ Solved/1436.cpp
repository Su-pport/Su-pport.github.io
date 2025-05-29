#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    cin>>n;
    
    int cnt = 1;
    int ans = 666;
    string movie;
    while(cnt<n){
        ans++;
        movie = to_string(ans);
        if(movie.find("666")!=string::npos)
            cnt++;
        
    }
    cout<<ans;
}
