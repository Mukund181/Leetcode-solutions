class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        digits[digits.size()-1]++;
        int n = digits[digits.size()-1];
        if(n>9){
            digits[digits.size()-1]=digits[digits.size()-1]%10;
            int it = digits.size()-2;
            if(it<0){
                digits.insert(digits.begin(),1);
            }
            else {
                digits[it]+=1;
                for(int i=it;i>=0;i--){
                    if(digits[i]>9){
                        digits[i]=digits[i]%10;
                        int j = i-1;
                         if(j<0){
                      digits.insert(digits.begin(),1);
                 }
                    else {
                digits[j]+=1;
                    }
                }
            }
        }
        }
        return digits;
    }
};