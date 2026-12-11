#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    st.push(18); st.push(33);
    st.push(1);st.push(45);
    st.push(7);

    while(st.size()!=0){
        cout<<st.top()<<" ";
        st.pop();
    }
}
 
// method 2 using funtion

#include<iostream>
#include<stack>
using namespace std;
void print(stack<int> &st){
     while(st.size()!=0){
        cout<<st.top()<<" ";
        st.pop();
     }
    }

int main(){
    stack<int> st;
    st.push(18); st.push(33);
    st.push(1);st.push(45);
    st.push(7);
    print(st);
}
