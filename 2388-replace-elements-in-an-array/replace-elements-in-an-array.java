class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {

        HashMap<Integer, Integer> mp = new HashMap<>();

        for(int i = 0; i < nums.length; i++)
        {
            mp.put(nums[i], i);
        }

        for(int[] op : operations)
        {
            int i = mp.get(op[0]);

            nums[i] = op[1];

            mp.remove(op[0]);
            mp.put(op[1], i);
        }
        return nums;
    }
}