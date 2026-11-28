#include <iostream>
#include <vector>
using namespace std;

class Solution {	
private:
    int recSum(vector<int>& nums, int n) {
        if (n < 0) return 0; 
        return nums[n] + recSum(nums, n - 1);
    }

public:
    int arraySum(vector<int>& nums) {
        int n = nums.size();
        return recSum(nums, n - 1);
    }
};

int main() {
    Solution sol;

    // Test case 1: Standard vector
    vector<int> nums1 = {1, 2, 3, 4, 5};
    cout << "Sum of {1, 2, 3, 4, 5}: " << sol.arraySum(nums1) << endl; // Output: 15

    // Test case 2: Empty vector edge case
    vector<int> nums2 = {};
    cout << "Sum of {}: " << sol.arraySum(nums2) << endl; // Output: 0

    return 0;
}

