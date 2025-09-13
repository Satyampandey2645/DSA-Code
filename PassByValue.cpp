#include<iostream>
using namespace std;

/*
Pass by value is a method of passing arguments to a function in which a copy 
of the actual value is passed. This means any changes made to the parameter 
inside the function do not affect the original variable.

In C++, when a function is called, the values of the actual arguments are copied
into the function’s parameters. The function works with these copies, so the original
variables remain unchanged.
*/
void doSomething(int num, string s) {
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