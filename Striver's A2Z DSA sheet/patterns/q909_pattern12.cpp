#include <iostream>

class Solution {
public:
    void pattern12(int n) {
    	for(int i=0; i<n; i++) {
            for(int j=1; j<=i+1; j++) {
                std::cout << j;
            }
            for(int k=i+1; k<(2*n-i-1); k++) {
                std::cout << " ";
            }
            for(int l=(2*n-i); l<=2*n; l++) {
                std::cout << (2*n-l+1);
            }
            std::cout <<"\n";
        }
        return;
    }
};

int main(void){
	int numberOfRows = 0;
	std::cin >> numberOfRows;

	Solution solution;
	solution.pattern12(numberOfRows);

	return 0;
}
