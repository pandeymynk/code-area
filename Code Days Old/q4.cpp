#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {51,10,2,30,40,50,60,54};
    int count = 0;
    int x= 15;
    for(int i = 0;i<8;i++){
        if(arr[i]>x){
            count++;
        }
    }
    cout<<count;
}