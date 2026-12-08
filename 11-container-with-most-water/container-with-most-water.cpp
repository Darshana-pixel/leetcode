class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxWater=0;
        int lp=0;
        int rp=height.size()-1;
        while(lp<rp){
        int width=rp-lp;
        int h=min(height[lp], height[rp]);
        int currWater=width*h;
        maxWater=max(currWater,maxWater);
        height[lp]<height[rp]?lp++:rp--;
        }
        return maxWater;
    }
};