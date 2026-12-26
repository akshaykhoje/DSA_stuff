class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int maxLen = 0;
        int left=0;
        vector<bool> visited(256, false);

        for(int right=0; right<n; right++) {
            while(visited[s[right]]) {
                visited[s[left]] = false;
                left++;
            }
            visited[s[right]] = true;
            maxLen = max(maxLen, right-left+1);
        }
        return maxLen;
    }
};
