#include<bits/stdc++.h>
using namespace std;

void display(vector<int> &a){
    for(int i = 0 ;i<a.size() ;i++){
        cout<<a[i] << " ";
    }
}
int main(){
    vector <int> v1;
    for(int i = 0; i<5 ;i++){
        int x;
        cin>>x;
        v1.push_back(x);
    }
    display(v1);

    vector <int> v2(v1.size());
    for(int i = 0; i<v1.size();i++){
        int j = v1.size() - 1 - i;
        v2[i]  = v1[j];
    }
    display(v2);
}