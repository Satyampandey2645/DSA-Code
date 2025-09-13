#include<iostream>
using namespace std;

void func(int N){
    if (N<1) return;

    func(N-1);
    cout<<"GFG ";
}
int main()
{
    int N;
    cout<<"Enter the number: ";
    cin>>N;
    func(N);
    return 0;
}