#include <iostream>
#include <deque>
#include <algorithm>
using namespace std;

int main() {
    deque<int> dq = {10, 20, 30, 40, 50};

    cout << "Indexing: " << dq[0] << " " << dq.at(1) << endl;

    cout << "Range-based loop: ";
    for (int val : dq) cout << val << " ";
    cout << endl;

    cout << "Iterator loop: ";
    for (auto it = dq.begin(); it != dq.end(); ++it) cout << *it << " ";
    cout << endl;

    cout << "Reverse loop: ";
    for (auto rit = dq.rbegin(); rit != dq.rend(); ++rit) cout << *rit << " ";
    cout << endl;

    cout << "Lambda for_each: ";
    for_each(dq.begin(), dq.end(), [](int val) { cout << val << " "; });
    cout << endl;

    cout << "Front: " << dq.front() << ", Back: " << dq.back() << endl;

    return 0;
}
