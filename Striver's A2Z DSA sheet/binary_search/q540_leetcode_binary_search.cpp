class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int left = 0, right = nums.size()-1;

        while(left < right) {
            int mid = left + (right-left)/2;
            if(mid % 2 == 1) {
                mid--;  // force mid to be even
            }  
            if(nums[mid] == nums[mid+1]) {
                left = mid+2;   // pair intact, go right
            }
            else {
                right = mid;
            }
        }
        return nums[left];  // left == right is the single element
    }
};

/*
Observation: Every pair starts with even index like (0,1), (2,3), etc. However, after the single element, the pair starts with odd index like (5,6), (7,8), etc
1. If the middle index element belongs to a proper pair, the single element must be on it's right.
2. If the pattern at mid is broken, single element is the middle index element or to it's left.
3.  
*/
