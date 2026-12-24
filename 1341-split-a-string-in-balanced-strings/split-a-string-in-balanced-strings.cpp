class Solution {
public:
    int balancedStringSplit(string s) {
        int balanced = 0;

        int ans = 0;
        for(int i = 0; i<s.length(); i++)
        {
            if(balanced == 0)
                ans++;

            if(s[i] == 'L')
                balanced++;
            
            else
                balanced--;
        }

        return ans;
    }
};