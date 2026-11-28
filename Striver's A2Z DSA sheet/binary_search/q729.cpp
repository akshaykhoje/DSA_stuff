#include <iostream>
#include <vector>

using namespace std;

class Solution{
public:
    int lowerBound(vector<int> &nums, int x){
        if(nums.empty()) return -1;

        int left = 0, right = nums.size()-1;
        int ans = right+1;
        while(left <= right) {
            int mid = left + (right-left)/2;

            if(nums[mid] >= x) {
                ans = mid;
                right = mid-1;
            } else {
                left = left+1;
            }
        }
        return ans;
    }
};

int main() {
    int target = 0;
    cout << "Enter the target: ";
    cin >> target;
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    if(n<0) return -1;
    cout << "Enter the elements of array\n";
    vector<int> v(n);
    for(int i=0; i<n; i++) 
        cin >> v[i];

    Solution obj;
    cout << obj.lowerBound(v, target) << endl;

    return 0;
}
