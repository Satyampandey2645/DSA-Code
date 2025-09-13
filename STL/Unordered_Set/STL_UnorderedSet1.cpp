#include<iostream>
#include<unordered_set>
using namespace std;

void unorderedSetFunc(){
    unordered_set<int> us;

    us.insert(10);  // { 10 }
    us.insert(5);   // { 10, 5 }
    us.insert(20);  // {20, 10, 5}
    us.insert(10);  // Duplicate, ignored

    // accessing elements of this unordered set
    for (int x : us) {
        cout << x << " ";  // { 20, 10, 5 }
    }

    cout<<endl;

    // inserting 100 and accessing elements of this unordered set
    us.insert(100);
    for (int x : us) {
        cout << x << " ";  // { 100, 20, 10, 5 }
    }

    cout<<endl;

    // checking 100 in this unordered set
    if (us.find(100) != us.end()) {
        cout << "Found!"<<endl;
    }

    us.erase(100);  // Removes 100 if it exists
    for (int x : us) {
        cout << x << " ";  // { 20, 10, 5 }
    }

    cout<<endl;

    cout << us.size();  // Total unique elements


    // lower_bound() and upper_bound() doesn't works, rest all functions same as set

}

int main()
{
    unorderedSetFunc();
    return 0;
}