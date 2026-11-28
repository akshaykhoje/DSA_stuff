#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> insertionSort(vector<int>& nums) {
        int n = nums.size();
        if(n <= 1) return nums;

        for(int index=1; index<n; index++) {
            int key = nums[index];  // store key here
            int position = index-1;

            while(position >= 0 && nums[position] > key) {
                nums[position+1] = nums[position];
                position--;
            }
            nums[position+1] = key;     // assign key here
        }
        return nums;
    }
};

int main() {
    // Input array
    int n;
    cin >> n;
    if(n<0) return -1;
    vector<int> v(n);
    for(int i=0; i<n; i++) 
        cin >> v[i];

    // Solution object creation
    Solution obj;
 
    // Result printing
    vector<int> answer = obj.insertionSort(v);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;
 
    return 0;
}
