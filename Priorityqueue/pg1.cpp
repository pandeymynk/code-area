#include<bits/stdc++.h>
using namespace std;

int main(){
    priority_queue<int, vector<int> ,greater<int>> pq;
    pq.push(29);
    pq.push(70);
    pq.push(30);
    while(!pq.empty()){
        cout<<pq.top()<<endl;
        pq.pop();
    }
}