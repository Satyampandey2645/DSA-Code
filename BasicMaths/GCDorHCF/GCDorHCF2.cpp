#include<iostream>
using namespace std;

// time complexity: O(min(n, m))
int gcdOrHCF(int n, int m){

    for (int i = min(n, m); i >= 1; i--)
    {
        if (n % i == 0 && m % i ==0)
        {
            return i;
        }
        
    }
    return 1;
}
int main()
{
    int num1, num2;
    cout<<"Enter first number: ";
    cin>>num1;

    cout<<"Enter second number: ";
    cin>>num2;

    int result = gcdOrHCF(num1, num2);
    cout<<result;

    return 0;
}