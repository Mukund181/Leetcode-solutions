class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>>trans(matrix[0].size(),vector<int>(matrix.size()));
        int colCount = matrix[0].size();
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                trans[j][colCount-i-1]=matrix[i][j];
            }
        }
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                matrix[i][j]=trans[i][j];
            }
        }
    }
};