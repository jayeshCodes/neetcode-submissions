class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int start = 0, end = heights.size() - 1, area = 0, solution = 0;
        while (start < end) {
            area = std::min(heights[start], heights[end]) * (end - start);
            solution = std::max(solution, area);
            heights[start] < heights[end] ? ++start : --end;
        }
        return solution;
    }
};