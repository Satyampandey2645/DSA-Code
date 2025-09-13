#include <iostream>
#include <vector>
#include <algorithm>  // Required for find()
#include <iterator>  // Required for next() and prev()

using namespace std;

int main() {
    vector<int> vec = {10, 20, 30, 40, 50};

    auto it = find(vec.begin(), vec.end(), 30); // Find element 30

    if (it != vec.end()) {
        cout << "Found: " << *it << endl;

        // Next element
        auto nextIt = next(it);
        if (nextIt != vec.end())
            cout << "Next: " << *nextIt << endl;

        // Previous element
        if (it != vec.begin()) {
            auto prevIt = prev(it);
            cout << "Previous: " << *prevIt << endl;
        }
    } else {
        cout << "Element not found.\n";
    }

    return 0;
}
