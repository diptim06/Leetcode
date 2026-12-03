class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        vector<int> ans;
        int count = 0;
        for(int i = 1; i<nums.size(); i++)
        {
            if(nums[i-1] == nums[i])
            {
                nums[i-1] *= 2;
                nums[i] = 0;
            }
            if(nums[i] == 0)
                count++;
        }

        if(nums[0] == 0)
            count++;

        for(int i = 0; i<nums.size(); i++)
        {
            if(nums[i] != 0)
                ans.push_back(nums[i]);
        }

        while(count>0)
        {
            ans.push_back(0);
            count--;
        }

        return ans;
    }
};