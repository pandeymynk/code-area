#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    if (n % 4 == 0 && (n % 100 != 0) || (n % 400 == 0))
    {
        cout << "It is a Leapo Year";
    }
    else{
        cout<<" Not a leap year";
    }
}
