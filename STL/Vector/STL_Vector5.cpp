#include<iostream>
#include<vector>
using namespace std;

void iteratorVector(){

    vector<int> v = {10, 20, 30, 40, 50};
    vector<int>::iterator it = v.begin();
  
    // v.erase(v.begin());  // --> 20, 30, 40, 50

    v.erase(v.begin()+1, v.begin()+3);  // v.erase(start, end)
    /*
       v.erase(start, end): Removes a range of elements, from the start iterator (inclusive) to the end 
       iterator (exclusive). v.begin() + 1 points to the second element (20) and erase it and v.begin() + 3 
       points to the fourth element (40) but removes its previous element (6)
    */

    for (auto it = v.begin(); it != v.end(); it++)
    {
        cout<<*it<<" ";  // 10 40 50
    }
    
    cout<<endl;

    for(auto it : v){
        cout<<it<<" ";  // 10 40 50
    }
    
}

int main()
{
    iteratorVector();
    return 0;
}