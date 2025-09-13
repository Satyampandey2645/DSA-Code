#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n = 10;
    for(int i = 1; i<n; i++){
        cout<<i<<" ";
    }

    cout<<endl;

    vector<int> v = {1,2,3,4,5};
    for (auto i : v)
    {
        cout<<i<<" ";
    }
    
    return 0;
}