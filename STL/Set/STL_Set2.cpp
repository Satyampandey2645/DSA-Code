#include <iostream>
#include <set>
using namespace std;

void setFunc() {
    set<int> st;  // Underlying data structure: Red-Black Tree (balanced BST)

    // Inserting elements
    st.insert(1);      // st = {1}
    st.emplace(2);     // st = {1, 2}
    st.insert(2);      // st = {1, 2} (duplicate, won't be added)
    st.insert(4);      // st = {1, 2, 4}
    st.insert(3);      // st = {1, 2, 3, 4}

    // Finding element
    auto it = st.find(3);  // Returns iterator to 3
    cout << *it << endl;   // Output: 3

    // Search for an element that does not exist
    auto itMissing = st.find(6);  // Returns st.end()

    // Count (returns 1 if element exists, else 0)
    int cnt = st.count(1);      
    cout << cnt << endl;         // Output: 1
    cout << st.count(5) << endl; // Output: 0

    // Erase using iterator (safe only if it != st.end())
    if (itMissing != st.end()) {
        st.erase(itMissing);
    }

    st.erase(5);  // erase 5 // takes logarithmic time

    // Print all elements after erase
    for (auto it = st.begin(); it != st.end(); ++it) {
        cout << *it << " ";  // Output: 1 2 3 4
    }
    cout << endl;

    // Insert 3 and 5 again
    st.insert(3);  // Already exists; no change
    st.insert(5);  // st = {1, 2, 3, 4, 5}

    // Erase a range [2, 4)
    auto it1 = st.find(2);  // Points to 2
    auto it2 = st.find(4);  // Points to 4

    st.erase(it1, it2);  // Erases 2 and 3 only

    // Print after range erase
    for (auto it = st.begin(); it != st.end(); ++it) {
        cout << *it << " ";  // Output: 1 4 5
    }
    
    cout << endl;

}

int main() {
    setFunc();
    return 0;
}
