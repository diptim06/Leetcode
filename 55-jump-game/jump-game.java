class Solution {
    public boolean canJump(int[] nums) {
        int n = nums.length;

        int curr = 0, maxlen = 0;
        

        for(int i = 0; i<n-1; i++)
        {
            maxlen = Math.max(maxlen, i + nums[i]);

            if(maxlen >= n-1)
                return true;

            if(i == curr)
            {
                if(i == maxlen)
                    return false;
                
                else
                    curr = maxlen;
            }
        }

        return true;
    }
}