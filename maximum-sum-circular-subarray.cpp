class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int currMin=nums[0];
        int currMax=nums[0];
        int maxSum= nums[0]; int minSum=nums[0];
        int total=nums[0];
        for(int i=1;i<nums.size();i++){
            currMax = max(nums[i],currMax+nums[i]);
            currMin=min(nums[i],currMin+nums[i]);
             maxSum = max(currMax,maxSum);
            minSum = min(currMin,minSum);
            total = total+nums[i];
        }
        if(maxSum<0) return maxSum;  // all negative case
        return max(maxSum,total-minSum); // either lie in normal subarray or wrap around -> total - minimum sum
    }
};