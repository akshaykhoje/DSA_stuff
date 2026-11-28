#include <iostream>

class Solution {
public:
    void pattern3(int n) {
    	for (int i=0; i<n; i++) {
            for (int j=1; j<=i+1; j++) {
                std::cout << j;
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
	solution.pattern3(numberOfRows);

	return 0;
}
