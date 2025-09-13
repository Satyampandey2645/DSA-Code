#include<iostream>
#include<queue>
using namespace std;

void queueFunc(){
    queue<int> q;
    q.push(1); q.push(2); q.push(3);
    
    queue<int> temp = q;  // Copy original queue
    while (!temp.empty()) {
        cout << temp.front() << " ";  // 1 2 3
        temp.pop();
    }
}

int main()
{
    queueFunc();
    return 0;
}