#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

void sortFunc(){
    vector<int> v = {1, 5, 3, 2, 4, 7,6, 8};

    sort(v.begin(), v.end());  // sort[start, end)

    for(int i: v){
        cout<<i<<" ";
    } 
}
int main()
{
    sortFunc();
    return 0;
}