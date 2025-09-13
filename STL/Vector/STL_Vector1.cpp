#include<iostream>
#include<vector>

using namespace std;

/* Vectors in C++ are part of the Standard Template Library (STL) and are dynamic arrays that can grow and 
   shrink in size during runtime. They offer several useful methods and are more flexible than regular arrays
   since their size is automatically managed. 
*/
void explainVector(){
    vector<int> v;
    v.push_back(1);

    /* emplace_back() is similar to push_back, it dynamically increase the size of vector and pushes the element 
       back and it is faster than push_back
    */
    v.emplace_back(2); 

    cout<<"Size of v: "<<v.size()<<endl; // Size of v: 2

    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }

    cout<<endl;


    vector<int> vec(5);
    cout<<vec.capacity()<<endl;  // 5

    /* When a vector (or dynamic array) is full and you insert a new element, the underlying array needs to grow. 
       Instead of increasing the size by just one, it typically doubles its capacity to:
         -> Avoid frequent reallocations (which are costly)
         -> Maintain amortized constant time complexity O(1) for insertions
    */ 
    vec.emplace_back(6);
    cout<<vec.capacity();  // 10
}    
int main() 
{
    explainVector();  // 1 2
    return 0;
}