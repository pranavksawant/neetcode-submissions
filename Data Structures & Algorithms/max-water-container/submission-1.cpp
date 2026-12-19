class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left =0;
        int max = INT_MIN;
        int area =0;
        int right = heights.size() -1;
        while(left<= right){
            area = fmin(heights[left], heights[right])*(right-left);
            if(area > max) {
                max = area;
            }
            if(heights[left]>=heights[right])right--;
            else left++;
        }
        return max;
    }
};
