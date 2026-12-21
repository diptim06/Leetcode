class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        if (matrix[0][0] > target || target > matrix[m-1][n-1]) return false;

        int l = 0;
        int r = m-1;

        while(l<=r){
            int mid = (l+r)/2;
            if( matrix[mid][n-1] == target) return true;
            else if(matrix[mid][n-1] > target) r = mid-1;
            else l = mid+1;
        }
        int target_row = l;
        l=0;
        r=n-1;
        while(l<=r){
            int mid = (l+r)/2;

            if(matrix[target_row][mid] == target) return true;
            else if(matrix[target_row][mid] < target) l=mid+1; 
            else r=mid-1;
        }
        return false;
    }
};