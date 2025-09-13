/*
   Given the number 'n', find out and return the number of digits present in a number.
   Sample Input: 156
   Sample Output: 3
*/
#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int Digits(int n){

   // int cnt = (int)(log10(n)+1);
   // cout<<cnt<<endl;  // 3

    int count = 0;
    while (n>0)
    {
        int digit = n%10;  // we can remove this becoz this is for extraction of digits
        count++;
        n /= 10;
    }

    return count;
    
}

int main()
{
    // Time Complexity for this code is O(log10(n))
    // if the number of iteration is based on division like this problem then time complexity will be logarithmic
    int n;
    cout<<"Enter the Number: ";
    cin>>n;
    int result = Digits(n);
    cout<<result;  // 3
    return 0;
}