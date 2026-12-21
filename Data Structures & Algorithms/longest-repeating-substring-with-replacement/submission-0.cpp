class Solution {
   public:
    int characterReplacement(string s, int k) {
        // create a hashmap to count the occurences of each character
        // windowlength - count of most frequent character = number of chars in window that we need
        // to replace and this should be <= k if this number is > k, shift the left pointer and
        // expand the window again till the window becomes valid again l=0, r=0 initially
        std::unordered_map<char, int> count;
        int l = 0, res = 0;
        for (int r = 0; r < s.size(); ++r) {
            ++count[s[r]];
            while (((r - l + 1) -
                    std::max_element(count.begin(), count.end(), [](const auto& a, const auto& b) {
                        return a.second < b.second;  // Compare values, not keys
                    })->second) > k) {
                count[s[l]]--;
                l++;
            }
            res = std::max(res, r - l + 1);
        }

        return res;
    }
};
