#include <iostream>

class Solution {
public:
    void pattern12(int n) {
    	int counter=1;
        for (int i=0; i<n; i++) {
            for(int j=0; j<i+1; j++) {
                std::cout << counter << " " ;
                counter++;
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
