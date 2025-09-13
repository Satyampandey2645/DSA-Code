#include<iostream>
#include<set>
using namespace std;

void multiSetFunc(){
    multiset<int> ms;
    ms.insert(1);  // { 1 }
    ms.insert(2);  // { 1, 2 }
    ms.insert(3);  // {1, 2, 3}
    ms.insert(1);  // { 1, 1, 2, 3 }
    ms.insert(1);  // { 1, 1, 1, 2, 3 }

    // accessing element of multiset
    for(int val: ms){
        cout<<val<<" ";  // { 1, 1, 1, 2, 3 }
    }

    cout<<endl;

    // counting occurrence of 1 in this set
    int cnt = ms.count(1);
    cout<<cnt<<endl;  // 3

    // erase all occurrences of 1 from this set
    ms.erase(1);

    // accessing element of updated multiset
    for(int val: ms){
        cout<<val<<" ";  // { 2, 3}
    }
}

int main()
{
    multiSetFunc();
    return 0;
}