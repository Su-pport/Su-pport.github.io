#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main(){
    ios_base :: sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    stack<int> seq;
    int n;
    cin>>n;
    int *arr = new int[n+1];
    arr[0]=0;
  
    for(int i = 1; i<=n; i++){
        cin>>arr[i];
    }
  
    int element = 1;
    int i = 1;
    int index=0;
    vector<char> ans;
    while(element!=n+1){
        
        if(arr[i]>arr[i-1]&&element<=arr[i]){
            seq.push(element++);
            ans.push_back('+');
        }
        else{
            if(seq.top()!=arr[i]){
                cout<<"NO"<<"\n";
                return 0;
            }
            seq.pop();
            ans.push_back('-');
            i++;
        }
    }
    while(!seq.empty()){
        if(seq.top()!=arr[i]){
            cout<<"NO"<<"\n";
            return 0;
        }
        seq.pop();
        ans.push_back('-');
        i++;
    }
    
    for(auto &i : ans ){
        cout<<i<<"\n";
    }
    
}
