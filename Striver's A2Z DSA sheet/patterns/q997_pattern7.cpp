#include <iostream>

class Solution {
public:
    void pattern7(int n) {
    	for (int i=0; i<n; i++) {
            for (int j=0; j<n-i; j++) {
                std::cout << " ";
            }
            for(int k=n-1-i; k<=n-1+i; k++) {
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
	solution.pattern7(numberOfRows);

	return 0;
}
