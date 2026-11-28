#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int factorial(int n) {
	if(n<0) return -1;
    	if(n<=1) return 1;
        int ans = 1;
        for(int i=2; i<=n; i++) {
            ans = ans * i;
        }
        return ans;
    }

    int recursive_factorial(int n){
	if(n<=1) return 1;  // base case

        return n*recursive_factorial(n-1);
    }
};


int main(void) {
	int input;
	std::cin >> input;

	Solution solution;
	std::cout << solution.factorial(input) << "\n";
	std::cout << solution.recursive_factorial(input);

	return 0;
}
