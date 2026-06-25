class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>result;
        vector<int>current;
        backtrack(nums,0,result,current);
        return result;
    }
    void backtrack(vector<int>&nums,int start,vector<vector<int>>&result,vector<int>&current){
         result.push_back(current);
         for(int i=start;i<nums.size();i++){
            current.push_back(nums[i]);
            backtrack(nums,i+1,result,current);
            current.pop_back();
         }
    }
};