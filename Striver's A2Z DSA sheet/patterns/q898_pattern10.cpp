#include <iostream>

class Solution {
public:
    void pattern9(int n) {
    	for(int i=0; i<n; i++) {
            for(int j=0; j<i+1; j++) {
                std::cout <<"*";
            }
            std::cout<<"\n";
        }


        for(int k=0; k<n-1; k++) {
            for(int l=n-1-k; l>0; l--){
                std::cout << "*";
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
	solution.pattern9(numberOfRows);

	return 0;
}
