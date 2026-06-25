class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int rows = matrix.size();
        int cols = matrix[0].size();

        int topRow = 0;
        int bottomRow = rows - 1;

        while(topRow <= bottomRow) {

            int currentRow = (topRow + bottomRow) / 2;

            // Check whether target can exist in this row
            if(target >= matrix[currentRow][0] &&
               target <= matrix[currentRow][cols - 1]) {

                int leftCol = 0;
                int rightCol = cols - 1;

                // Binary search inside the row
                while(leftCol <= rightCol) {

                    int middleCol = (leftCol + rightCol) / 2;

                    if(matrix[currentRow][middleCol] == target)
                        return true;

                    if(matrix[currentRow][middleCol] < target)
                        leftCol = middleCol + 1;
                    else
                        rightCol = middleCol - 1;
                }

                return false;
            }

            // Search upper rows
            if(target < matrix[currentRow][0])
                bottomRow = currentRow - 1;

            // Search lower rows
            else
                topRow = currentRow + 1;
        }

        return false;
    }
};