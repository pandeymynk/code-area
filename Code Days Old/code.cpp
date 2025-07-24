#include <iostream>
using namespace std;

int sum = 0;

void digits(int n)
{
    if (n == 0)
        return;
    sum += n % 10;
    digits(n / 10);
}

int main()
{
    int n = 546;
    digits(n);
    cout << "Sum of digits: " << sum;
    return 0;
}
