#include <iostream>

class Solution {
public:
    void pattern8(int n) {
    	for (int i=0; i<n; i++) {
            for (int j=0; j<i; j++) {
                std::cout << " ";
            }
            for(int k=i; k<2*n-1-i; k++) {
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
	solution.pattern8(numberOfRows);

	return 0;
}
