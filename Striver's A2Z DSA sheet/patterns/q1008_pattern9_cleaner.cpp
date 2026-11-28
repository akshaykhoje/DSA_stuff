#include <iostream>

class Solution {
public:
    void pattern9(int n) {
    	for (int row=0; row<2*n; row++) {
		int distanceFromEdge = getDistanceFromNearestEdge(row, n);
		int leadingSpaces = n-1-distanceFromEdge;
		int starCount = 2*distanceFromEdge+1;

		printRepeated(' ', leadingSpaces);
		printRepeated('*', starCount);
		std::cout << "\n";
	}
    }
private:
    int getDistanceFromNearestEdge(int row, int n) {
	if(row < n)
	    return row;
	return 2*n-1-row;
    }

    void printRepeated(char symbol, int count) {
	for(int i=0; i<count; i++) {
	    std::cout << symbol;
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
