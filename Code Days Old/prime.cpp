#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int count = 0;
    if (n <= 2)
    {
        cout << "It Is Prime number";
    }

    for (int i = 3; i < n / 2; i= i+2)
    {

        if (n % i == 0)
        {
            cout << "Is Not a prime number";
            count++;
            break;
        }
    }
    if (count == 0)
    {

        cout << "It is Prime number";
    }
}