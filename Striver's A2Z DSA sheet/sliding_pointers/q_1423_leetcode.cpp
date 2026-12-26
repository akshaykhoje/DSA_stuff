class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        if(k==n)
            return accumulate(cardPoints.begin(), cardPoints.end(), 0);
        
        int currScore = 0;

        // start with all selected cards from the left
        for(int i=0; i<k; i++) {
            currScore += cardPoints[i];
        }
        int maxScore = currScore;
        int rightIndex = n-1;

        // replace one left card with one right in each step
        for(int leftIndex = k-1; leftIndex>=0; leftIndex--) {
            currScore -= cardPoints[leftIndex];
            currScore += cardPoints[rightIndex];
            rightIndex--;

            if(currScore > maxScore)
                maxScore = currScore;
        }
        return maxScore;
    }
};

