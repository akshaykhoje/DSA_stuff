#include <bits/stdc++.h>

using namespace std;

/*
class Solution {
public:
    int findKRotation(vector<int> &nums)  {
        for(int i=0; i<nums.size()-1; i++) {
            if(nums[i+1] < nums[i])
                return i+1;
        }
        return 0;
    }
};
*/

class Solution {
public:
    int findKRotation(vector<int> &nums)  {
        int left = 0, right = nums.size()-1;
        int ans = INT_MAX;
        int index = -1;

        while(left <= right) {
            // if the current space is fully sorted
            if(nums[left] <= nums[right]) {
                // if the first element is the overall minimum
                if(nums[left] < ans) {
                    ans = nums[left];
                    index = left;
                }
                break;
            }

            int mid = left + (right-left)/2;
            // if left half is sorted
            if(nums[left] <= nums[mid]) {
                if(nums[left] < ans) {
                    index = left;
                    ans = nums[left];
                }
                left = mid+1;
            } else {    // else right half must be sorted
                if(nums[mid] < ans) {
                    index = mid;
                    ans = nums[mid];
                }
                right = mid-1;
            }
        }
        return index;
    }
};

int main(void) {
    int n;
    cout << "Enter size of the array: ";
    cin >> n;

    vector<int> v;
    for(int i=0; i<n; i++) {
	int x;
	cin >> x;
	v.push_back(x);
    }

    Solution solution;
    int rotation = solution.findKRotation(v);
    cout << "The amount of times the array has been rotated is : " << rotation << endl;

    return 0;
}
