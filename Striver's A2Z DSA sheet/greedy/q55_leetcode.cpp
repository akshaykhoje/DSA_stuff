class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int farthest = 0;
        for(int i=0; i<n; i++) {
            if(i > farthest)    // if curr index is beyond farthest, that can be reached using the jumps so far
                return false;

            farthest = std::max(farthest, i+nums[i]);

            if(i >= n)
                return true;
        }
        return true;
    }
};
