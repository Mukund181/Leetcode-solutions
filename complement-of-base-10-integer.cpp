class Solution {
public:
    int bitwiseComplement(int n) {
        vector<int>num;
        if(n==0) return 1;
        while(n>0){
            int i=n%2;
            num.insert(num.end(),i);
            n=n/2;
        }
        int comp=0;
        for(int i=num.size()-1;i>=0;i--){
            if(num[i]==0){
                comp = comp + pow(2,i);
            }
        }

        return comp;
    }
};