#include <iostream>

class Solution {
public:
    void pattern9(int n) {
    	for (int i=0; i<n; i++) {
            for (int j=0; j<n-1-i; j++) {
                std::cout << " ";
            }
            for(int k=n-1-i; k<=n-1+i; k++) {
                std::cout << "*";
            }
            std::cout << "\n";
        }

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
	solution.pattern9(numberOfRows);

	return 0;
}
