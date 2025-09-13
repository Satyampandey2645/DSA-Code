#include<iostream>
using namespace std;

int main()
{
    int i = 2;
    // when do-while executes, it prints the statement at least once even if the condition fails
    do
    {
        cout<<"Hey Striver!"<<i<<endl;
        i++;
    } while (i<=1);
    cout<<i<<endl;
    
    return 0;
}