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

    // lower_bound(val): Returns an **iterator pointing to the first element that is greater than or equal to val
    auto itlwr = st.lower_bound(2);  
    cout<<*itlwr<<endl;  // 2

    // upper_bound(val): returns an **iterator pointing to the first element that is strictly greater than val 
    auto itupr = st.upper_bound(3);
    cout<<*itupr<<endl;  // 4
}

int main() {
    setFunc();
    return 0;
}
