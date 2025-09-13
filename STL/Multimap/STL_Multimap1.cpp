#include<iostream>
#include<map>
using namespace std;

void multiMapFunc(){
    multimap<int, string> mmp;

    mmp.insert({1, "Apple"});
    mmp.insert({2, "Banana"});
    mmp.insert({1, "Avocado"});  // duplicate key allowed

    for (auto it : mmp) {
        cout << it.first << " => " << it.second << endl;
    }

    cout<<endl;

    cout << mmp.count(1) << endl;  // how many key=1 pairs
    
    auto range = mmp.equal_range(1);  // returns pair of iterators (start, end)

    for (auto it = range.first; it != range.second; ++it) {
        cout << it->first << " => " << it->second << endl;
    }

    cout<<endl;

    mmp.insert({3, "Mango"});
    // mmp[4] = "Litchi";     // we can't used this method in multimap

    for (auto it : mmp) {
        cout << it.first << " => " << it.second << endl;
    }

    cout<<endl;

    mmp.erase(1);  // removes all key=1 entries

    for (auto it : mmp) {
        cout << it.first << " => " << it.second << endl;
    }

}
int main()
{
    multiMapFunc();
    return 0;
}