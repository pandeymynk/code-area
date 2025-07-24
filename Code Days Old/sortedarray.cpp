#include <iostream>
using namespace std;

int main()
{
    int num1[] = {3, 9, 11, 14};
    int num2[] = {8, 9, 13};

    int n = 4;     
    int m = 3;     
    int result[7]; 

    int i = 0, j = 0, k = 0;

    
    while (i < n && j < m)
    {
        if (left[i] < right[j])
        {
            result[k++] = left[i++];
        }
        else
        {
            result[k++] = right[j++];
        }
    }

    
    while (i < n)
    {
        result[k++] = left[i++];
    }

    
    while (j < m)
    {
        result[k++] = right[j++];
    }

    
    cout << "Merging Array : ";
    for (int x = 0; x < n + m; x++)
    {
        cout << result[x] << " ";
    }

    return 0;
}
