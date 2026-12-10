class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int i=0;
        int n = g.size();
        for(int size : s) {
            if(i==n) break;
            if(size >= g[i])
                i++;
        }
        return i;
    }
};
