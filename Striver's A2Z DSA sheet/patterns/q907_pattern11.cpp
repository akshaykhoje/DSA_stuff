#include <iostream>

class Solution {
public:
    void pattern11(int n) {
    	int zero = 0;
        int one = 1;
        for(int i=0; i<n; i++) {
            for(int j=0; j<i+1; j++) {
                if(i%2 == 0) {
                    std::cout << ((j%2==0) ? one : zero);
                } else {
                    std::cout << ((j%2==0) ? zero : one);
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
	solution.pattern11(numberOfRows);

	return 0;
}
