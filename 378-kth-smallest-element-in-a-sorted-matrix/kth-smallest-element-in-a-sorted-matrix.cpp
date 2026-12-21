class Solution {
public:
    int kthSmallest(vector<vector<int>>& mat, int k) {
        vector<int> arr;

        for(int i = 0; i<mat.size(); i++)
        {
            for(int j = 0; j<mat[0].size(); j++)
            {
                arr.push_back(mat[i][j]);
            }
        }

        sort(arr.begin(), arr.end());

        return arr[k-1];
    }
};