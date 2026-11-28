#include <iostream>

class Solution {
public:
    void pattern12(int n) {
        for (int i=0; i<n; i++) {
            for(char ch='A'; ch<=('A'+i); ch++) {
                std::cout << ch;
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
	solution.pattern12(numberOfRows);

	return 0;
}
