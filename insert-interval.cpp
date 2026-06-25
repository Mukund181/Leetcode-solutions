class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        intervals.push_back(newInterval);
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>res;
        vector<int>prev = intervals[0];
        for(int i=1;i<intervals.size();i++){
            vector<int>interval = intervals[i];
            if(interval[0]<=prev[1]){
                prev[1]=max(prev[1],interval[1]);
            }
            else {
                res.push_back(prev);
                prev= interval;
            }
        }
        res.push_back(prev);
        return res;
    }
};