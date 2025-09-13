#include<iostream>
#include<stack>
using namespace std;

// in stack everything happens in constant time means time complexity O(1)
void stackFunc(){
    stack<int> stk;
    stk.push(1);  // {1}
    stk.push(2);  // {2, 1}
    stk.push(3);  // {3, 2, 1}
    stk.push(4);  // {4, 3, 2, 1}
    stk.emplace(5);  // {5, 4, 3, 2, 1}

    cout<<stk.top()<<endl;  // 5

    stk.pop();
    cout<<stk.top()<<endl;  // 4

    cout<<stk.size()<<endl;  // 4
    cout<<stk.empty()<<endl;  // 0

    stack<int> stk1;
    stk.swap(stk1);

    cout<<stk1.top()<<endl;  // 4
    cout<<stk1.empty()<<endl;  // 0
    cout<<stk.empty()<<endl;  // 1

}

int main()
{
    stackFunc();
    return 0;
}