#include <iostream>
using namespace std;

 
class Node{
public:
    char val = 'x';
    Node* left = NULL;
    Node* right = NULL;
};

Node* search(Node* root, char v){
    Node* p = root;
    if(p->val == v)
        return p;
    if(root->left!=NULL)
        p = search(root->left, v);
    if(p->val == v)
        return p;
    if(root->right!=NULL)
        p = search(root->right, v);
    if(p->val == v)
        return p;
    return p;
}

Node* insert(Node* root, char v, char l, char r){
    Node* p = root;
    if(p->val == 'x'){
        p->val = 'A';
        if(l!='.'){
            Node* left = new Node;
            left->val = l;
            p->left = left;
        }
        if(r!='.'){
            Node* right = new Node;
            right->val = r;
            p->right = right;
        }
        return root;
    }

    p = search(p, v);
    cout<<"val: "<<p->val<<' ';
    if(l!='.'){
        cout<<"left: "<<l;
        Node* tmp = new Node;
        tmp->val = l;
        p->left = tmp;
    }
    if(r!='.'){
        cout<<"right: "<<r;
        Node* tmp = new Node;
        tmp->val = r;
        p->right = tmp;
    }
    cout<<endl;
   // cout<<p->val<<' '<<p->left->val<<' '<<p->right->val<<endl;
    return root;
}

void pre(Node* root){
    cout<<root->val;
    if(root->left!=NULL)
        pre(root->left);
    if(root->right!=NULL)
        pre(root->right);
}
void in(Node* root){
    if(root->left!=NULL)
        in(root->left);
    cout<<root->val;
    if(root->right!=NULL)
        in(root->right);
}
void post(Node* root){
    if(root->left!=NULL)
        post(root->left);
   
    if(root->right!=NULL)
        post(root->right);
     cout<<root->val;
}

int main() {
    Node* root = new Node;
    int n;
    cin>>n;

    char v, l, r;
    for(int i = 0; i<n; i++){
        cin>>v>>l>>r;
        insert(root, v, l, r);
    }
    pre(root);
    cout<<endl;
    in(root);
    cout<<endl;
    post(root);
    return 0;
}
