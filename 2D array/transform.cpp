#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter number of rows/column";
    cin>>n;
    int arr[n][n];
    for(int i = 0;i<n ;i++){
        for(int j = 0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout << "Before transpose " << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << arr[i][j] <<" ";
        }
        cout<<endl;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
        
    }
    cout<<"After transpose "<<endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << "Rotate " << endl;

    for(int k = 0;k<n;k++){
        int i = 0;
        int j = n - 1;
        while (i <= j)
        {
            int temp = arr[k][i];
            arr[k][i] = arr[k][j];
            arr[k][j] = temp;
            i++;
            j--;
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <n; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}