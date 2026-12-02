class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int black = 0;
        int ans = INT_MAX;
        int i = 0;

        for (int j = 0; j < blocks.size(); j++) {
            if (blocks[j] == 'B') {
                black++;
            }
            if (j - i + 1 == k) {
                ans = min(ans, k - black);
                if (blocks[i] == 'B') {
                    black--;
                }
                i++;
            }
        }

        return ans;
    }
};