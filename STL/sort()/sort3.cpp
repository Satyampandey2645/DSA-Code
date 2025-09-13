#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

bool comp(pair<int, int> p1, pair<int, int> p2){
    if (p1.second < p2.second) return true;
    if (p1.second > p2.second) return false;
    // they are same

    if (p1.first > p2.first) return true;
    return false;
}

void sortFunc(){
    pair<int, int> v[] = {{1, 2}, {2, 1}, {4, 1}};
    int n = sizeof(v) / sizeof(v[0]);

    /*
       sort it according to second element 
       if second element is same then 
       sort it according to first element but 
       in descending order
    */

    sort(v, v+n, comp);  // sort[start, end)

    for(int i = 0; i<n; i++){
        cout<<v[i].first<<" "<<v[i].second<<endl;
    } 
}
int main()
{
    sortFunc();
    return 0;
}