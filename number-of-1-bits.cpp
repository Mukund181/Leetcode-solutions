class Solution {
public:
    int hammingWeight(int n) {
        vector<int>binary;
        while(n>0){
            binary.push_back(n%2);
            n=n/2;
        }
        return count(binary.begin(),binary.end(),1);
    }
};