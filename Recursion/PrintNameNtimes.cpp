// Print the name n times
// Time complexity -> O(n)
// Space complexity -> O(n)

#include<iostream>
using namespace std;

void func(int i, int n){
    if(i>n) return;  // base case

    cout<<"Satyam"<<endl;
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