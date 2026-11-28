class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxCount = 0, currCount = 0;
        for(int x : nums) {
            if(x == 1) {
                currCount++;
            } else {
                maxCount = std::max(maxCount, currCount);
                currCount = 0;
            }
        }
        return std::max(maxCount, currCount);
    }
};
