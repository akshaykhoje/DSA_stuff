#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        if(nums.empty()) return {};

        int left = 0, right = nums.size()-1;
        int floor = -1, ceil = -1;
        while(left <= right) {
            int mid = left + (right-left)/2;

            if(nums[mid] == x)
                return {x,x};
            if(nums[mid] > x) {
                ceil = nums[mid];
                right = mid-1;
            } else {
                floor = nums[mid];
                left = mid+1;
            }
        }
        return {floor, ceil};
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

    Solution solution;
    vector<int> ans = solution.getFloorAndCeil(v,target);

    cout << "Floor and ceil respectively: ";
    for(int x : ans) cout << x << " ";

    return 0;
}
