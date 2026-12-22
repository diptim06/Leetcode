import java.util.*;

class Solution {
    public int minDeletion(String s, int k) {
        Map<Character, Integer> mp = new HashMap<>();

        // Count character frequencies
        for (int i = 0; i < s.length(); i++) {
            char ch = s.charAt(i);
            mp.put(ch, mp.getOrDefault(ch, 0) + 1);
        }

        // If already within k distinct characters, no deletions needed
        if (mp.size() <= k) {
            return 0;
        }

        // Extract frequencies via entrySet()
        List<Integer> freqs = new ArrayList<>();
        for (Map.Entry<Character, Integer> entry : mp.entrySet()) {
            freqs.add(entry.getValue());
        }

        // Sort ascending so we delete the smallest frequencies first
        Collections.sort(freqs);

        int toRemove = mp.size() - k;
        int deletions = 0;
        for (int i = 0; i < toRemove; i++) {
            deletions += freqs.get(i);
        }

        return deletions;
    }
}