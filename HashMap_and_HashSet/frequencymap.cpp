#include<iostream>
#include<vector>
#include <unordered_map>
using namespace std;
int main(){
    vector<int> arr={4,1,6,1,7,1,4,4,9,7,7};
    unordered_map<int,int> map;
    for(int ele: arr){
        if(map.find(ele)==map.end()) map[ele]=1;
        else{
            map[ele]=map[ele]+1;
        }
    }
    for(pair<int,int> p: map){
        cout<<p.first<<" "<<p.second<<endl;
    }
}
   