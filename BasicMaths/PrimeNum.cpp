#include<iostream>
using namespace std;

// prime number: the number which has exactly two factors 1 and itself
bool primeNum(int n){
    int count = 0;
    for (int i = 1; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;
            if (n/i != i)
            {
                count++;
            }
        }
    }
    return (count == 2);
    
}
int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    bool result = primeNum(n);
    cout<<boolalpha<<result;
    return 0;
}