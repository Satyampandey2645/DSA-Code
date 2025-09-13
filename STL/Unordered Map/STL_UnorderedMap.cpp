#include<iostream>
#include<unordered_map>
using namespace std;

void unorderedMapFunc(){
    unordered_map<int, string> umap;

    umap[1] = "Apple";
    umap[3] = "Banana";
    umap[2] = "Orange";

    for (auto it : umap) {
        cout << it.first << " => " << it.second << endl;
    }

    cout<<endl;

    umap.insert({4, "Litchi"});

    cout << umap[1]<<endl;        // Get value
    umap[1] = "Mango";      // Modify value

    for (auto it : umap) {
        cout << it.first << " => " << it.second << endl;
    }

    cout<<endl;

    if (umap.find(3) != umap.end()) {
        cout << "Key 3 exists!";
    }

    cout<<endl;

    umap.erase(2);  // Removes key 2 and its value

    for (auto it : umap) {
        cout << it.first << " => " << it.second << endl;
    }

    cout << umap.count(3);  // Returns 1 if key exists, 0 otherwise

}
int main()
{
    unorderedMapFunc();
    return 0;
}