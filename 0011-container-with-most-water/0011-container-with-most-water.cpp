class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int best = 0;

        while (left < right) {
            int area = (right - left) * min(height[left], height[right]);
            best = max(best, area);

            // Move the shorter wall inward
            if (height[left] < height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return best;
    }
};