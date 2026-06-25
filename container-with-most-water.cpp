class Solution {
public:
    int maxArea(vector<int>& height) {
        int low=0;
        int high = height.size()-1;
        int maxH=0;
        while(low<high){
            int currHeight = min(height[low],height[high]);
            int d = high-low;
            int area = d * currHeight;
            maxH = max(area,maxH);
            if(height[low]<height[high]){
                low++;
            }
            else{
                high--;
            }
        }
        return maxH;
    }
};