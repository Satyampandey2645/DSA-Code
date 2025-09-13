// Print from n to 1

#include<iostream>
using namespace std;

void func(int i, int n){

    if(i<1) return;  // base case

    cout<<i<<" ";
    func(i-1, n);
}
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    func(n, n);

    return 0;
}