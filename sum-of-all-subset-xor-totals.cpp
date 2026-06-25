class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
       int n = nums.size();
       vector<vector<int>> vec;
       
       vec.push_back({}); 
       
       for(int i = 0; i < n; i++){
          
          int current_size = vec.size(); 
          
          for(int j = 0; j < current_size; j++){
            vector<int> curr = vec[j]; // Take the existing subset
            curr.push_back(nums[i]);   // Add the current number to it
            vec.push_back(curr);       // Save it back
          }
       }
       
       int total = 0;
       for(int i = 0; i < vec.size(); i++){
          int curr = 0;
          for(int num : vec[i]){
            curr = curr ^ num;
          }
          total = total + curr;
       }
       return total;
    }
};