class Solution {

    void reverse(int[] arr, int start)
    {
        int i = start, j= arr.length-1;
        while(i<j)
        {
            swap(arr, i, j);
            i++;
            j--;
        }
    }
    public void nextPermutation(int[] nums) {
        //step1: find the first pivot (where arr[i] < arr[i+1])
        int pivot = -1;
        int next= -1;
        for(int i = nums.length-1; i >0; i--)
        {
            if(nums[i-1] < nums[i])
            {
                pivot = i-1;
                break;
            }
        }

        //step2: if no pivot exists then the next permutation will simply be the reverse of the array
        if(pivot == -1)
            reverse(nums, 0);

        //if pivot exists
        //step1: swap it with the rightmost bigger element than the pivot
        //step two, reverse from the next element of the pivot
        else
        {
            for(int i = nums.length-1; i>-0; i--)
            {
                if(nums[i] > nums[pivot])
                {
                    next = i;
                    break;
                }
            }

            swap(nums, pivot, next);
            reverse(nums, pivot+1);
        }
    }
    void swap(int[] nums, int i, int j)
        {
            nums[i] = nums[i] ^ nums[j];
            nums[j] = nums[i] ^ nums[j];
            nums[i] = nums[i] ^ nums[j];
        }
}