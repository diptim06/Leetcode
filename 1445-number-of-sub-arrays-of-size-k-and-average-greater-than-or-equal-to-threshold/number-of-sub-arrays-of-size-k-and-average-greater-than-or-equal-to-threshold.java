class Solution {
    public int numOfSubarrays(int[] arr, int k, int threshold) {
        int sum = 0;
        int ans = 0;
        int i = 0, j = 0;

        while (j <= arr.length) 
        {
            if (j - i == k) 
            {
                if (sum >= threshold * k) 
                {
                    ans++;
                }
                sum -= arr[i];
                i++;
                if (j == arr.length) break; // prevent out-of-bounds on next else
            } 
            else 
            {
                sum += arr[j];
                j++;
            }
        }

        return ans;
    }
}