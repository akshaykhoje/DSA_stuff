#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> bubbleSort(vector<int>& nums) {
        int n = nums.size();
        if(n <= 1) return nums;
        int i = 0, boundary=n-1;
        while(i<n-1) {
            for(int j=0; j<boundary; j++) {
                if(nums[j] > nums[j+1])
                    std::swap(nums[j], nums[j+1]);
            }
            boundary -= 1;
            i++;
        }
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
    vector<int> answer = obj.bubbleSort(v);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;
 
    return 0;
}
