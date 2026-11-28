#include <iostream>

class Solution {
public:
    void pattern18(int n) {
   	char ch='A';
        for(int i=0; i<n; i++) {
            for(int j=i+1; j>0; j--) {
		std::cout << char(ch+n-j);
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
	solution.pattern18(numberOfRows);

	return 0;
}
