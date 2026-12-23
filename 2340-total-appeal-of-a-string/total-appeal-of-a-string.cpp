class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();

        vector<int> arr(26,0);
        long long c = 0;
        long long ans = 0;

        for(int i = 0; i<n; i++)
        {
            c = c + i + 1 - arr[s[i]- 'a'];
            arr[s[i] - 'a'] = i+1;

            ans += c;
        }

        return ans;
    }
};