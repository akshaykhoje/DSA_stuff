#include <iostream>
#include <string>

using namespace std;

class Solution{
    private:
        bool check(string& s, int left, int right) {
            if(left >= right) return true;
            if(s[left] != s[right]) return false;
            return check(s, left+1, right-1);
        }
	public:		
		bool palindromeCheck(string& s){
			//your code goes here
            int right = s.size();
            return check(s, 0, right-1);
        }
};

int main(void) {
	string inputStr;
	cin >> inputStr;

	Solution solution;
	bool isPalindrome = solution.palindromeCheck(inputStr);

	 if (isPalindrome) {
        cout << "Palindrome\n";
    	} else {
        cout << "Not a palindrome\n";
    	}
	 return 0;
}
