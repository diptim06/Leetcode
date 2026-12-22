class Solution {
    public boolean isInterleave(String s1, String s2, String s3) {

        Boolean[][] dp = new Boolean[s1.length() + 1][s2.length() + 1];

        if(s1.equals("") && s2.equals("") && s3.equals(""))
            return true;

        if(s1.length() + s2.length() != s3.length())
            return false;

        

        return solve(s1, s2, s3, 0, 0, dp);
    }

    boolean solve(String s1, String s2, String s3, int i, int j, Boolean[][] dp)
    {
        int k = i + j;

        if(i == s1.length() && j == s2.length())
            return true;

        boolean ans = false;

        if(dp[i][j] != null)
            return dp[i][j];

        if(i < s1.length() && s3.charAt(k) == s1.charAt(i))
            ans = solve(s1, s2, s3, i+1, j, dp);

        if(!ans && j < s2.length() && s3.charAt(k) == s2.charAt(j))
            ans = solve(s1, s2, s3, i, j+1, dp);   


        return dp[i][j] = ans;
    }
}