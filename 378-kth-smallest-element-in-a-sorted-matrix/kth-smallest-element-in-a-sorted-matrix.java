class Solution {

    public int kthSmallest(int[][] matrix, int k) {
        
        int n = matrix.length;
            
        int left = matrix[0][0], right = matrix[n-1][n-1];
        int ans = 0;
        while(left<= right)
        {
            int mid = left + (right-left)/2;

            if(count(matrix, mid) >= k)
            {
                ans = mid;
                right = mid-1;
            }
            else
                left = mid+1;
        } 

        return ans;
    }

    int count(int[][] matrix, int mid)
    {
        int ans = 0;
        int r = 0; int c = matrix.length-1;

        while(r < matrix.length && c >=0)
        {
            if(matrix[r][c] <= mid)
            {
                ans += c+1;
                r++;
            }
            else
            {
                c--;
            }
        }
        return ans;
    }
}