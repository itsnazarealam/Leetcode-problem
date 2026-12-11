class Solution {
public:
    int maxArea(vector<int>& height) {
        
        int area = 0;
        int i=0, j=height.size()-1;
        while(i<j){
            int h = min(height[i], height[j]);
            int w = j - i;
            area = max(area, w*h);
            if(height[i] < height[j])
                i++;
            else
                j--;
        }
        return area;
    }
};