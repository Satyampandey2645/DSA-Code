#include<iostream>
#include<vector>
using namespace std;

void insertInVector(){

    // insert function

    vector<int> v(2, 100);  // 100 100
    v.insert(v.begin(), 300);  // 300 100 100
    v.insert(v.begin()+1, 2, 10);  // 300 10 10 100 100
    /*
      v.begin() + 1: This is the position where the new elements will be inserted
      2:  Specifies the number of times the value 10 will be inserted.
      10: The value to be inserted.
      Result: Two 10s are inserted at index 1, shifting existing elements to the right.
    */

    for(int i = 0; i<v.size(); i++){
        cout<<v[i]<<" ";  // 300 10 10 100 100
    }  

    cout<<endl;  

    vector<int> copy = {50, 50};
    v.insert(v.begin(), copy.begin(), copy.end());  // entire element of copy vector will be inserted at v.begin in vector v

    for(int i = 0; i<v.size(); i++){
        cout<<v[i]<<" ";  // 50 50 300 10 10 100 100
    } 
}

int main()
{
    insertInVector();
    return 0;
}