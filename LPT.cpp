#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());  // Sort in ascending order
        for (int i = nums.size() - 1; i > 1; i--) {
            if (nums[i] < nums[i - 1] + nums[i - 2])  // Triangle inequality condition
                return nums[i] + nums[i - 1] + nums[i - 2];
        }
        return 0;
    }
};

int main() {
    vector<int> nums = {2, 1, 2};
    Solution sol;  // Create an instance of Solution
    int result = sol.largestPerimeter(nums); // Call member function
    cout << "Largest Perimeter: " << result << endl;  // Print the result
    return 0;
}
