/* Watson gives Sherlock an array of integers. His challenge is to find an element of the array such that the sum 
   of all elements to the left is equal to the sum of all elements to the right */ 

#include <vector>
#include <string>
#include <numeric>

using namespace std;

string balancedSums(vector<int> arr) {
    if (arr.empty()) {
        return "YES"; // Empty array is balanced
    }

    long long totalSum = accumulate(arr.begin(), arr.end(), 0LL);
    long long leftSum = 0;

    for (size_t i = 0; i < arr.size(); ++i) {
        long long rightSum = totalSum - leftSum - arr[i];

        if (leftSum == rightSum) {
            return "YES";
        }

        leftSum += arr[i];
    }

    return "NO";
}   