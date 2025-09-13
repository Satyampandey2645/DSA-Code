#include <iostream>
#include <deque>
#include <algorithm>
using namespace std;

int main() {
    deque<int> dq = {10, 20, 30, 40, 50};

    // Modify using indexing
    dq[1] = 99;

    // Modify using iterator
    for (auto it = dq.begin(); it != dq.end(); ++it) {
        *it += 1;
    }

    // Modify using range loop with reference
    for (int &val : dq) {
        val *= 2;
    }

    // Modify using lambda
    for_each(dq.begin(), dq.end(), [](int &val) {
        val -= 5;
    });

    // Delete front and back
    dq.pop_front();
    dq.pop_back();

    // Delete element at index 1 (now middle one)
    if (dq.size() > 1) dq.erase(dq.begin() + 1);

    // Final deque print
    cout << "Final deque: ";
    for (int val : dq) cout << val << " ";

    return 0;
}
