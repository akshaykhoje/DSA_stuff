#include <iostream>

class Solution {
public:
    void pattern6(int n) {
    	for(int i=0; i<n; i++) {
            for(int j=1; j<=n-i; j++) {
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
	solution.pattern6(numberOfRows);

	return 0;
}
