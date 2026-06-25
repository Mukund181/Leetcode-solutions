class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num==1 || num==4) return true;
        for(int i=0;i<=num/3;i++){
            if(pow(i,2)==num){
                return true;
            }
        }
        return false;
    }
};