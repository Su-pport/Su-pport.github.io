#include <iostream>
#include <string>
using namespace std;

class MyStack{
    char world[101];
    int stack = -1;
public:
    void insert(char c){
        world[++stack] = c;
    }
    bool pop(char c){
        if(stack==-1) {
            stack=102;
            return false;
        }
        else{
            if(world[stack]=='('&&c==')'){
                stack--;
                return true;
            }
            else if(world[stack]=='['&&c==']'){
                stack--;
                return true;
            }
            else return false;
        }
    }
    bool empty(){
        if(stack==-1) return true;
        else return false;
    }
    void set(){
        stack = -1;
    }
};

int main() {
    MyStack stack;
    string world;
    string end = ".";
    do {
        stack.set();
        getline(cin, world);
        if(world==end) break;
        int len = world.size();
        for(int i = 0; i<len; i++){
            if(world[i]=='('||world[i]=='['){
                stack.insert(world[i]);
            }
            else if(world[i]==')'||world[i]==']'){
                if(!stack.pop(world[i])){
                    break;
                }
            }
            else continue;
        }
        if(stack.empty()) cout<<"yes"<<endl;
        else cout<<"no"<<endl;
    } while(true);
    return 0;
}
