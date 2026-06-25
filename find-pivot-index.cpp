class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int leftSum =0;
        int rightSum =0;
        int n = nums.size();
        vector<int>leftPrefix(n);
        leftPrefix[0]=nums[0];
        vector<int>rightPrefix(n);
        rightPrefix[n-1]=nums[n-1];
        for(int i=1;i<n;i++){
            leftPrefix[i] = leftPrefix[i-1]+nums[i];
        }
        for(int i=n-2;i>=0;i--){
            rightPrefix[i] = rightPrefix[i+1]+nums[i];
        }
        int pivot = -1;
        // pivot calc
        for(int i=0;i<n;i++){
            int leftSum;
            int rightSum;
            if(i==0){
                leftSum=0;
            }
            else {
                leftSum = leftPrefix[i-1];
            }
            if(i==n-1){
                rightSum=0;
            }
            else {
                rightSum = rightPrefix[i+1];
            }
            if(leftSum==rightSum){
                return i;
            }
        }
        return pivot;
    }
};