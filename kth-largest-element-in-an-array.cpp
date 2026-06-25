class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>pq;
        for(int i : nums){
            pq.push(i);
        }
        int element;
        for(int i=0;i<k;i++){
            if(i==k-1){
                return pq.top();
            }
           pq.pop();
        }
        return 0;
    }
};