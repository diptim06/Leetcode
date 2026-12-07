class Solution {
public:
    int minimumBuckets(string h) {
        if (h == "H" || h.starts_with("HH") || h.ends_with("HH") || h.contains("HHH"))
            return -1;
        int pairs = 0;
        for (auto i = h.find("H.H"); i != string::npos; i = h.find("H.H", i + 3))
            ++pairs;
        return ranges::count(h, 'H') - pairs;
    }
};