#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        uint n = nums.size();
        uint totalSubsets = 1 << n;     // 2**n
        vector<vector<int>> answer;
        answer.reserve(totalSubsets);

        for(uint mask=0; mask<(1<<n); mask++) {
            vector<int> subset;
            for(uint bit=0; bit<n; bit++) {
                if(mask & (1<<bit)) {
                    subset.push_back(nums[bit]);
                }
            }
            answer.push_back(subset);
        }
        return answer;
    }
};

/*
1. We know that a power set of an input with n items will have 2**n items.
2. So we use bit manipulation for index from 0 through 2**n, call it mask (bitmask)
3. For each index in range 0 to n, if the ith index is set, append it to a temp vector
4. Finally append the temp vector to return vector<vector<int>> answer
5. Return answer
*/

int main() {
    int n;
    cin >> n;
    if(n < 0) return -1;
    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;
    vector<vector<int>> answer = obj.subsets(nums);

    cout << "Total subsets: " << answer.size() << endl;
    for(const vector<int>& subset : answer) {
        cout << "[";
        for(int i = 0; i < static_cast<int>(subset.size()); i++) {
            cout << subset[i];
            if(i + 1 < static_cast<int>(subset.size())) {
                cout << ", ";
            }
        }
        cout << "]" << endl;
    }

    return 0;
}
