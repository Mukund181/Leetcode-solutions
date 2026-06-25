class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int min_len = INT_MAX;
        int window_sum =0;
        int left =0 ;
        for(int right=0;right<n;right++){
            window_sum+=nums[right];
            while(window_sum>=target){
                min_len=min(min_len,right-left+1);
                window_sum-=nums[left];  //shrink
                left++;
            }
        }
        if(min_len==INT_MAX){
            return 0;
        }
        return min_len;
    }
};