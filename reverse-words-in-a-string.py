class Solution:
    def reverseWords(self, s: str) -> str:
        new = s.split()
        new.reverse()
        res = ""
        res = " ".join(new)

        return res