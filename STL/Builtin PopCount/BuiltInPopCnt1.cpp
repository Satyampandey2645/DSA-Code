#include<iostream>
using namespace std;

void builtInPopCount(){

    int num = 7;
    int cnt = __builtin_popcount(num);

    cout<<cnt<<endl;


    long long n = 165786578687;
    int count = __builtin_popcountll(n);

    cout<<count<<endl;

}
int main()
{
    builtInPopCount();
    return 0;
}