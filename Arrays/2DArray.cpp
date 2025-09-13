#include<bits/stdc++.h>
using namespace std;

int main()
{
    int arr[3][5];

    arr[1][3] = 76;
    cout<<arr[1][3]<<endl;
    cout<<arr[1][2]; // it will print garbage value bcoz we haven't initialize it with any value
    return 0;
}