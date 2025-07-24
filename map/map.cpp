#include<bits/stdc++.h>
using namespace std;

int main(){
    map<int, string >mp;
    mp[119] = "vikas";
    mp[200] = "Arjun";
    mp[300] = "Shivam";
    mp[400] = "Abhay";
    //cout<<mp[300];
    mp[119] = "Patel";
    for(auto i : mp){
        cout<<i.first << " ";
        cout<<i.second << " ";
    }
    
}