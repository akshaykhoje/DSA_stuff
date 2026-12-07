class Solution {
public:
    int countOccurrences(vector<int>& arr, int target) {
        // Your code goes here
        int count = 0;
        for(int x : arr) {
            if((x ^ target) == 0) {
                count++;
            }
        }
        return count;
    }
};
