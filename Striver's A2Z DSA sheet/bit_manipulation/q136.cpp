#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = nums[0];
        for(int i=1; i<nums.size(); i++) {
            ans = (ans^nums[i]);
        }
        return ans;
    }
};

int main(void) {
    int n;
    std::cout << "Enter the size of the vector: ";
    cin >> n;
    std::vector<int> vec;
    for(int i=0; i<n; i++) {
	int x;
	cin >> x;
	vec.push_back(x);
    }

    Solution solution;
    int single = solution.singleNumber(vec);
    cout << "That single number is " << single << endl;
    return 0;
}
