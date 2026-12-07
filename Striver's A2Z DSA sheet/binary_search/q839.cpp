class Solution {
private:
    int lowerBound(vector<int> arr, int target) {
        int left = 0, right=arr.size()-1;

        int ans = arr.size();
        while(left <= right) {
            int mid = left + (right-left)/2;
            if(arr[mid] >= target) {
                ans = mid;
                right = mid-1;
            } else {
                left = mid+1;
            }
        }
        return ans;
    }

    int upperBound(vector<int> arr, int target) {
        int left = 0, right = arr.size()-1;

        int ans = arr.size();
        while(left <= right) {
            int mid = left + (right-left)/2;
            if(arr[mid] > target) {
                ans = mid;
                right = mid-1;
            } else {
                left = mid+1;
            }
        }
        return ans;
    }
public:
    int countOccurrences(vector<int>& arr, int target) {
        // Your code goes here
        int first = lowerBound(arr, target);

        if(first == arr.size() || arr[first] != target) {
            return 0;
        }
        int afterLast = upperBound(arr, target);

        return afterLast - first;
    }
};

/*
1. Find the first index where the value of the element becomes greater than or equal to the target using binary search -> lowerbound
2. Find the first index where the value of the element becomes smaller than the target using binary search -> upperbound
3. If the lowerbound goes outside the arrya or the value at that index != target, return -1, bcoz target is absent.
4. Answer is upperbound - lowerbound
*/
