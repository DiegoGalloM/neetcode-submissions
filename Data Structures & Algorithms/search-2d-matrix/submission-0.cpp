class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int l = -1; // l < target
        int r = m*n; // r >= target
        while(r - l > 1){
            int mid = l + (r - l) / 2;
            int row = mid / n;
            int col = mid % n;
            if(matrix[row][col] >= target){
                r = mid;
            }
            else{
                l = mid;
            }
        }
        // this is for the final conditional
        if(r < (n*m) && matrix[r / n][r % n] == target){
            return true;
        }
        else{
            return false;
        }

    }
};
