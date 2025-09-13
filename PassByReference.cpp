#include<iostream>
using namespace std;

/*
Pass by reference is a method of passing arguments to a function where a reference
(or alias) to the original variable is passed. This means the function works directly 
with the original variable, and any changes made to the parameter inside the function 
affect the original variable.

In C++, this is done by using reference variables (denoted by & in the function parameters).
*/
void doSomething(int &num, string &s) {
    cout<<num<<endl;
    num += 5;
    cout<<num<<endl;
    num += 5;
    cout<<num<<endl;

    s[0] = 'X';
    cout<<s<<endl;
}
int main()
{
    int num = 10;
    string s = "Striver";
    doSomething(num, s);
    cout<<num<<endl;
    cout<<s<<endl;
    return 0;
}