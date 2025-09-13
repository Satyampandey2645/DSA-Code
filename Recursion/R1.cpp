#include<iostream>
using namespace std;

// When a function calls itself until a specified condition is met 
void func(){
    cout<<"Hello World";
    func();
}
int main()
{
    func();
    return 0;
}