#include<iostream>
#include <algorithm>  // for sort()
using namespace std;

void sortFunc(){
    int v[] = {1, 5, 3, 2, 4, 7, 6, 8};

    int n = sizeof(v)/sizeof(v[0]);

    // sorting in ascending order
    sort(v, v+n);  // sort(start_iterator, end_iterator);

    for(int i: v){
        cout<<i<<" ";
    } 

    cout<<endl;

    // sorting in descending order
    sort(v, v + n, greater<int>());

    for(int i: v){
        cout<<i<<" ";
    } 

    cout<<endl;

    int a[] = {1, 5, 3, 2, 4, 7, 6, 8};

    // sorting elements from position a+3 to a+9(means past after last element which is not included)
    sort(a+3, a+9);

    for(int i: a){
        cout<<i<<" ";
    } 
}

int main()
{
    sortFunc();
    return 0;
}