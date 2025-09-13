// Print linearly from 1 to n

#include<iostream>
using namespace std;

void func(int i, int n){
    if(i>n) return;  // base case

    cout<<i<<endl;
    func(i+1, n);
}
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    func(1, n);

    return 0;
}