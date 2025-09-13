/*
  You are given an integer n. You need to check whether it is an armstrong number or not. Return true if 
  it is an armstrong number, otherwise return false.

  An armstrong number is a number which is equal to the sum of the digits of the number, raised to the 
  power of the number of digits.
*/

#include<bits/stdc++.h>
using namespace std;

bool armstrongNum(int n){
    int sum = 0;
    int original = n;
    
    int digit = 0;
    int temp = n;
    while (temp>0)
    {
        digit++;
        temp /= 10;
    }

    while (n>0)
    {
        int lastdigit = n % 10;
        sum += pow(lastdigit, digit);
        n /= 10;
    }
    return (sum == original);
    
}
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    bool result = armstrongNum(n);
    cout<<boolalpha<<result;
    return 0;
}