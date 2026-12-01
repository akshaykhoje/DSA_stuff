#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    int partition(vector<int>& nums, int low, int high) {
        int pivot = nums[low];
        int i = low;
        int j = high;
        while(i<j) {
            while(nums[i] <= pivot && i<=high-1) i++;
            while(nums[j] > pivot && j>=low+1) j--;

            if(i<j) swap(nums[i], nums[j]);
        }
        swap(nums[low], nums[j]);
        return j;   // this is the partition index
    }

    void quickSortHelper(vector<int>& nums, int low, int high) {
        if(low < high) {
            int partitionIndex = partition(nums, low, high);
            quickSortHelper(nums, low, partitionIndex-1);
            quickSortHelper(nums, partitionIndex+1, high);
        }
    }
public:
    vector<int> quickSort(vector<int>& nums) {
        quickSortHelper(nums, 0, nums.size()-1);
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
    vector<int> answer = obj.quickSort(v);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;
 
    return 0;
}


/*
1. pivotIndex = 0 (can be any)
2. left = 0, right = size-1;
3. Find the partition index for pivot
4. i = left, j = right;
5. while (i<j):
    while(arr[i] <= arr[pivot] && i<=high-1) i++;
    while(arr[j] > arr[pivot] && j>=low+1) j--;
    if(i<j)
        swap(arr[i], arr[j])
   swap(arr[low], arr[j])
   return j
6. 
*/
