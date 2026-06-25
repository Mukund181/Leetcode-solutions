class Solution {
public:
    bool validPalindrome(string s) {
        int low=0;
        int high = s.size()-1;
        while(low<high){
            if(s[low]==s[high]){
                low++;
                high--;
            }
            else {
                int low1=low+1; int high1 = high;
                while(low1<high1 && s[low1]==s[high1]){
                    low1++; high1--;
                }
                if(low1>=high1){
                    return true;
                }
                int low2= low;  int high2 = high-1;
                while(low2<high2 && s[low2]==s[high2]){
                    low2++; high2--;
                }
                if(low2>=high2){
                    return true;
                }
                return false;
            }
        }
        return true;
    }
};