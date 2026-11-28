#include <iostream>

class Solution {
public:
void pattern5(int n) {
	for(int i=0; i<n; i++) {
            for(int j=n-i; j>0; j--) {
                std::cout << "*";
            }
            std::cout << "\n";
        }
        return;
    }
};

int main(void){
	int numberOfRows = 0;
	std::cin >> numberOfRows;

	Solution solution;
	solution.pattern5(numberOfRows);

	return 0;
}
