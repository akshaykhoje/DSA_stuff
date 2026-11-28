#include <iostream>

using namespace std;

class Solution {
public:
    bool isOdd(int n) {
        // Your code goes here
        return (n&1);
    }
};

int main(int argc, char* argv[]) {
    if(argc < 2) return 1;

    Solution solution;
    int n = (int)stoi(argv[1]);
    if(solution.isOdd(n))
	std::cout << "ODD\n";
    else
	std::cout << "Not odd\n";
    return 0;
}
