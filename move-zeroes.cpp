class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        int x = 0;
        int y = 0;
        while(x<n && y<n){
            while(x<n && nums[x]!=0){
               x++;
            }
            while(y<n && nums[y]==0){
                y++;
            }
            y = max(y,x+1);
            if(x<n && y<n){
                swap(nums[x],nums[y]);
            }
        }
    }
};