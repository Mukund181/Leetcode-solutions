class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
        int currMax= nums[0];
        int maxSum = nums[0];
        for(int i=1;i<nums.size();i++){
            currMax = max(nums[i],currMax+nums[i]);  // start fresh or extend
            maxSum = max(currMax,maxSum); // whether current max ws better than globally recorded max
        }
        return maxSum;
    }
};