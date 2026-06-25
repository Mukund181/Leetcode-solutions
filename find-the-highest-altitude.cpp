class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        if(gain.size()==0){
            return 0;
        }
        int n = gain.size();
        vector<int>dp(n+1,0);
        dp[0]=0;
        for(int i=1;i<=n;i++){
            dp[i]=dp[i-1]+gain[i-1];
        }
        return *max_element(dp.begin(),dp.end());
    }
};