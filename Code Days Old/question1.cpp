#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the student Number";
    cin>>n;
    int arr[n];
    for(int i = 0 ; i<n ;i++){
        cin>>arr[i];
    }

    int size = sizeof(arr)/sizeof(arr[1]);

    for(int i = 0; i<size ;i++){
        if(arr[i]<35){
            cout<<i<<endl;
        }
    }
}