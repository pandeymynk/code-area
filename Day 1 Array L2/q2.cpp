#include<bits/stdc++.h>
using namespace std;

int main(){
    vector <int> v;
    for(int i = 0; i<5 ; i++){
        int x;
        cin>>x;
        v.push_back(x);
        cout<<v[i] << " ";
    }
    
    int y = 9;
    int idx = -1;

    cout<<endl;
    for (int i = v.size()-1; i >=0; i--)
    {

        if(v[i]==y){
            idx = i;
            cout << "Index Found at " <<idx <<" " <<endl;
            break;

        }
    }
    
}