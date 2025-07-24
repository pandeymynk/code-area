#include <iostream>
using namespace std;

int uniquePaths(int m, int n)
{
    if (m == 1 || n == 1)
        return 1;

    return uniquePaths(m - 1, n) + uniquePaths(m, n - 1);
}

int main()
{
    int m = 3, n = 3;
    cout << "Unique paths: " << uniquePaths(m, n);
    return 0;
}
