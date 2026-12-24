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

class PairData{
public:
    int size;
    int sum;

    PairData(int size,int sum){
        this->size=size;
        this->sum=sum;
    }
};

PairData sizeSum(node* root){
    if(root==NULL) return PairData(0,0);

    PairData left=sizeSum(root->left);
    PairData right=sizeSum(root->right);

    int size=1+left.size+right.size;
    int sum=root->val+left.sum+right.sum;

    return PairData(size,sum);
}

int size(node* root){
    if(root==NULL) return 0;
    int leftSize=size(root->left);
    int rightSize=size(root->right);
    return 1+ leftSize + rightSize;
}