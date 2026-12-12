class Solution {
    int count = 0;
    public int reversePairs(int[] nums) {

        mergesort(nums, 0, nums.length-1);
        return count;
    }

    void mergesort(int[] nums, int s, int e)
    {
        //base case
        if(s >= e)
            return;

        int mid = s + (e-s)/2;

        mergesort(nums, s , mid);
        mergesort(nums, mid+1, e);

        merge(nums, s, e);

        return;
    }

    void merge(int[] nums, int s, int e)
    {
        int mid = s + (e-s)/2;

        int l1 = mid - s+1;
        int l2 = e-mid;

        int l[] = new int[l1];
        int r[] = new int[l2];
        //copy the data to temp vectors
        for(int i = 0; i<l1; i++)
        {
            l[i] = nums[i+s];
        }

        for(int i = 0; i < l2; i++)
        {
            r[i] = nums[mid + 1 + i];
        }


        int j = 0;
        for (int i = 0; i < l1; i++) {
            // Use 2L to avoid integer overflow when r[j] is large (e.g., 2^31 - 1)
            while (j < l2 && (long) l[i] > 2L * r[j]) {
                j++;
            }
            count += j; 
        }
        //merge two sorted arrays

        int i = 0;
        j = 0;
        int k = s;
        while(i < l1 && j < l2)
        {
            if (l[i] <= r[j]) {
                nums[k] = l[i];
                i++;
            }
            else {
                nums[k] = r[j];
                j++;
            }
            k++;
        }   

        // Copy remaining elements of L[] if any
        while (i < l1) {
            nums[k] = l[i];
            i++;
            k++;
        }

        // Copy remaining elements of R[] if any
        while (j < l2) {
            nums[k] = r[j];
            j++;
            k++;
        }     
    }
}