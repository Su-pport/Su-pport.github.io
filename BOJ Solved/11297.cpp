#include <iostream>
using namespace std;

void swap(int& a, int& b){
    int tmp = a;
    a = b;
    b = a;
}

class HeapType{
    long long int heap[100001];
    int heapSize = 0;
public:
    void insert(long long int key){
        int i = ++heapSize;

        while ((i!=1)&&key>heap[i/2]){
            heap[i] = heap[i/2];
            i /=2;
        }
        heap[i] = key;    
    };
    long long int pop(){
        int parent, child;
        long long int item, temp;
        
        item = heap[1];
        temp = heap[heapSize--];
        parent = 1;
        child = 2;
        
        while(child<=heapSize){
            if((child<=heapSize)&&(heap[child]<heap[child+1]))
                child++;
            if(temp >= heap[child]) break;
            heap[parent] = heap[child];
            parent = child;
            child *=2;
        }
        heap[parent] = temp;
        return item;
    };
    bool empty(){
        if(heapSize==0) return true;
        else return false;
    };
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;

    HeapType h;
    
    long long int tmp;
    for(int i = 0; i<n; i++){
        cin>>tmp;
        if(tmp==0){
            if(h.empty())
                cout<<"0"<<"\n";
            else
                cout<<h.pop()<<"\n";
        }
        else{
            h.insert(tmp);
        }
    }
    return 0;
}
