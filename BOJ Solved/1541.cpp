#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main() {
    string exp;
    stack<string> term;
    cin>>exp;
    int start, end;
    start = 0;
    end = 1;
    while(end<exp.size()){
        if(exp[end]=='+'||exp[end]=='-'){
            string element = exp.substr(start, end-start);
            term.push(element);
            element = exp[end];
            term.push(element);
            start = end+1;
            end+=2;
        }
        else end++;
    }
    if(start == 0){
        string element = exp.substr(start, exp.size());
        term.push(element);
    }
    else {
        string element = exp.substr(start, end-1);
        term.push(element);
        }

    int ans = 0;
    string str;
    int tmp = 0;
    while(!term.empty()){
        str = term.top();
        term.pop();
        if(str=="+"){
            ;
        }
        else if(str=="-"){
            ans+=-tmp;
            tmp = 0;
        }
        else{
            tmp += stoi(str);
        }
    }
    ans+=tmp;
    cout<<ans;
}
