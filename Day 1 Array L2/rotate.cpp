#include<bits/stdc++.h>
using namespace std;

void display(vector<int> &a){
    for(int i = 0;i<a.size() ;i++){
        cout<<a[i]<<" ";
    }
}

void reversePart(int i ,int j , vector<int> &v){
    while(i<=j){
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
        i++;
        j--;
    }
    return;
}


int main(){
    int k = 2;
    vector <int> v;
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(36);
    v.push_back(38);
    v.push_back(39);
    v.push_back(300);
    v.push_back(20);
    cout<<"ORI"<<" " ;
    display(v);
    cout<<endl;

    int n = v.size() -1;
    if(k>n){
        k = k%n;
    }
    reversePart(0,n-k ,v);

    display(v);
    cout<<endl;
    reversePart(n-k+1,n,v);
    display(v);
    cout << endl;
    reversePart(0 ,n,v);
    display(v);
    cout << endl;
}