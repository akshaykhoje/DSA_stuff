#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution {
public:
    int largestElement(vector<int>& nums) {
        int max = INT_MIN;
        for(int x : nums) {
            if (x > max) {
                max = x;
            }
        }
        return max;
    }
};

int main(void){
    int n;
    std::cout <<"Enter the size of array : ";
    std::cin >> n;
    std::vector<int> v(n);
    for(int i=0; i<n; i++) std::cin >> v[i];

    Solution solution;
    int ans = solution.largestElement(v);

    std::cout << "Largest number of the array is : " << ans << "\n";
    return 0;
}
