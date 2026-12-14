class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i = 0, j = nums.size() - 1;
        int sum = 0;
        while (i < nums.size()) {
            while (i < j) {
                sum = nums[i] + nums[j];
                if (sum == target) return {i, j};
                j--;
            }
            i++;
            j = nums.size() - 1;
        }
        return {};
    }
};
