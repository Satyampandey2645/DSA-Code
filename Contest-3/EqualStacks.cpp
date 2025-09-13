// Equal Stacks
#include <iostream>
#include <vector>
#include <stack>
#include <numeric> // for accumulate

using namespace std;

int equalStacks(vector<int> h1, vector<int> h2, vector<int> h3) {
    int sum1 = accumulate(h1.begin(), h1.end(), 0);
    int sum2 = accumulate(h2.begin(), h2.end(), 0);
    int sum3 = accumulate(h3.begin(), h3.end(), 0);
    
    int i = 0, j = 0, k = 0;

    while (true) {
        // If any of the stacks is empty, return 0
        if (i == h1.size() || j == h2.size() || k == h3.size()) return 0;

        // If all three heights are equal, return the height
        if (sum1 == sum2 && sum2 == sum3) return sum1;

        // Find the tallest stack and remove the top element
        if (sum1 >= sum2 && sum1 >= sum3) {
            sum1 -= h1[i++];
        } else if (sum2 >= sum1 && sum2 >= sum3) {
            sum2 -= h2[j++];
        } else {
            sum3 -= h3[k++];
        }
    }
}

int main() {
    vector<int> h1 = {3, 2, 1, 1, 1};
    vector<int> h2 = {4, 3, 2};
    vector<int> h3 = {1, 1, 4, 1};

    cout << "Maximum equal height: " << equalStacks(h1, h2, h3) << endl;
    return 0;
}
