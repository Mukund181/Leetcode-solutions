class Solution {
public:
    string longestPalindrome(string s) {
        string ans="";
        for(int center=0;center<s.size();center++){
            int left = center;
            int right = center;
            while(left>=0 && right<s.size() && s[left]==s[right]){
                if(right-left+1>ans.size()){
                    ans = s.substr(left,right-left+1);
                }
                left--;
                right++;
            }
            left = center;
            right = center+1;
            while(left>=0 && right<s.size() && s[left]==s[right]){
                if(right-left+1>ans.size()){
                    ans = s.substr(left,right-left+1);
                }
                left--;
                right++;
            }
        }
        return ans;
    }
};