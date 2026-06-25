class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int left=0; int right=0; int product=1,count=0;
        int n =nums.size();
        if(k<=1){
            return 0;
        }
        while(right<nums.size()){
            product = product*nums[right];
            while(product>=k){
                product = product/nums[left];
                left++;
            }
            count = count + 1 + (right-left);
            right++;
        }
        return count;
    }
};