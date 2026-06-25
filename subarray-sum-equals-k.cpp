class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int res=0;
        vector<int>prefix(nums.size(),0);
        prefix[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            prefix[i]=prefix[i-1]+nums[i];
        }
        unordered_map<int,int>mp;
        for(int i=0;i<prefix.size();i++){
            if(prefix[i]==k){
                res++;
            }
            if(mp.count(prefix[i]-k)){
                res = res + mp[prefix[i]-k];
            }
            mp[prefix[i]]++;
        }
        return res;
    }
};