class Solution {
   public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // for(int i = 0; i < matrix.size(); i++) {
        //     for(int j = 0; j < matrix[i].size(); j++) {
        //         if(matrix[i][j] == target) return true;
        //     }
        // }

        int left = 0;
        int right = matrix.size() - 1;
        int rowNeeded = -1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (target >= matrix[mid][0] && target <= matrix[mid][matrix[mid].size() - 1]) {
                rowNeeded = mid;
                break;
            }

            else if (target < matrix[mid][0])
                right = mid - 1;
            else if (target > matrix[mid][matrix[mid].size() - 1])
                left = mid + 1;
        }
        if (rowNeeded == -1) return false;
        int leftRow = 0;
        int rightRow = matrix[rowNeeded].size() - 1;
        while(leftRow <= rightRow) {
            int mid = leftRow + (rightRow - leftRow) / 2;
            if(matrix[rowNeeded][mid] == target) return true;
            else if(matrix[rowNeeded][mid] > target) rightRow = mid - 1;
            else leftRow = mid + 1;
        }
        return false;
    }
};
