// Print from n to 1

#include<iostream>
using namespace std;

void func(int n){
    if(n<1) return;  // base case

    cout<<n<<" ";
    func(n-1);
}
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    func(n);

    return 0;
}