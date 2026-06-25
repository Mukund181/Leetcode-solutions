class Solution:
    def lengthOfLastWord(self, s: str) -> int:
        s = s.strip()
        if len(s)==1 : 
            return 1

        pos = len(s)-1
        count =0
        while s[pos]!=" " :
            count = count +1
            if pos==0 :
                break
            pos = pos -1

        return count
