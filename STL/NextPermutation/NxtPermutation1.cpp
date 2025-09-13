#include<iostream>
#include<algorithm>  // for next_permutation
using namespace std;

void nextPermutation(){

    string s = "123";

    do
    {
        cout<<s<<endl;
    } while (next_permutation(s.begin(), s.end()));
    
    cout<<endl;

    string S = "231";
    sort(S.begin(), S.end());
    
    do
    {
        cout<<S<<endl;
    } while (next_permutation(S.begin(), S.end()));

}
int main()
{
    nextPermutation();
    return 0;
}