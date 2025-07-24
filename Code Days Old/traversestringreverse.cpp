#include <iostream>
using namespace std;

void reverse(string s ,int i)
{
    if (i == s.length())
        return; // base case
    reverse(s,i+1);
    cout<<s[i];
}

int main()
{
    string str = "mayank";
    reverse(str, 0);
    return 0;
}