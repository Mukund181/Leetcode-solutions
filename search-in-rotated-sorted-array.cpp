class Solution {
public:
    int search(vector<int>& arr, int target) {
        int low=0;
        int high = arr.size()-1;
        int mid;
        while(low<=high){
            mid = (low+high)/2;
            if(arr[mid]==target){
                return mid;
            } 
            else if(arr[mid]<arr[high]){
                if(target>arr[mid] && target<=arr[high]){
                    low = mid+1;
                }
                else {
                    high = mid-1;
                }
            }
            else {
                if(target<arr[mid] && target>=arr[low]){
                    high = mid-1;
                }
                else {
                    low = mid+1;
                }
            }
        }
        return -1;
    }
};