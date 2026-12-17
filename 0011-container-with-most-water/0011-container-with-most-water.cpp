class Solution {
public:
    int maxArea(vector<int>& height) {
        int st = 0,end = height.size()-1;
        int maxArea = 0;

        while (st < end)
        {
            int width = end - st;
            int h = min(height[st], height[end]);

            int area = width * h;

            maxArea = max(maxArea, area);

            if (height[st] < height[end])
            {
                st++;
            }
            else{
                end--;
            }
        } 
        return maxArea;
    }
};