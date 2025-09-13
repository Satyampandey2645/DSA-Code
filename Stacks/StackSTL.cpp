#include<bits/stdc++.h>
#include <stack>
using namespace std;

int main()
{
    stack<int> stk;
    stk.push(1);
    stk.push(2);
    stk.push(3);

    if(!stk.empty()){
        cout<<stk.top();
        stk.pop();
    }
    while (!stk.empty())
    {
        stk.pop();
    }

    stk.push(2);
    if (!stk.empty())
    {
        cout<<stk.top();
    }
    
    
    return 0;
}