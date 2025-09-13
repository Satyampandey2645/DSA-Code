#include<iostream>
using namespace std;

int count = 0;

void func(){
    if(count==4) return;  // base case

    cout<<count;
    count++;
    func();
}
int main()
{
    func();
    return 0;
}