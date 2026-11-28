#include <iostream>

class Solution {
public:
void pattern4(int n) {
	for(int i=0; i<n; i++) {
		for(int j=0; j<i+1; j++) {
                	std::cout << i+1;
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
	solution.pattern4(numberOfRows);

	return 0;
}
