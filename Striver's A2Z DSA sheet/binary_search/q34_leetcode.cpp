class Solution {
private:
    int findBoundary(vector<int>& nums, int target, bool findFirst) {
        int left = 0, right = nums.size()-1;
        int boundary = -1;

        while(left <= right) {
            int mid = left + (right-left)/2;
            
            if(target == nums[mid]) {
                boundary = mid;
                if(findFirst) {
                    right = mid-1;
                } else {
                    left = mid+1;
                } 
            } else if(nums[mid] < target) {
                    left = mid+1;
            } else {
                right = mid-1;
            }
        }
        return boundary;
    }
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int firstPos = findBoundary(nums, target, true);
        int lastPos = findBoundary(nums, target, false);
        return {firstPos, lastPos};
    }
};
