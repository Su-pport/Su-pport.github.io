#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

void resort(string words[], int n){
    string tmp;
    for(int i = 0; i<n; i++){
        for(int ii = i; ii<n; ii++){
            if(words[i].size()>words[ii].size()){
                string tmp = words[i];
                words[i] = words[ii];
                words[ii] = tmp;
            }
        }
    }
}

int main(){
    int n;
    cin>>n;
    string * words = new string[n];
    for(int i = 0; i<n; i++){
        cin>>words[i];
    }
    resort(words, n);

    int start = 0;
    int end = 1;
    while(end!=n){
        if(words[start].size()!=words[end].size()){
          //cout<<"+++"<<endl;
            start++;
            end++;
        }
        else if(words[start].size()==words[end].size()){
            while(words[start].size()==words[end].size()) {
                    end++;
                }
            end--;
            cout<<"before sort "<<*(words+start)<<endl;
            sort(words+start, words+end);
            cout<<"after sort "<<words[1]<<endl;
          cout<<"start : "<<start<<"end: "<<end<<endl;
            start = end;
            end++;
        }
    }

    string tmp = words[0];
    cout<<words[0]<<endl;
    for(int i = 1; i<n; i++){
        if(words[i]==tmp) continue;
        cout<<words[i]<<endl;
        tmp = words[i];
    }
}
