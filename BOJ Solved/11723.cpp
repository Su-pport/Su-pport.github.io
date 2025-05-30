#include <iostream>
using namespace std;

bool arr[21];

void add(int x){
    arr[x] = true;
}

void remove(int x){
    arr[x] = false;
}

void check(int x){
    if(arr[x]==true) cout<<"1\n";
    else cout<<"0\n";
}

void toggle(int x){
    if(arr[x]==true) arr[x] = false;
    else arr[x] = true;
}

void all(int x){
    for(int i = 1; i<22; i++)
        arr[i] = true;
}

void empty(){
    for(int i = 1; i<22; i++)
        arr[i] = false;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int m;
    cin>>m;
    
    for(int i = 0; i<m; i++){
        string op;
        int x;
        cin>>op;
        if(!(op=="all"||op=="empty")){
            cin>>x;
        }
        if(op=="add") add(x);
        else if(op=="remove") remove(x);
        else if(op=="check") check(x);
        else if(op=="toggle") toggle(x);
        else if(op=="all") all(x);
        else if(op=="empty") empty();
    }
    
    return 0;
}
