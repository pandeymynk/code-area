#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[6] = {2, 5, 6, 9, 11, 25};
    int cap = 6;
    auto lb = lower_bound(arr, arr + 6, cap);
    auto lb_ind = lb - &arr[0];
    cout << 6 - lb_ind << endl;

    return 0;
}