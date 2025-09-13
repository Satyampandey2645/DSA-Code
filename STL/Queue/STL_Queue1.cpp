#include<iostream>
#include<queue>
using namespace std;

void queueFunc(){
    queue<int> q;
    q.push(1);  // {1}
    q.push(2);  // {1, 2}
    q.emplace(3);  // {1, 2, 3}

    q.back() += 5; 
    cout<<q.back()<<endl;  // 8

    // q : {1, 2, 8}

    cout<<q.front()<<endl;  // 1

    q.pop();

    cout<<q.front()<<endl;  // 2

    cout<<q.size()<<endl;  // 2

    queue<int> temp = q;  // Copy
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }

    cout<<endl; 
    
    queue<int> q1;
    q.swap(q1);
    cout<<q1.front()<<endl;  // 2
    cout<<q1.empty()<<endl;  // 0
    cout<<q.empty()<<endl;  // 1
}

int main()
{
    queueFunc();
    return 0;
}