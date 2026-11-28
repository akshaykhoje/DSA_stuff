#include <iostream>

class Solution {
public:
    void pattern12(int n) {
	char ch = 'A';
        for (int i=0; i<n; i++) {
            for(int j=0; j<=i; j++) {
                std::cout << ch;
            }
	    ch++;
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
