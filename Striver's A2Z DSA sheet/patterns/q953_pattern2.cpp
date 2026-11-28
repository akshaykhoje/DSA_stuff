#include <iostream>

class Solution {
public:
	void pattern2(int n) {
		for (int i=0; i<n; i++) {
            		for (int j=0; j<i+1; j++) {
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
	solution.pattern2(numberOfRows);

	return 0;
}
