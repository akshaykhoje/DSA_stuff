#include <iostream>

class Solution {
public:
    int countDigit(int n) {
	if(n==0) return 1;
	int no_of_digits=0;
        while(n > 0) {
            n/=10;
            no_of_digits++;
        }
        return no_of_digits;
    }
};

int main(void) {
	int input;
	std::cin >> input;

	Solution solution;
	std::cout << solution.countDigit(input);

	return 0;
}
