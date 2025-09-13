/*
   Write a program to generate the reverse of a given number N. Print the corresponding reverse number.
   Note : If a number has trailing zeros, then its reverse will not include them. For e.g., reverse of 10400
   will be 401 instead of 00401.

   Sample Input 1 : 1234                    Sample Output 1 : 4321
   Sample Input 2 : 1980                    Sample Output 2 : 891
*/
#include<bits/stdc++.h>
using namespace std;

int reverseNum(int n){
    int reverse = 0;
    while (n != 0)
    {
        int lastdigit = n % 10;

        // Check overflow for 32-bit signed integer
            if (reverse > INT_MAX / 10 || (reverse == INT_MAX / 10 && lastdigit > 7)) return 0;
            if (reverse < INT_MIN / 10 || (reverse == INT_MIN / 10 && lastdigit < -8)) return 0;

        reverse = (reverse*10)+lastdigit;
        n/=10;
    }
    return reverse;
}

int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    int result = reverseNum(n);
    cout<<result;

    return 0;
}