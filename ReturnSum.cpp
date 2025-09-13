#include<iostream>
using namespace std;

int sum(int x, int y){
    int sum = x + y;
    return sum;
}
int main()
{
    int a, b;
    cin>>a>>b;

    int res = sum(a, b);
    cout<<res;
    return 0;
}