#include<iostream>
using namespace std;
class Node{ //user defined data type
    public:
        int val;
        Node* next;
        Node(int val){
            this->val=val;
            next=NULL;
        }
    };
    class MyStack{
    private:
        Node* head;
        Node* tail;
        int length;
    public:
        MyStack(){
            head=tail=NULL;
            length=0;
        }
    };
    
