#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m;
    cin >> m;
    int n;
    cin >> n;
    int arr[n][m];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
        }
    }
    int sum =0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            sum = sum+arr[i][j];
        }
    }
    cout << sum << " ";

    
    
}