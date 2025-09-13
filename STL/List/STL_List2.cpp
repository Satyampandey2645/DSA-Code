#include<iostream>
#include <list>
using namespace std;

void listFunc(){
    list<int> ls;
    ls.push_back(2); 
    ls.emplace_back(5); 

    // we can't access list element by using simple loop 

    // range-based loop
    for (int val : ls) {
        cout << val << " ";  // 2 5
    }

    cout<<endl;

    // iterator-based loop
    for (auto it = ls.begin(); it != ls.end(); ++it) {
        cout << *it << " ";  // 2 5
    }

    // rest of the functions will be same as vector
    // begin, end, rbegin, rend, clear, insert, size, swap, empty
}

int main()
{
    listFunc();
    return 0;
}