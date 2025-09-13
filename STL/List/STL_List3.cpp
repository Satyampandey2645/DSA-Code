#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

int main() {
    list<int> ls = {10, 20, 30, 40, 50};

    // Modify using iterator
    for (auto it = ls.begin(); it != ls.end(); ++it)
        *it += 1;

    // Modify using reference in range-based loop
    for (int &val : ls)
        val *= 2;

    // Modify using lambda
    for_each(ls.begin(), ls.end(), [](int &val) {
        val -= 5;
    });

    // Delete front and back
    ls.pop_front();
    ls.pop_back();

    // Erase 2nd element
    if (ls.size() >= 2) {
        auto it = ls.begin();
        advance(it, 1);  // Move to 2nd element
        ls.erase(it);
    }

    // Remove all occurrences of 30
    ls.remove(30);

    // Print final list
    cout << "Final list: ";
    for (int val : ls)
        cout << val << " ";

    return 0;
}
