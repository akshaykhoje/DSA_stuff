class Solution {
public:
    vector<int> nextLargerElement(vector<int> arr) {
        int n = arr.size();
        vector<int> nge(n,-1);
        stack<int> mono_st;

        for(int i=n-1; i>=0; i--) {
            while(!mono_st.empty() && mono_st.top() <= arr[i]) {
                mono_st.pop();
            }
            if(!mono_st.empty()) {
                nge[i] = mono_st.top(); 
            }
            mono_st.push(arr[i]);
        }
        return answer;
    }
};
