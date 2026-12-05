class Solution {
public:

    int solve(vector<int> &nums, int i, vector<int> &dp)
    {
        if(i >= nums.size()-1)
            return 0;

        if (nums[i] == 0) return 1e9;
        int ans = 1e9;

        if(dp[i] != -1)
            return dp[i];

        for(int step = 1; step<=nums[i]; step++)
        {
            ans = min(ans, 1 + solve(nums, i+step, dp));
        }

        return dp[i] = ans;
    }
    int jump(vector<int>& nums) {

        vector<int> dp(nums.size(), 1e9);
        int n = nums.size();
        dp[n - 1] = 0;

        for (int i = n - 2; i >= 0; i--) 
        {
            for (int step = 1; step <= nums[i] && i + step < n; step++) 
            {
                dp[i] = min(dp[i], 1 + dp[i + step]);
            }
        }

        return dp[0];
    }
};