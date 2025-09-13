#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void maxElement(){
    vector<int> v = {10, 50, 20, 70, 30};

    auto it = max_element(v.begin(), v.end());

    cout << "Max element is: " << *it << endl;  // Output: 70
}
int main()
{
    maxElement();
    return 0;
}