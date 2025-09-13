#include<iostream>
#include<vector>
using namespace std;

void insertInVector(){
    vector<int> v = {1, 2, 5};
    v.insert(v.begin() + 2, 3);  // Insert 3 at index 2
    // v becomes {1, 2, 3, 5}

    v.insert(v.begin() + 1, 3, 99);  // Insert 99 three times at index 1
    // v becomes {1, 99, 99, 99, 2, 3, 5}

    vector<int>::iterator it = v.begin();

    for (auto it = v.begin(); it < v.end(); ++it)
    {
        cout<<*(it)<<" ";  // 1 99 99 99 2 3 5
    }
    
    cout<<endl;

    vector<int> a = {100, 200};
    vector<int> b = {1, 2, 3};
    b.insert(b.begin() + 1, a.begin(), a.end());
    // b becomes {1, 100, 200, 2, 3}

    for (auto it = b.begin(); it < b.end(); ++it)
    {
        cout<<*(it)<<" ";
    }
}

int main()
{
    insertInVector();
    return 0;
}