class Solution {
   public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        if (m == 0) return false;
        int n = matrix[0].size();

        int i = 0, j = m * n - 1;
        while (i <= j) {
            int med = i + (j - i) / 2;
            int val = matrix[med / n][med % n];  // flat index -> (row, col)
            if (val == target)
                return true;
            else if (val > target)
                j = med - 1;
            else
                i = med + 1;
        }
        return false;
    }
};