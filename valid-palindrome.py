class Solution:
    def isPalindrome(self, s: str) -> bool:
        s = s.lower()
        nS = ""
        for c in s :
            if c.isalnum() :
               nS = nS+c
       
       
        if nS[::-1]==nS :
            return True
        return False