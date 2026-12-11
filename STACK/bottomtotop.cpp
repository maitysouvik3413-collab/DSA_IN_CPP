#include<iostream>
#include<stack>
using namespace std;
void printBottomToTop(stack<int>&st){
    stack<int> helper;
    while(st.size()>0){
        helper.push(st.top());
        st.pop();
    }
    // put back element from helper to stack
    while(helper.size()>0){
        cout<<helper.top()<<" ";
        st.push(helper.top());
        helper.pop();
    }
    cout<<endl;
}
int main(){
    stack<int> st;
    st.push(18); st.push(33);
    st.push(1); st.push(45);
    st.push(7);
    printBottomToTop(st);
    printBottomToTop(st);
}