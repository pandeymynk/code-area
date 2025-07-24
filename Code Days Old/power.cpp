#include<iostream>
using namespace std;

int solve(int n,int p){
    if(p == 0) return 1;
    return n* solve(n,p -1);

}

int main(){
    int n = 4;
    int p = 2;
    cout << solve(n,p);
    return 0;    
}