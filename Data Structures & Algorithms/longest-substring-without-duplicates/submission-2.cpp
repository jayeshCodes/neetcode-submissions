class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0, best = 0;
        std::set<char> checkSet;
        for (; j < s.size(); ++j) {
            while (checkSet.contains(s[j])) {
                checkSet.erase(s[i]);
                ++i;
            }
            checkSet.emplace(s[j]);
            best = std::max(best, j - i + 1);
        }

        return best;
    }
};
