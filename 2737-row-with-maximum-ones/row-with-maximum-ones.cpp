class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int count = 0;
        vector<int> ans;
        for(int i = 0; i<mat.size(); i++)
        {   
            int curr = 0;

            for(int j = 0; j<mat[0].size(); j++)
            {
                if(mat[i][j] == 1)
                    curr++;
            }
            if(curr > count)
            {
                count = curr;
                ans = {i, count};
            }
        }

        if(count == 0)
            return {0,0};
            
        return ans;
    }
};