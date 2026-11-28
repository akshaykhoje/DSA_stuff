#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> selectionSort(vector<int>& nums) {
        int n = nums.size();
        if(n <= 1) return nums;

        int boundary = 0;
        while(boundary < n-1) {
	    int minIndex = boundary+1;
            int currMinElement = nums[boundary+1];
            for(int i=boundary+1; i<n; i++) {
                if(nums[i] < currMinElement) {
                    currMinElement = nums[i];
                    minIndex = i;
                }
                if(nums[minIndex] < nums[boundary])
                    std::swap(nums[boundary], nums[minIndex]);
            }
            boundary++;
        }
        return nums;
    }
};

int main() {
    // Input array
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0; i<n; i++) 
	cin >> v[i];
    
 
    // Solution object creation
    Solution obj;
 
    // Result printing
    vector<int> answer = obj.selectionSort(v);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;
 
    return 0;
}
