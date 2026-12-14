#include <ranges>
#include <unordered_map>
#include <vector>

class Solution {
   public:
    vector<int> twoSum(const vector<int>& nums, int target) {
        std::unordered_map<int, int> prev;
        prev.reserve(nums.size());  // 1. Prevent rehashing overhead

        for (auto [i, num] : std::views::enumerate(nums)) {
            int diff = target - num;

            // 2. Single lookup via iterator
            if (auto it = prev.find(diff); it != prev.end()) {
                return {it->second, static_cast<int>(i)};
            }

            // 3. Construct in-place without default-initializing 0 first
            prev.emplace(num, static_cast<int>(i));
        }
        return {};
    }
};
