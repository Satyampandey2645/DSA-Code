#include<iostream>
#include <list>
using namespace std;

void listFunc(){
    list<int> ls;
    ls.push_back(2);  // {2}
    ls.emplace_back(4);  // {2, 4}

    ls.push_front(5);  // {5, 2, 4}
    ls.emplace_front(1);  // {1, 5, 2, 4}

    auto it = ls.begin();
    for(it; it != ls.end(); ++it){
        cout<<*it<<" ";
    }

    // rest of the functions will be same as vector
    // begin, end, rbegin, rend, clear, insert, size, swap, empty
}

int main()
{
    listFunc();
    return 0;
}