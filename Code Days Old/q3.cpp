#include<iostream>
using namespace std;

int main(){
    int arr[8] = {10,20,30,40,50,70,60,88};
    //int max = INT_MIN;
    int max = arr[0];
    int index = 0;
    for(int i = 0; i<8 ;i++){
        if(max<arr[i]){
            max = arr[i];
            index = i;
        }
        
    }

    cout<<max<<endl;
    arr[index] = 0;
    int secmax = arr[0];
    //int secmax = INT_MIN;
    for(int i = 0;i<8;i++){
        if(secmax<arr[i] && arr[i] != max){
            secmax = arr[i];
        }

    }

    cout<<secmax;
}