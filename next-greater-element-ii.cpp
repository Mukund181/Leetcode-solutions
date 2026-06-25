class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int>s;
        vector<int>ans(nums.size(),-1);
        int n =nums.size();
        for(int i=0;i<2*nums.size();i++){
            while(!s.empty() && nums[s.top()]<nums[i%n]){
                ans[s.top()]=nums[i%n];
                s.pop();
            }
            if(i<nums.size()){
                 s.push(i);
            }
        }
        return ans;
    }
};