#include<iostream>
#include<vector>
#include<algorithm>  // included this bcoz i have used find() int this program
using namespace std;

/*
   An iterator in C++ is an object that points to the memory where an element is lying in a container 
   (like an array, vector, list, etc.) and allows traversal of the container in a manner similar to a pointer. 
   Iterators provide a way to access the elements of a container without exposing the underlying structure of the container.

   C++ provides iterators as part of the Standard Template Library (STL). These iterators are used with various 
   STL containers such as std::vector, std::list, std::map, etc.

   Types of Iterators in C++
       Input Iterator: Reads elements in a sequence.
       Output Iterator: Writes elements to a sequence.
       Forward Iterator: Moves forward in a sequence.
       Bidirectional Iterator: Moves both forward and backward.
       Random Access Iterator: Provides access to any element using an index (like a pointer).

   Commonly Used Iterator Operations
   * Begin and End:
       container.begin(): Points to the memory of first element.
       container.end(): Points to one past the last element.

   * Traversal:
       ++it: Moves to the next element.
       --it: Moves to the previous element (for bidirectional iterators).
       *it: Accesses the value the iterator points to.
       it->member: Accesses a member of the element (if it's a struct or class).    
*/

void iteratorVector(){
    // vector<int>::iterator it = v.begin();
    vector<int> num = {1, 2, 3, 4, 5};
    vector<int>::iterator it = num.begin();

    // First loop: Print the values
    for(it; it != num.end(); ++it){
        cout<<*it<<" ";  // 1 2 3 4 5 
    }

    cout << endl;

    // Reset the iterator to the beginning
       /* Resetting is important if you plan to reuse the same iterator.
          Iterators do not automatically reset after a loop.
          Always reinitialize the iterator to container.begin() before a new iteration if needed.
       */
    it = num.begin();
    
    // Second loop: Print the memory addresses
    for(it; it != num.end(); ++it){
        cout<<&(*it)<<" ";  // 0xf4aee0 0xf4aee4 0xf4aee8 0xf4aeec 0xf4aef0
    }

    cout<<endl;

    // Find value 3 in the vector
    auto foundIt = find(num.begin(), num.end(), 3);  // std::find used here

    if (foundIt != num.end()) {
        auto nextIt = next(foundIt);  // Gets the next iterator
        cout << *foundIt << endl;     // Output: 3
        if (nextIt != num.end())
            cout << *nextIt << endl;  // Output: 4
    } else {
        cout << "Value not found." << endl;
    }
}

int main()
{
    iteratorVector();
    return 0;
}

