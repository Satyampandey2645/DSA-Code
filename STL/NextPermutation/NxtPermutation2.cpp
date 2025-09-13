#include<iostream>
#include<vector>
#include<algorithm>  // for next_permutation
using namespace std;

void nextPermutation(){

    vector<int> v = {1, 2, 3};

    do {
        for (int x : v) {
            cout << x << " ";
        }
        cout << endl;
    } while (next_permutation(v.begin(), v.end()));
    
}
int main()
{
    nextPermutation();
    return 0;
}