#include<iostream>
#include<queue>
#include<vector>
using namespace std;

void pqFunc(){
    priority_queue<int> pq;
    pq.push(15); pq.push(7); pq.push(25);

    priority_queue<int> temp = pq;  // Make a copy
    while (!temp.empty()) {
        cout << temp.top() << " ";  // 25 15 7
        temp.pop();
    }
}

int main()
{
    pqFunc();
    return 0;
}