#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void minElement(){
    vector<int> v = {30, 10, 40, 20};

    auto it = min_element(v.begin(), v.end());

    cout << "Min element is: " << *it << endl;  // Output: 10
}
int main()
{
    minElement();
    return 0;
}