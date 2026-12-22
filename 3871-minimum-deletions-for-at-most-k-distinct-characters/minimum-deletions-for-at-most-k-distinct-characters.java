import java.util.*;

class Solution {
    public int minDeletion(String s, int k) {
        int[] freq = new int[26];
        int distinct = 0;

        for (int i = 0; i < s.length(); i++) 
        {
            int idx = s.charAt(i) - 'a';
            if (freq[idx] == 0) distinct++;
            freq[idx]++;
        }

        if (distinct <= k) return 0;

        Arrays.sort(freq);

        int toRemove = distinct - k;
        int start = 26 - distinct; 
        int deletions = 0;
        while (toRemove > 0) 
        {
            deletions += freq[start];
            start++;
            toRemove--;
        }
        return deletions;
    }
}