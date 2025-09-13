// STL --> Standard Template Library

#include<bits/stdc++.h>
using namespace std;

/*
  The std::pair is a utility structure that allows you to store two values (called a pair) together,
  which may be of different types. It is part of the C++ Standard Template Library (STL). 
  
  In std::pair, there are only two members: first and second. The std::pair is designed specifically 
  to store exactly two values, so there is no third member or any other direct way to access more than
  two elements.
*/
void explainPair(){
    pair<int, int> p = {1, 3}; 
    cout<<p.first<<" "<<p.second<<endl;  // 1 3


    pair<int, pair<int, int>> q = {1, {1, 5}};
    cout<<q.first<<" "<<q.second.first<<" "<<q.second.second<<endl;  // 1 1 5


    pair<int, int> arr[] = {{1, 4}, {3, 5}, {2, 6}};
    cout<<arr[0].second<<endl;  // 4
    cout<<arr[1].second<<endl;  // 5
    cout<<arr[0].second<<" "<<arr[1].second<<" "<<endl;  // 4 5


    pair<char, char> r = {'a', 'b'}; 
    cout<<r.first<<" "<<r.second<<endl;  // a b
    

    pair<int, string> s = {1, "Hello"};
    cout<<s.first<<" "<<s.second<<endl;  // 1 Hello
    cout<<s.second.size()<<endl;  // 5
}
int main()
{
    explainPair();
    
    return 0;
} 

