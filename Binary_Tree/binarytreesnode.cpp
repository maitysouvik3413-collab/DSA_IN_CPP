#include<iostream>
using namespace std;
class node{
public:
    int val;
    node* left;
    node* right;
    node(int val){
        this->val=val;
        left=right=NULL;
    }
};
int main(){
    node* a=new node(1);
    node* b=new node(2);
    node* c=new node(3);
    node* d=new node(4);
    node* e=new node(5);
    node* f=new node(6);

    a->left=b; a->right=c;
    b->left=d; b->right=e;
    c->right=f;

    cout<<a->val<<endl;
    cout<<a->left->val<<endl;
    cout<<a->right->val<<endl;
    cout<<a->left->left->val<<endl;
    cout<<a->left->right->val<<endl;
    cout<<a->right->right->val<<endl;
}



    
