class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mp;
        int n=nums1.size();
        vector<int>ans(n,-1);
        stack<int>s;
        for(int i=nums2.size()-1;i>=0;i--){
            while(!s.empty() && s.top()<=nums2[i]){
                s.pop();
            }
            if(s.empty()){
                mp[nums2[i]]=-1;
            }
            else {
                mp[nums2[i]]=s.top();
            }
            s.push(nums2[i]);
        }
        vector<int>res;
        for(int num: nums1){
            res.push_back(mp[num]);
        }
        return res;
    }
};