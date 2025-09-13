#include<bits/stdc++.h> 
using namespace std;

int main()
{
    string s = "Striver";
    int len = s.size();
    s[len-1] = 'z'; 
    cout<<len<<endl;  // 7
    cout<<s[len-1]<<endl;  // z
    cout<<s;  // Strivez
    return 0;
}