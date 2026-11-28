#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    void rotateArray(vector<int>& nums, int k) {
        int n = nums.size();
        if(n <= 1) return;

        k = k%n;
        if(k==0) return;

	std::reverse(nums.begin(), nums.begin()+k);
	std::reverse(nums.begin()+k, nums.end());
	std::reverse(nums.begin(), nums.end());
	return;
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
    solution.rotateArray(v,target);

    for(int x : v)
	    std::cout << x << " ";
    return 0;
}
