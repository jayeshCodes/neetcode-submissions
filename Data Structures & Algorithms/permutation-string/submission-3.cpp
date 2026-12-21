class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        int s1_size = s1.size(), s2_size = s2.size();
        if (s1_size > s2_size) return false;
        std::vector<int> have(26);
        std::vector<int> need(26);
        for (int j = 0; j < s1_size; ++j) {
            ++need[s1[j] - 'a'];
            ++have[s2[j] - 'a'];
        }
        if (have == need) return true;

        for (int j = s1_size; j < s2_size; ++j) {
            ++have[s2[j] - 'a'];
            --have[s2[j - s1_size] - 'a'];
            if (have == need) return true;
        }
        return false;
    }
};
