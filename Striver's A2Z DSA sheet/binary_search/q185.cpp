#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
  int NthRoot(int N, int M) {
        int left = 0, right = M;
        int result = 0;

        while(left <= right) {
            int mid = left + (right-left)/2;
            
            long long nthPower = 1;
            for(int i=1; i<=N; i++) {
                nthPower *= mid;
            }
            if(nthPower == M) 
                return mid;
            else if(nthPower < M) {
                result = mid;
                left = mid+1;
            } else {
                right = mid-1;
            }
        }
        return -1;
    }
};

int main(int argc, char*argv[]) {
    if(argc != 3) return 1;

    int n = (int)stoi(argv[1]);
    int m = (int)stoi(argv[2]);

    Solution solution;
    int x = solution.NthRoot(n, m);
    cout << "answer : " << x << endl; 
    return 0;
}
