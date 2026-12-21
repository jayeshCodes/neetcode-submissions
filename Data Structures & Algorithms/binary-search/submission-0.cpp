class Solution {
   public:
    int search(vector<int>& nums, int target) {
        int i = 0, j = nums.size() - 1;
        while (i <= j) {
            int med = i + (j - i) / 2;
            if (nums[med] == target)
                return med;
            else if (nums[med] > target)
                j = med - 1;
            else if (nums[med] < target)
                i = med + 1;

            med = ((i + j) / 2);
        }
        return -1;
    }
};
