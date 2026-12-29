#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> pq; //maxHeap
    pq.push(5); 
    cout<<pq.top()<<endl; //5
    pq.push(3); 
    cout<<pq.top()<<endl; //5
    pq.push(8); //8
    cout<<pq.top()<<endl; //8
    pq.push(7);
    cout<<pq.top()<<endl; //8
    pq.pop();
    cout<<pq.top()<<endl; //7
}
