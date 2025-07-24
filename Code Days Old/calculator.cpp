#include<iostream>
using namespace std;
int main(){


int num1,num2;
char op;
double result ;
cin>>num1>>num2;
cout<<"Enter operator(+,-,*,/)" <<endl;
cin >> op;

switch(op) {
    case '+':
    result = num1 +num2;
    cout << "Result: " << result <<endl;
    break;

    case '-':
    result = num1-num2;
    cout<<"Result:" <<result <<endl;

    case '*':
    result = num1 * num2;
    cout << "Result:" << result << endl;

    case '/':
    if(num2 != 0) {
        result = num1/num2;
        cout << "result :" <<result <<endl;
        
    }   else{
        cout<<"Error : Divison by zero ";
    }
    break;
    default:
    cout<<"invalid operator" <<endl;

}
}
