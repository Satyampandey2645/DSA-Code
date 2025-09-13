#include<iostream>
#include<queue>
#include<vector>
using namespace std;

void pqFunc(){
    // priority queue is an Abstract Data Type (ADT)
    /* push happens in log(n)
       top happens in O(1)
       pop happens in log(n)
    */

    // Max Heap (Maximum-Priority Queue)
    priority_queue<int> pq;
    pq.push(5);  // {5}
    pq.push(2);  // {5, 2}
    pq.push(8);  // {8, 5, 2}
    pq.emplace(10);  // {10, 8, 5, 2}

    cout<<pq.top()<<endl;  // 10

    pq.pop();  // {8, 5, 2}

    cout<<pq.top()<<endl;  // 8

    cout<<pq.size()<<endl;  // 3

    priority_queue<int> pq1;
    pq.swap(pq1);
    cout<<pq1.top()<<endl;  // 8
    cout<<pq1.empty()<<endl;  // 0
    cout<<pq.empty()<<endl;  // 1


    // Min Heap (Minimum-Priority Queue)
    priority_queue<int, vector<int>, greater<int>> p;
    p.push(5);  // {5}
    p.push(2);  // {2, 5}
    p.push(8);  // {2, 5, 8}
    p.emplace(10);  // {2, 5, 8, 10}

    cout<<p.top()<<endl;  // 2

}

int main()
{
    pqFunc();
    return 0;
}