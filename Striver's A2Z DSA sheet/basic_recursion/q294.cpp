#include <iostream>
#include <vector>

using namespace std;

class Solution{
private:
    void swap(vector<char>& s, int left, int right) {
        if(left >= right)
            return;
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        swap(s, left+1, right-1);
    }
public:
	vector<char> reverseString(vector<char>& s){
		//your code goes here
        int right = s.size();
        if(right == 0) return s;
        swap(s, 0,right-1);
        return s;
	}
};

int main(void) {
    Solution sol;
    vector<char> s = {'h', 'e', 'l', 'l', 'o'};

    vector<char> result = sol.reverseString(s);

    for (char c : result) {
        cout << c << " ";
    }
    cout << endl;

    return 0;
}
