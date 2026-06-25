class Solution {
public: 
    vector<int>res;
    vector<int> twoSum(vector<int>& nums, int target) {
      unordered_map<int,int>map;
      for(int i=0;i<nums.size();i++){
        int comp = target-nums[i];
        auto it= map.find(comp);
        if(it!=map.end()){
            return {map[comp],i};
        }
        map[nums[i]]=i;
      }
      return {};
    }
};