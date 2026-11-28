class Solution{	
    private:
        void revRecursive(vector<int>& nums, int left, int right) {
            if(left >= right) return;
            int temp = nums[left];
            nums[left] = nums[right];
            nums[right] = temp;
            revRecursive(nums, left+1, right-1);
        }
	public:
		vector<int> reverseArray(vector<int>& nums){			
			//your code goes here
            int right = nums.size();
            revRecursive(nums, 0, right-1);
            return nums;
		}
};
