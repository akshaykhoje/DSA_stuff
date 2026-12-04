class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nge;
        stack<int> st;

        // prepare a map of elements in nums2 and their nge
        for(int x : nums2) {
            while(!st.empty() && st.top() < x) {
                nge[st.top()] = x;
                st.pop();
            }
            st.push(x);
        }

        // if x in nums1 is in nge, push it's value in ans, else -1
        vector<int> ans;
        for(int x : nums1) {
            if(nge.count(x))
                ans.push_back(nge[x]);
            else
                ans.push_back(-1);
        }
        return ans;
    }
};
