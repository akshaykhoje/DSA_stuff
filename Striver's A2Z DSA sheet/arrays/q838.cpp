#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int linearSearch(vector<int>& nums, int target) {
        //your code goes here
        for(int i=0; i<nums.size(); i++) {
            if(nums[i] == target)
                return i;
        }
        return -1;
    }
};

int main(void){
    int target;
    std::cout <<"Enter the target: ";
    std::cin>> target;
	
    int n;
    std::cout <<"Enter the size of array : ";
    std::cin >> n;
    std::vector<int> v(n);
    for(int i=0; i<n; i++) std::cin >> v[i];

    Solution solution;
    int ans = solution.linearSearch(v,target);

    if(ans == -1)
	std::cout << "not found!\n";
    else
	std::cout << "found at " << ans << "\n";
    return 0;
}
