class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(auto n : nums) {freq[n]++;}

        int maxFreq = 0, minFreq = INT_MAX;
        for(const auto& [ele, count] : freq) {
                maxFreq = std::max(count, maxFreq);
                minFreq = std::min(count, minFreq);
        }
        return maxFreq+minFreq;
    }
};
