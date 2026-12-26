class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int low = 0;
        int high = n - 1;
        int leftMax = 0;
        int rightMax = 0;
        int water = 0;

        while (low < high) {
            if (height[low] < height[high]) {
                leftMax = max(leftMax, height[low]);
                water += leftMax - height[low];
                low++;
            }
            else {
                rightMax = max(rightMax, height[high]);
                water += rightMax - height[high];
                high--;
            }
        }
        return water;
    }
};
