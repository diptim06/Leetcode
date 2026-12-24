class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<bool> visited(nums.size());
        vector<int> curr;

        backtrack(nums, ans, curr, visited);

        return ans;
    }

    void backtrack(vector<int> &nums, vector<vector<int>> &ans, vector<int> &curr, vector<bool> &visited)
    {
        if(curr.size() == nums.size())
        {
            ans.push_back(curr);
            return;
        }


        for(int i = 0; i<nums.size(); i++)
        {
            if(visited[i])
                continue;

            visited[i] = true;
            curr.push_back(nums[i]);
            backtrack(nums, ans, curr, visited);

            curr.pop_back();
            visited[i] = false;
        }

        return;
    }
};