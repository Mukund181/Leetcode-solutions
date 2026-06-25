class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>nums;
        for(int i=0;i<nums1.size();i++){
            nums.push_back(nums1[i]);
        }
          for(int i=0;i<nums2.size();i++){
            nums.push_back(nums2[i]);
        }
        sort(nums.begin(),nums.end());
        int n =nums.size();
        double mid;
        if(nums.size()%2==1){
            mid = nums[n/2];
        }
        else {
            mid = nums[(n-1)/2] +nums[n/2];
            mid = mid/2;
        }
        return mid;
    }
};