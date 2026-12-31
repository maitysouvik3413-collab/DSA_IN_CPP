#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> set;
    set.insert(10);
    set.insert(40);
    set.insert(60);
    set.insert(80);
    cout<<set.size()<<endl;
}
