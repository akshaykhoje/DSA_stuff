#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    vector<int> dp = {1, 1};	// base case: 0! = 1, 1! = 1
    int factorialMemo(int n) {
        // return cached result if already computed
        if(dp[n] != -1) return dp[n];

        return dp[n] = n*factorialMemo(n-1);
    }
public:
    int factorial(int n) {
        if(n<0) return -1;

        if(n>=dp.size()) {
            dp.resize(n+1,-1);
        }
        return factorialMemo(n);
    }
};

int main(void) {
	int input;
	std::cin >> input;

	Solution solution;
	std::cout << solution.factorial(input) << "\n";

	return 0;
}
