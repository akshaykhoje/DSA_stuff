#include <iostream>

class Solution {
public:
    int largestDigit(int n) {
        int n_copy = n;
        int max=0;
        while(n_copy) {
            int rem = n_copy % 10;
            if(rem > max)
                max = rem;
            n_copy = n_copy/10;
        }
        return max;
    }
};

int main(void) {
	int input;
	std::cin >> input;

	Solution solution;
	std::cout << solution.largestDigit(input);

	return 0;
}
