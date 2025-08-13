#include<bits/stdc++.h>
using namespace std;

void display(vector<vector<int>> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        for(int j = 0;j<v[0].size();j++){
            cout << v[i][j] << " ";
        }
        
    }
    cout << endl;
}
void reverse(vector<vector<int>> &v){
    int i = 0;
    int j = v.size();
    while (i <= j)
    {
        int temp = v[i][j];
        v[i][j] = v[j][i];
        v[j][i] = temp;
        i++;
        j--;
    }
}

int main(){
    vector<vector<int>> v = {
        {1,2,3},{4,5,6},{7,8,9}
    };
    int n =v.size();

    for(int i = 0;i<v.size();i++){

            if(i%2==0){
                for(int j = n-1;j >=0; j--)
                cout<<v[i][j]<<" ";
            }
            else{
                for(int j = 0 ; j<n;j++){
                    cout<<v[i][j]<<" ";

                }

        }
        
    }
    
   
}