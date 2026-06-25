class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int n= nums.size();
        int m=0;
        for(int num : nums){
            if(num!=0) m++;
        }
        int s=0;
        for(int i=0;i<m;i++){
            if(nums[i]==0) s++;
        }
        return s;
    }
};