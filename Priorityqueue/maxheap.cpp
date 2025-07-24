#include <bits/stdc++.h>
using namespace std;

int main()
{
    priority_queue<int> pq;
    int arr[] = {29, 7, 9, 8, 8, 7, 6};
    int k = 3;

    for (int i = 0; i < 7; i++)
    {
        pq.push(arr[i]);
    }
    for (int i = 0; i < k; i++)
    {
        pq.pop();
    }
    cout << pq.top();
}