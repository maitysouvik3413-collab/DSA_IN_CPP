#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> map;
    map.insert({"Anuj",28});
    map.insert({"Suhail",90});
    map.insert({"Dilnawaz",10});
    map.insert({"Kshitij",105});
    map.insert({"Raj",26});
    
    cout<<map["Suhail"]<<endl;
    cout<<map["Souvik"]<<endl; // does not exit so output 0 de raha hai
    
}



