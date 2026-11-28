#include <iostream>

using namespace std;

class Solution {
public:
    bool checkIthBit(int n, int i) {
        // Your code goes here
        int val = (1 << i);

        if((n&val) != 0) return true;
        return false;
    }
};

int main(int argc, char* argv[]) {
    if(argc < 3) return 1;

    Solution solution;
    int n = (int)stoi(argv[1]);
    int i = (int)stoi(argv[2]);
    if(solution.checkIthBit(n,i))
	std::cout << "SET\n";
    else
	std::cout << "Not set\n";
    return 0;
}
