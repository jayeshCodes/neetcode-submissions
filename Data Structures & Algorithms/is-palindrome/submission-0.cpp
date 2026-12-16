#include <algorithm>
#include <cctype>
#include <string>

class Solution {
   public:
    bool isPalindrome(std::string s) {
        std::erase_if(s, [](unsigned char c) { return !std::isalnum(c); });
        std::transform(s.begin(), s.end(), s.begin(),
                       [](unsigned char c) { return std::tolower(c); });

        std::string t(s.rbegin(), s.rend());
        return s == t;
    }
};