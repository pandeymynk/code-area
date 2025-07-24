#include <iostream>
using namespace std;

void arraytraverse(int arr[],int i ,int n)
{
    if (i<0) return ; //base case
    cout <<arr[i] << " ";
    arraytraverse(arr,i -1,n);
}

int main()
{
    int arr[] = {10,20,30,40,50};
    arraytraverse(arr,0,5);
    return 0;
}