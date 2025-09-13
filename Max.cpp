#include<iostream>
using namespace std;

int maxx(int num1, int num2){
    if(num1 >= num2) return num1;
    else return num2;
}
int main()
{
    int num1, num2;
    cin>>num1>>num2;
    // int maximum = max(num1, num2);    ---> This max(num1, num2) is in-built function which gives max between two number
    // cout<<maximum;
    int maximum = maxx(num1, num2);
    cout<<maximum;
    return 0;
}