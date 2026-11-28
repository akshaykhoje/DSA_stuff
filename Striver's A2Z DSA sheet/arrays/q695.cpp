#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        //your code goes here
        int max = INT_MIN;
        int secondMax = 0;
        for(int x : nums) {
            if(x > max) {
                secondMax = max;
                max = x;
            }
        }
        return secondMax;
    }
};


int main(void){
    int n;
    std::cout <<"Enter the size of array : ";
    std::cin >> n;
    std::vector<int> v(n);
    for(int i=0; i<n; i++) std::cin >> v[i];

    Solution solution;
    int ans = solution.secondLargestElement(v);

    std::cout << "Second largest number of the array is : " << ans << "\n";
    return 0;
}
