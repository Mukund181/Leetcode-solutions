class Solution {
public:
    bool isPowerOfTwo(int n) {
        for(int i=0;i<=INT_MAX;i++){
            if(n==pow(2,i)) return true;
            if(pow(2,i)>n) break;
        }
        return false;
    }
};