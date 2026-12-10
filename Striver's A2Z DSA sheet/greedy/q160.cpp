#include <bits/stdc++.h>

using namespace std;

class Solution{  
  public:  
    vector<int> JobScheduling(vector<vector<int>>& Jobs) { 
        //your code goes here
        // sort Jobs based on decreasing profits
        sort(Jobs.begin(), Jobs.end(), 
            [](auto& a, auto& b) {
            return a[2] > b[2];
        });

        int n = Jobs.size();
        int maxDeadline = 0;
        // find the largest deadline to size the timeline
        for(int i=0; i< n; i++) {
            if(Jobs[i][1] > maxDeadline)
                maxDeadline = Jobs[i][1];
        } 

        vector<int> timeline(maxDeadline +1, -1);
        int countJobs = 0;
        int totalProfits = 0;

        for(int i=0; i<n; i++) {
            for(int slot=Jobs[i][1]; slot>0; slot--) {
                if(timeline[slot] == -1) {
                    timeline[slot] = Jobs[i][0];
                    countJobs++;
                    totalProfits += Jobs[i][2];
                    break;
                }
            }
        }
        return {countJobs, totalProfits};
    } 
};

void printInput(vector<vector<int>> v) {
    cout << "Printing input: \n";
     for(auto row : v) {
	for(auto x : row) {
	    cout << x << " ";
	}
	cout << endl;
    }
    cout << "size: " << v.size() << endl;
    return;
}

int main(void) {
    int n;
    cout << "Enter the no. of rows: ";
    cin >> n;

    vector<vector<int>> Jobs;
    for(int i=0; i<n; i++) {
	cout << "Enter the row " << i << " : ";
	vector<int> row(3);
	for(int j=0; j<3; j++) {
	    int x=-1;
	    cin >> x;
	    row[j] = x;
	}
	Jobs.push_back(row);
    }
    printInput(Jobs);

    Solution solution;
    vector<int> answer = solution.JobScheduling(Jobs);
    cout << "#Jobs : " << answer[0] << ", profits : " << answer[1] << endl;

    return 0;
}
