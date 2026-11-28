#include <iostream>

using namespace std;

class Solution{	
    private:
        bool isPrimeHelper(int num, int i) {
            if(1LL * i*i > num) return true;
            if(num%i == 0) return false;
            return isPrimeHelper(num, i+1);
        }
	public:
		bool checkPrime(int num){
			//your code goes here
            if(num <= 1) return false;
            return isPrimeHelper(num, 2);
		}
};

int main() {
    Solution sol;
    int n;
    cin >> n;

    if (sol.checkPrime(n))
        cout << n << " is prime." << endl;
    else
        cout << n << " is not prime." << endl;

    return 0;
}
