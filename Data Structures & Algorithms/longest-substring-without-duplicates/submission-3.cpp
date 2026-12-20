class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        bool inWindow[256] = {false};
        int i = 0, best = 0;
        int n = s.size();
        for (int j = 0; j < n; ++j) {
            while (inWindow[(unsigned char)s[j]]) {
                inWindow[(unsigned char)s[i]] = false;
                ++i;
            }
            inWindow[(unsigned char)s[j]] = true;
            best = max(best, j - i + 1);
        }
        return best;
    }
};
