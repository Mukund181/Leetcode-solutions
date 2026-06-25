class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long maxsum = 0;
        long long window=0;
        unordered_map<int,int>mp;
        for(int i=0;i<k;i++){
            window = window+nums[i];
            mp[nums[i]]++;
        }
        if(mp.size()==k){
            maxsum = window;
        }
        for(int i=k;i<nums.size();i++){
            mp[nums[i]]++;
            mp[nums[i-k]]--;
            if(mp[nums[i-k]]==0) mp.erase(nums[i-k]);
            window = window+nums[i]-nums[i-k];
            if(mp.size()==k) maxsum = max(maxsum,window);
        }
        return maxsum;
    }
};