class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int result = nums[0];
        int currsum = nums[0];
        
        for(int i = 1; i<nums.size(); i++)
        {
            currsum = max(nums[i], currsum+nums[i]);
            if(currsum>result) result = currsum;
        }

        return result;
    }
};