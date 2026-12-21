// Fixed bugs with AI
class Solution {
   public:
    bool isValid(string s) {
        stack<char> brace;
        unordered_map<char, char> closeToOpen = {{')', '('}, {'}', '{'}, {']', '['}};

        for (char c : s) {
            if (closeToOpen.count(c)) {                       // c is a closer
                if (brace.empty() || brace.top() != closeToOpen[c]) return false;
                brace.pop();
            } else {                                          // c is an opener
                brace.push(c);
            }
        }
        return brace.empty();   // leftover openers mean invalid
    }
};