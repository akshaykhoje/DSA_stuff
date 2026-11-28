#include <iostream>

class Solution{
public:		
    long long int factorial(int n) {
	if(n<=1) return 1;

	return n * factorial(n-1);
    }
};

int main(void) {
    int n = 0;
    std::cin >> n;

    Solution solution;
    std::cout << solution.factorial(n);
    return 0;
}
