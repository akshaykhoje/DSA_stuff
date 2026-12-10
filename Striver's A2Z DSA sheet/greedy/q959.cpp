class Solution {
  public:
    long long solve(vector<int>& bt) {
        //your code goes here
        sort(bt.begin(), bt.end());
        long long totalWait = 0;
        long long currentWait = 0;

        for(int burstTime : bt) {
            totalWait += currentWait;
            currentWait += burstTime; 
        }
        long long avgWaitTime = totalWait/(long long)bt.size();
        return avgWaitTime;
    }
};
