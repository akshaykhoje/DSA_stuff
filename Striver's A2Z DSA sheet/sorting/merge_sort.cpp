#include <bits/stdc++.h>

using namespace std;

class Solution {
private: 
    void merge(vector<int>& nums, int left, int mid, int right) {
        vector<int> leftHalf;
        vector<int> rightHalf;

        for(int i=left; i<=mid; i++) {
            leftHalf.push_back(nums[i]);
        }
        for(int i=mid+1; i<=right; i++) {
            rightHalf.push_back(nums[i]);
        }

        int leftIdx = 0;
        int rightIdx = 0;
        int writeIdx = left;

        while(leftIdx < leftHalf.size() && rightIdx < rightHalf.size()) {
            if(leftHalf[leftIdx] <= rightHalf[rightIdx]) {
                nums[writeIdx] = leftHalf[leftIdx];
                leftIdx++;
            } else {
                nums[writeIdx] = rightHalf[rightIdx];
                rightIdx++;
            }
            writeIdx++;
        }

        // if leftHalf still has some elements, copy them as is 
        while(leftIdx < leftHalf.size()) {
            nums[writeIdx++] = leftHalf[leftIdx++];
        }

        // if rightHalf still has some elements, copy them as is
        while(rightIdx < rightHalf.size()) {
            nums[writeIdx++] = rightHalf[rightIdx++];
        }
        return;
    }

    void mergeSortHelper(vector<int>& nums, int left, int right) {
        if(left >= right)
            return;
        
        int mid = left + (right-left)/2;
        mergeSortHelper(nums, left, mid);
        mergeSortHelper(nums, mid+1, right);
        merge(nums, left, mid, right);
    }
public:
    vector<int> mergeSort(vector<int>& nums) {
        int n = nums.size();
        
        if(n < 2) return nums;

        mergeSortHelper(nums, 0, n-1);
	return nums;
    }
};

int main() {
    // Input array
    int n;
    cin >> n;
    if(n<0) return -1;
    vector<int> v(n);
    for(int i=0; i<n; i++)
        cin >> v[i];

    // Solution object creation
    Solution obj;

    // Result printing
    vector<int> answer = obj.mergeSort(v);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}
