class Solution {
public:
    int mostFrequentElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(auto n : nums) {freq[n]++;}

        int maxEle = 0, maxFreq = 0;
        for(const auto& [ele, count] : freq) {
            if(count > maxFreq) {
                maxFreq = count;
                maxEle = ele;
            } else if(count == maxFreq) {
                maxEle = std::min(maxEle, ele);
            }
        }
        return maxEle;
    }
};
