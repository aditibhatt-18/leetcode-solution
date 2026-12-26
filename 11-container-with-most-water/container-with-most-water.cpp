class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int low = 0;
        int high = n-1;
        int maxarea = INT_MIN;

        while(low<high){
            int length = min(height[low],height[high]);
            int width = high - low ;
            int area = length * width ;

            maxarea = max(maxarea,area);
            if(height[low] < height[high]){
                low++;
            }
            else{
                high--;
            }
        }
        return maxarea;   
    }
};