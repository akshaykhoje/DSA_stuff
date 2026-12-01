#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int minBitFlips(int start, int goal) {
        int differentBits = start ^ goal;
        int flips = 0;
        for(int bit=0; bit<32; bit++) {
            if(differentBits & (1<<bit))
                flips++;
        }
        return flips;
    }
};

int main(int argc, char* argv[]) {
    if(argc !=3) {
	std::cout << "Usage: ./a.out <int start> <int goal>\n";
	return 1;
    }
    int start = (int)stoi(argv[1]);
    int goal = (int)stoi(argv[2]);
    Solution solution;
    int ans = solution.minBitFlips(start, goal);
    std::cout << "Minimum Bit Flips: " << ans;
    
    return 0;
}
