class Solution {
public:
    string convert(string s, int numRows) {
         if (numRows == 1 || numRows >= s.length()) {
            return s;
        }
        int i=0;
        int move = 1;
        vector<vector<char>>rows(numRows);
        for(char c : s){
            rows[i].push_back(c);
            if(i==0){
                move = 1;
            }
            else if(i==numRows-1){
                move = -1;
            }
            i = i+move;
        }
        string result="";
        for(auto row : rows){
            for(char c : row){
                result.push_back(c);
            }
        }
        return result;
    }
};