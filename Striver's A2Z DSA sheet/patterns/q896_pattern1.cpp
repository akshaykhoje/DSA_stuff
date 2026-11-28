#include <iostream>

class Solution {
public:
    void pattern1(int n) {
        for(int i=0; i<n; i++) {
            for(int j=0; j<n; j++) {
                std::cout << "*";
            }
            std::cout<<"\n";
        }
        return;
    }
};

int main(void){
	int numberOfRows = 0;
	std::cin >> numberOfRows;

	Solution solution;
	solution.pattern1(numberOfRows);

	return 0;
}
