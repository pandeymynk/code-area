#include<iostream>
using namespace std;

int main(){
    int n ,m;
    cout<<"ROws likho";
    cin>>n;
    cout<<"Column Likho";
    cin>>m;
    int p,q;
    cout<<"Rows likho agar mann hai toh";
    cin >>p;
    cout<<"Column bhi likh do yrr";
    cin>>q;
    int arr[m][p];
    int a[n][m];
    int b[p][q];
    if(m==p){
        for(int i =0;i<n;i++){
            for(int j = 0;j<m;j++){
                cin>>a[i][j];
            }
        }
        for(int i =0;i<n;i++){
            for(int j = 0;j<m;j++){
                cin>>b[i][j];
            }
        }
        
        int res[m][p];
        for(int i = 0; i < m; i++)
        {
            for (int j = 0; j < p; j++)
            {
                res[i][j] = 0 ;
                for (int k = 0; k <p;k++){
                    res[i][j] += arr[i][k]*a[i][k];

                }
                    
            }
        }

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < p; j++)
            {
                cout << arr[i][j];
            }
        }
    }
    else{
        cout<<"abb kuch nhi ho skta ";
    }
}