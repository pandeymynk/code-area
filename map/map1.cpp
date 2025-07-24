#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s ="codingblocks";

    map<char, int> mp;

    
    for (auto i : s)
    {
        mp[i] = mp[i] +1;
    }
    for(auto i : mp){
        cout<<i.first<< " " ;
        cout<<i.second << " ";
        cout<<endl;
    }
    int mx = 0;
    char key;
    for(auto i : mp){
        if(mx < i.second){
            mx = i.second;
            key = i.first;
        }
       
    }
    cout<<"Max element is "<<key << " " <<mx ;
   
}