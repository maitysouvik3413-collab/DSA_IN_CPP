 #include<iostream>
 #include<climits>
 #include<algorithm>
using namespace std;

class node {
public:
    int val;
    node* left;
    node* right;

    node(int val) {
        this->val = val;
        left = right = NULL;
    }
};

void printTree(node* root) {
    if(root == NULL) return;

    cout << root->val << " ";

    printTree(root->left);
    printTree(root->right);
}
int maxInTree(node* root){
    if(root== NULL) return INT_MIN;
    int leftMax=maxInTree(root->left);
    int rightMax=maxInTree(root->right);
    return  max(root->val,max(leftMax,rightMax));
}

int main() {
    node* a = new node(1);
    node* b = new node(2);
    node* c = new node(3);
    node* d = new node(4);
    node* e = new node(5);
    node* f = new node(6);
    node* g = new node(7);
    node* h = new node(8);

    a->left = b;
    a->right = c;

    b->left = d;
    b->right = e;

    c->right = f;

    f->left = g;
    f->right = h;

    cout<<maxInTree(a)<<endl;
}


    
