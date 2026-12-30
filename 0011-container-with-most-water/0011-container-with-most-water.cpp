class Solution {
public:
    int maxArea(vector<int>& height) {
        int st = 0;
        int end = height.size() - 1;
        int maxArea = 0;

        while (st < end) {

            int width = end - st;
            int h = min(height[st], height[end]);

            maxArea = max(maxArea, width * h);

            if (height[st] < height[end]) {
                st++;
            }
            else {
                end--;
            }
        }

        return maxArea;
    }
};