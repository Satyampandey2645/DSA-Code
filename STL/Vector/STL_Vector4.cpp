#include<iostream>
#include<vector>
using namespace std;

void iteratorVector(){

    vector<int> v = {20, 10, 15, 6, 7};

    vector<int>::iterator it = v.begin();

    it++;
    cout<<*it<<endl;  // 10

    it = it+2;
    cout<<*it<<endl;  // 6

/*    
    vector<int>::iterator it = v.end(); // does not point to the last element but to a position just after the last element.
    // Iteration typically stops when the iterator reaches container.end() because dereferencing container.end() is invalid.

    vector<int>::iterator it = v.rend();  // rend() points to a position just before the first element.

    vector<int>::iterator it = v.rbegin();  // rbegin() points to the last element of the container.
*/

    cout<<v[0]<<" "<<v.at(0)<<endl;  // 20 20
    cout<<"Last element: "<<v.back()<<endl;  // Last element: 7
    /*
       container.back():
       Returns a reference to the last element in the container.
       Allows both reading and modifying the last element.
    */

   v.back() = 100;
   cout << "Updated last element: " <<v.back() << endl;  // Updated last element: 100

   for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
   {
    cout<<*it<<" ";  // 20 10 15 6 100
   }

   cout<<endl;

   /* The auto keyword in C++ is used for type inference, allowing the compiler to automatically deduce the type
      of a variable at compile time based on its initializer.
   */   
   for (auto it = v.begin(); it != v.end(); it++)
   {
    cout<<*it<<" ";  // 20 10 15 6 100
   }  

   cout<<endl;

   for (auto it : v)
   {
    cout<<it<<" ";  // 20 10 15 6 100
   }
   
}
    

int main()
{
    iteratorVector();
    return 0;
}