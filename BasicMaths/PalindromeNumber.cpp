/*
   Check whether a given number ’n’ is a palindrome number.

   Note :
   Palindrome numbers are the numbers that don't change when reversed.
   You don’t need to print anything. Just implement the given function.
   Example:
   Sample Input 1: 'n' = 51415                              Sample Output 1: true
   Explanation: On reversing, 51415 gives 51415.

   Sample Input 2: 'n' = 1032                               Sample Output 1: false
*/
#include<iostream>
using namespace std;

bool palindrome(int n){
    int reverse = 0;
    int original = n;

    while (n>0)
    {
        int lastdigit = n % 10;
        reverse = (reverse*10)+lastdigit;
        n/=10;
    }
    if (original == reverse)
    {
        return true;
    }  
    return false;
}

int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    bool result = palindrome(n);
    cout<<boolalpha<<result;

    return 0;
}