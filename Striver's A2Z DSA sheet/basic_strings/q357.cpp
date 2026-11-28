class Solution{
public:		
    void reverseString(vector<char>& s){
        //your code goes here
        int len = s.size();
        for(int i=0; i<len/2; i++) {
            swap(s[i], s[len-i-1]);
        }
    }
};
