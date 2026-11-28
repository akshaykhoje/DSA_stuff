#include <iostream>

class Solution {
public:
    void pattern19(int n) {
    	for(int i=0; i<n; i++) {
            for(int j=0; j<2*n; j++) {
                    if(j>(n-i-1) && j<=(n+i-1)) {
                        std::cout << " ";
                    } else {
                        std::cout << "*";
                }
            }
            std::cout << "\n";
        }
        for(int i=0; i<n; i++) {
            for(int j=0; j<2*n; j++) {
                    if(j>i && j<2*n-i-1) {
                        std::cout << " ";
                    } else {
                        std::cout << "*";
                }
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
	solution.pattern19(numberOfRows);

	return 0;
}
