#include<iostream>
#include<set>
using namespace std;

void setFunc(){
    /* A set in C++ is an ordered container from the Standard Template Library (STL) that stores unique 
       elements in sorted order (by default, ascending).
    */  
   /* insert()  : Constructs the object first, then inserts a copy or move into the set.
      emplace()	: Constructs the object in-place inside the set — avoids unnecessary copies/moves.
   */ 

    set<int> st; // Creates an empty set of integers. Internally, sets are implemented using balanced BSTs (like Red-Black Trees).
    st.insert(1);  // {1}
    st.emplace(2);  // {1, 2}
    st.insert(2);  // {1, 2}  ->  Duplicate(2), won't be inserted
    st.insert(4);  // {1, 2, 4}
    st.insert(3);  //{1, 2, 3, 4}

    // Functionality of insert in vector can be used also, that only increases efficiency
    // begin, end, rbegin, rend, size, swap, empty are same 

    auto it = st.find(3);
    
    if (it != st.end()) {
        cout << "Exists!\n";  
        cout << "Current element: " << *it << endl;

        // Move iterator forward
        auto nextIt = next(it);
        if (nextIt != st.end()) {
            cout << "Next element: " << *nextIt << endl;
        } else {
            cout << "No next element.\n";
        }

        // Move iterator backward
        if (it != st.begin()) {
            auto prevIt = prev(it);
            cout << "Previous element: " << *prevIt << endl;
        } else {
            cout << "No previous element.\n";
        }
    } else {
        cout << "Doesn't exist!";
    } 

    st.erase(4);  // erases 5  // takes logarithmic time

    cout << "Elements in set: ";
    for (auto it = st.begin(); it != st.end(); ++it)
    {
        cout<<*(it)<<" ";
    }
}

int main()
{
    setFunc();
    return 0;
}