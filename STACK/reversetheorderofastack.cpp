#include<iostream>
#include<stack>
using namespace std;

void reverseStack(stack<int>& st) {
    stack<int> helper1;
    stack<int> helper2;

    // Step 1: Original stack to helper1
    while(!st.empty()) {
        int x = st.top();
        st.pop();
        helper1.push(x);
    }

    // Step 2: helper1 to helper2
    while(!helper1.empty()) {
        int x = helper1.top();
        helper1.pop();
        helper2.push(x);
    }

    // Step 3: helper2 to original stack
    while(!helper2.empty()) {
        int x = helper2.top();
        helper2.pop();
        st.push(x);
    }
}

int main() {
    stack<int> st;

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    reverseStack(st);

    while(!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}