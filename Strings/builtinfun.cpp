#include <bits/stdc++.h>
using namespace std;

int main() {
//    string str = "mayank pandey is at home";
//    cout<<str.length();
//    int len = str.length();

    string str = "abcd";
    cout<<str<<endl;
    str.push_back('e');
    str.push_back('f');
    str.push_back('g');
    str.push_back('h');
    cout << str << endl;

    str.pop_back();
    str.pop_back();
    str.pop_back();
    str.pop_back();
    cout << str << endl;
    return 0;
}