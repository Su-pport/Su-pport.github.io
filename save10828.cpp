#include <iostream>
using namespace std;

class my_Stack{
    int element[10000];
    int size = -1;
public:
    void push(int x){
        element[++size] = x;
    }
    void pop(){
        if(this->empty())
            cout<<"-1"<<'\n';
        else
            cout<<element[size--]<<'\n';
    }
    void get_size(){
        cout<<size+1<<'\n';
    }
    bool empty(){
        if(size==-1) return true;
        else return false;
    }
    void top(){
        if(this->empty())
            cout<<-1<<'\n';
        else
            cout<<element[size]<<'\n';
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int n;
    cin>>n;
    my_Stack s;
    while(n--){
        string function;
        cin>>function;
        if(function=="push"){
            int tmp;
            cin>>tmp;
            s.push(tmp);
        }
        else if(function=="pop"){
            s.pop();
        }
        else if(function=="size"){
            s.get_size();
        }
        else if(function=="empty"){
            if(s.empty())
                cout<<"1"<<'\n';
            else
                cout<<"0"<<'\n';
        }
        else if(function=="top"){
            s.top();
        }
    }
}
