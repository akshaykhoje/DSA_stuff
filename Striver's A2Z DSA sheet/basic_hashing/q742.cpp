class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        std::unordered_map<int, int> freq;
        for(int n : nums) {freq[n]++;}  // hashmap (ele -> count)

        int maxFreq = 0, secondMaxFreq = 0;
        int maxEle = -1, secondMaxEle = -1;

        for(const auto& [ele, count] : freq) {
            if(count > maxFreq) {
                // current highest becomes second highest
                secondMaxFreq = maxFreq;
                secondMaxEle = maxEle;

                // update highest freq
                maxFreq = count;
                maxEle = ele;
            } else if (count == maxFreq) {
                maxEle = std::min(maxEle, ele);
            } else if(count > secondMaxFreq) {
                // count is between secondMaxFreq and maxFreq
                secondMaxFreq = count;
                secondMaxEle = ele;
            } else if(count == secondMaxFreq) {
                secondMaxEle = std::min(secondMaxEle, ele);
            }
        }
        return secondMaxEle;
    }
};
