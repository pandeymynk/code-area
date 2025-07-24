#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<pair<int,string>>v;
    v.push_back({32,"Mayank"});
    v.push_back({26,"Shivam"});
    v.push_back({12,"Arjun"});
    sort(v.begin(),v.end());
    for(auto i : v){
        cout<<i.first<<" ";
        cout<<i.second<<" ";
        cout<<endl;
    }
}