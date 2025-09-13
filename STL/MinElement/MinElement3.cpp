#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool cmp(int a, int b) {
    return (a % 10) < (b % 10);  // Compare last digits
}
void minElement(){
    
    vector<int> v = {21, 32, 43, 54};

    auto it = min_element(v.begin(), v.end(), cmp);

    cout << "Min by last digit: " << *it << endl;  // 21

}
int main()
{
    minElement();
    return 0;
}