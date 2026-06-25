class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0,right=0,maxlen=0;
        unordered_set<char>set;
        while(right<s.size()){
            while(set.count(s[right])){
                // shrink
                set.erase(s[left]);
                left++;
            }
            set.insert(s[right]);
            maxlen = max(maxlen,right-left+1);
            right++;
        }
        return maxlen;
    }
};