#include<iostream>
using namespace std;

// time complexity: O(logΦ (min(n, m)))
int gcdOrHCF(int n, int m){

    while (n>0 && m>0)
    {
        if (n>m)
        {
            n= n % m;
        }else{
            m = m % m;
        }        
    }
    if (n == 0)
        {
            return m;
        }
        return n;
    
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