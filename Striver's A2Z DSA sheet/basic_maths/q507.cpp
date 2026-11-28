#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
bool checkPerfectNumber(int num) {
        if (num <= 1) return false;

        int sumOfDivisors = 1;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                sumOfDivisors += i;
                int pairedDivisor = num / i;
                if (pairedDivisor != i) {
                    sumOfDivisors += pairedDivisor;
                }
            }
        }
        return sumOfDivisors == num;
    }
};

int main(void) {
	int input;
	std::cin >> input;

	Solution solution;
	std::cout << solution.checkPerfectNumber(input) << "\n";

	return 0;
}
