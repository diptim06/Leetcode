class Solution {
    public String countAndSay(int n) {
        return solve(n);
    }

    private String solve(int n)
    {
        if(n==1)    
            return "1";

        String prev = solve(n-1);

        StringBuilder ans = new StringBuilder();
        int i = 0;
        while(i < prev.length())
        {
            char ch = prev.charAt(i);
            int count = 0;

            while(i < prev.length() && ch == prev.charAt(i))
            {
                i++;
                count++;
            }

            ans.append(count).append(ch);
        }

        return ans.toString();
    }
}