class Solution {
public:
    bool hasAlternatingBits(int n) {
        vector<int>vec;
        while(n>0){
            vec.push_back(n%2);
            n = n/2;
        }
        for(int i=0;i<vec.size()-1;i++){
             if(vec[i]==vec[i+1]){
                return false;
             }
        }
        return true;
    }
};