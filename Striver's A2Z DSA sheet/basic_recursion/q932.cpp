#include <iostream>

class Solution{
public:		
    int recursiveSum(int n){
    	if(n <= 0) return 0;

	return n + recursiveSum(n-1);
    }
};

int main(void) {
    int n = 0;
    std::cin >> n;

    Solution solution;
    std::cout << solution.recursiveSum(n);
    return 0;
}
