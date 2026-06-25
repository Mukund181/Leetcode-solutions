class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>leftPrefix(n);
        vector<int>rightPrefix(n);
        leftPrefix[0]=nums[0];
        rightPrefix[n-1]=nums[n-1];
        for(int i=1;i<n;i++){
            leftPrefix[i]=leftPrefix[i-1]*nums[i];
        }
        for(int i=n-2;i>=0;i--){
            rightPrefix[i] = rightPrefix[i+1]*nums[i];
        }
        vector<int> products(n);
        for(int i=0;i<n;i++){
            int lproduct,rproduct;
            if(i==0){
                lproduct = 1;
            }
            else {
                lproduct = leftPrefix[i-1];
            }
            if(i==n-1){
                rproduct=1;
            }
            else{
                rproduct = rightPrefix[i+1];
            }
            products[i] = lproduct * rproduct;
        }
        return products;
    }
};