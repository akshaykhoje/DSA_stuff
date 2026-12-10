class Solution{
    public:
    int maxMeetings(vector<int>& start, vector<int>& end){
        //your code goes here
        vector<pair<int, int>> meetings;
        for(int i=0; i<start.size(); i++) {
            meetings.push_back({end[i], start[i]});
        }
        sort(meetings.begin(), meetings.end());

        int lastEndTime = -1;
        int totalMeets = 0;
        for(auto meet : meetings) {
            int currentEnd = meet.first;
            int currentStart = meet.second;
            if(currentStart > lastEndTime) {  // current meet start after previous end
                lastEndTime = currentEnd;
                totalMeets++;
            }
        }
        return totalMeets;
    }
};
