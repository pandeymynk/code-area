#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    int x = 9;
    
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    bool flag = false;
    for (int i =0 ; i < n ; i++)
    {
        if (arr[i] ==x)
        {
            flag = true;
        }
       
    }
    if (flag == true)
    {
        cout << "Presented";
    }
    else{
        cout<< "Not Present";
    }
}