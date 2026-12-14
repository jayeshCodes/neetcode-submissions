#include <ranges>

class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> prev;
        for (auto [i, num] : std::ranges::views::enumerate(nums)) {
            int diff = target - num;
            if (prev.contains(diff)) {
                return {prev[diff], static_cast<int>(i)};
            }
            prev[num] = static_cast<int>(i);
        }
        return {};
    }
};
