class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int n= nums.size();
        int a= INT_MAX;
        for(int i=0;i<k;i++){
            for(int j=0;j<k;j++){
                if(i==j) continue;
                int c=0;
                for(int m=0;m<n;m++){
                    int r = nums[m]%k;
                    if(m%2!=0){
                        int d = abs(r-j);
                        c = c + min(d,k-d);
                    }
                    else {
                        int d = abs(r-i);
                        c = c + min(d,k-d);
                    }
                }
                a = min(a,c);
            }
        }
        return a;
    }
};