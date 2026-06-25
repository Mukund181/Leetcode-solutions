class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        int p=x;
        long long m=0;
        while(p>0){
            m = m*10 + p%10;
            p = p/10;
        }
        return x==m;
    }
};