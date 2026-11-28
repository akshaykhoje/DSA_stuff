#include <iostream>

class Solution {
public:
    int countDigit(int n) {
	if(n==0) return 0;
        int no_of_odd_digits = 0;
        while(n > 0) {
            int lsd = n%10;
            n=n/10;
            if(lsd%2 == 1) no_of_odd_digits++;
        }
        return no_of_odd_digits;
    }
};

int main(void) {
	int input;
	std::cin >> input;

	Solution solution;
	std::cout << solution.countDigit(input);

	return 0;
}
