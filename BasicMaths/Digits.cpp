#include<iostream>
using namespace std;

// time complexity: O(log10 N)
void digits(){
    int N;
    cout<<"Enter the number: ";
    cin>>N;

    while (N>0)
    {
        int lastDigit = N%10;  // // Extract the last digit
        cout<<lastDigit<<" ";
        N = N/10;  // Remove the last digit
    }
    
}

int main()
{
    digits();
    return 0;
}