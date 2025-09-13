#include<iostream>
#include<deque>
using namespace std;

void dequeFunc(){
    deque<int> dq;  // double-ended queue
    dq.push_back(3);  // {3}
    dq.emplace_back(5);  // {3, 5}
    dq.push_front(7);  // {7, 3, 5}
    dq.emplace_front(9);  // {9, 7, 3, 5}
    dq.

    for(auto i : dq){
        cout<<i<<" ";  // 9 7 3 5
    }

    cout<<endl;

    dq.pop_back();
    dq.pop_front();

    for(auto i : dq){
        cout<<i<<" ";  // 7 3 
    }

    cout<<endl;

    cout<<dq.back()<<endl;  // 3
    cout<<dq.front()<<endl;  // 7

    // rest of the functions will be same as vector
    // begin, end, rbegin, rend, clear, insert, size, swap, empty
}
int main()
{
    dequeFunc();
    return 0;
}