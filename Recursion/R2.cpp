#include<iostream>
using namespace std;

int count = 0;

void func(){
    cout<<count;
    count++;
    func();
}
int main()
{
    func();
    return 0;
}