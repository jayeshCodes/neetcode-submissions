#include <algorithm>
#include <string>
using namespace std;

class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        int windowSize = s1.size();
        sort(s1.begin(), s1.end());

        for (int i = 0; i + windowSize <= (int)s2.size(); ++i) {
            string sub = s2.substr(i, windowSize);
            sort(sub.begin(), sub.end());
            if (sub == s1) return true;
        }
        return false;
    }
};