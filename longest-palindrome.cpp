class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int>mp;
        int n = s.size();
        int oddCount =0;
        for(int i=0;i<n;i++){
           mp[s[i]]++;
           if(mp[s[i]]%2==1){
            oddCount++;
           }
           else {
            oddCount--;
           }
        }
        if(oddCount>1){
            return n-oddCount+1; 
        }
        return n;
    }
};