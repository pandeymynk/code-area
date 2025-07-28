#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m;
    cin >> m;
    int n;
    cin >> n;
    int arr[n][m];
    int max = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(max < arr[i][j]) max = arr[i][j];
        }
       
    }
    cout << max << " " ;
    
    int secmax = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (secmax < arr[i][j] && max > arr[i][j])
                secmax = arr[i][j];
        }
    }
    cout<< " Second MAx is " << secmax ;
}