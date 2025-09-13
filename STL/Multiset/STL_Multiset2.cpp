#include<iostream>
#include<set>
using namespace std;

void multiSetFunc(){
    multiset<int> ms;
    ms.insert(1);  // { 1 }
    ms.insert(2);  // { 1, 2 }
    ms.insert(3);  // { 1, 2, 3 }
    ms.insert(1);  // { 1, 1, 2, 3 }
    ms.insert(1);  // { 1, 1, 1, 2, 3 }

    // accessing element of multiset
    for(int val: ms){
        cout<<val<<" ";  // { 1, 1, 1, 2, 3 }
    }

    cout<<endl;

    // ms.find(1) returns an iterator to the first occurrence of 1.
    // ms.erase(ms.find(1)) deletes only that one occurrence, and other 1s remain unchanged.
    ms.erase(ms.find(1));

    for(int val: ms){
        cout<<val<<" ";  // { 1, 1, 2, 3 }
    }

    cout<<endl;

    // { 1, 1, 2, 3 }

    // erase 2 occurrences of 1's

    auto it1 = ms.find(1);
    auto it2 = next(it1, 2);  // Move 2 positions ahead

    ms.erase(it1, it2);  // Removes two elements (both 1s)
    for(int val: ms){
        cout<<val<<" ";  // { 2, 3 }
    }

    // rest all functions same as set
    
}

int main()
{
    multiSetFunc();
    return 0;
}