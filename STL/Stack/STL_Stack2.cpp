#include<iostream>
#include<stack>
using namespace std;

// in stack everything happens in constant time means time complexity O(1)
void stackFunc(){
    stack<int> st;
    st.push(1); st.push(2); st.push(3);

    stack<int> temp = st;
    while (!temp.empty()) {
        cout << temp.top() << " ";  // 3 2 1
        temp.pop();
    }
}

int main()
{
    stackFunc();
    return 0;
}