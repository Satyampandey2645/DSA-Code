#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct Comp {
    bool operator()(int a, int b) {
        return a % 10 < b % 10;  // Compare last digit
    }
};

void maxElement(){
    vector<int> v = {21, 32, 43, 54};

    auto it = max_element(v.begin(), v.end(), Comp());

    cout << "Max by last digit: " << *it << endl;  // Output: 54
}
int main()
{
    maxElement();
    return 0;
}