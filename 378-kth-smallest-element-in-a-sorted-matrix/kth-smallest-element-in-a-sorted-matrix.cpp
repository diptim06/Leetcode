class Solution {
public:
    int kthSmallest(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        int low = mat[0][0];
        int high = mat[n - 1][n - 1];

        while (low < high) {
            int mid = low + (high - low) / 2;
            int count = countLessEqual(mat, mid, n);

            if (count < k) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return low;
    }

private:
    int countLessEqual(vector<vector<int>>& mat, int target, int n) {
        int count = 0;
        int r = n - 1, c = 0; // Start at bottom-left

        while (r >= 0 && c < n) {
            if (mat[r][c] <= target) {
                count += r + 1; // Whole column up to r is <= target
                c++;
            } else {
                r--;
            }
        }
        return count;
    }
};