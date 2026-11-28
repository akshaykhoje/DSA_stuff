#include <iostream>

class Solution {
public:
    void pattern17(int n) {
	char ch = 'A';
        for (int i=0; i<n; i++) {
            // whitespaces
            for(int spaces=0; spaces<n-i-1; spaces++) {
                std::cout << " ";
            }

            // print chars
            for (int j=n-i; j<=n+i; j++) {
                std::cout << ch;
                if(j >= n)
                    ch--;
                else
                    ch++;
            }
	    std::cout<<"\n";
            ch = 'A';
        }
        return;
    }
};

int main(void){
	int numberOfRows = 0;
	std::cin >> numberOfRows;

	Solution solution;
	solution.pattern17(numberOfRows);

	return 0;
}
